#ifndef WND_SX_HPP
#define WND_SX_HPP

#include<iostream>
#include<typeinfo>

namespace w{
struct C{
    void operator()(const std::type_info&x)const{std::cout<<x.name()<<'\n';}
    template<class...T>void operator()(T&&...x)const{((std::cout<<x),...);std::cout<<'\n';}
};
struct I{
    template<class...T>void operator()(T&...x)const{(std::cin>>...>>x);}
};
}

inline constexpr w::C cout{};
inline constexpr w::I cin{};
#define var auto

#endif
