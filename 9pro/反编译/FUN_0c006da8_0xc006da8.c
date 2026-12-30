// FUN_0c006da8 @ 0xc006da8  (thumb)

void FUN_0c006da8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    BreamLtoData_Init(0x11,0x2008082f,param_3,param_4,param_4);
    param_1 = func_0x0c00b744(0x200808a8,0x62a,0x20080844);
  }
  uRam40009004 = uRam40009004 & 0xfffff87f | param_1 << 7;
  return;
}


