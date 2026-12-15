// FUN_0cac2348 @ 0xcac2348  (thumb)

undefined4 FUN_0cac2348(uint param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  ushort auStack_14 [4];
  
  auStack_14[0] = 0;
  if ((param_1 < 0x10) && (uVar3 = param_2 - 1000U & 0xffff, uVar3 < 0x200)) {
    if (param_4 < 10) {
      auStack_14[0] = (ushort)((uVar3 << 0x17) >> 0x17) | 0x4000 | (ushort)((param_1 & 0xf) << 10);
      uVar3 = FUN_0caaf2b4(0x2ccfe32c);
      if (4 < uVar3) {
        FUN_0c1e8080(0x2cd105b8,auStack_14,2);
      }
      uVar1 = FUN_0cac2164(auStack_14[0],param_3,param_4);
      return uVar1;
    }
    iVar2 = FUN_0caaf2b4(0x2ccfe32c);
    if (iVar2 != 0) {
      FUN_0c1e805c(0x2cd10584);
    }
  }
  else {
    iVar2 = FUN_0caaf2b4(0x2ccfe32c);
    if (iVar2 != 0) {
      FUN_0c1e805c(0x2cd10544);
    }
  }
  return 0xffffffff;
}


