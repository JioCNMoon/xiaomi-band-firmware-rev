// FUN_0c181768 @ 0xc181768  (thumb)

int FUN_0c181768(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_3 != 0x100) && (param_3 != 0x200)) {
    return -0x20;
  }
  iVar1 = FUN_0c180e4c(param_1 + 0x118,(param_3 >> 4) + param_2,param_3 >> 1,param_4,param_4);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_0c181538(param_1,param_2,param_3 >> 1);
  return iVar1;
}


