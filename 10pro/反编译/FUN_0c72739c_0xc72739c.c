// FUN_0c72739c @ 0xc72739c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c72739c(uint param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  ushort auStack_14 [4];
  
  auStack_14[0] = 0;
  if ((param_1 < 0x10) && (uVar3 = param_2 - 1000U & 0xffff, uVar3 < 0x200)) {
    if (param_4 < 10) {
      auStack_14[0] = (ushort)((uVar3 << 0x17) >> 0x17) | 0x4000 | (ushort)((param_1 & 0xf) << 10);
      uVar3 = FUN_0c714708(0x2cb2b00c);
      if (4 < uVar3) {
        FUN_0c6427f4(_FUN_0c727428,auStack_14,2);
      }
      uVar1 = FUN_0c7271b8(auStack_14[0],param_3,param_4);
      return uVar1;
    }
    iVar2 = FUN_0c714708(0x2cb2b00c);
    if (iVar2 != 0) {
      FUN_0c6427d0(_FUN_0c72742c);
    }
  }
  else {
    iVar2 = FUN_0c714708(0x2cb2b00c);
    if (iVar2 != 0) {
      FUN_0c6427d0(_FUN_0c727430);
    }
  }
  return 0xffffffff;
}


