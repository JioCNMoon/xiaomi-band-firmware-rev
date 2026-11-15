// FUN_0c16ef02 @ 0xc16ef02  (FUN_0c3a2658)

int FUN_0c16ef02(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  bool in_ZR;
  bool in_CY;
  
  if ((!in_CY || in_ZR) && (((int)(uint)uRam200fe4f6 >> (param_1 & 0xff)) << 0x1f < 0)) {
    iVar1 = func_0x0c4c8940();
    do {
      iVar2 = func_0x0c16ee84(param_1,param_2);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = func_0x0c4c8940();
    } while ((uint)(iVar2 - iVar1) < 0x41);
  }
  return 0;
}


