// FUN_0c16ef00 @ 0xc16ef00  (thumb)

int FUN_0c16ef00(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 < 8) && (((int)(uint)uRam200fe4f6 >> (param_1 & 0xff)) << 0x1f < 0)) {
    iVar1 = func_0x0c4c8940();
    do {
      iVar2 = FUN_0c16ee84(param_1,param_2);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = func_0x0c4c8940();
    } while ((uint)(iVar2 - iVar1) < 0x41);
  }
  return 0;
}


