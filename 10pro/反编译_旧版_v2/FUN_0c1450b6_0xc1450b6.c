// FUN_0c1450b6 @ 0xc1450b6  (FUN_0c3a2658)

undefined4 FUN_0c1450b6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  iVar1 = func_0x0c145910();
  if (iVar1 != 0) {
    if ((*(uint *)(iVar1 + 0x40) & 0x100) == 0) {
      uVar4 = *(uint *)(iVar1 + 0x40) & 3;
      if (uVar4 == 1) {
        iVar2 = func_0x0c149620();
        if (iVar2 != 0) {
          return 0;
        }
        if (iRam200b24d4 != iVar1) {
          func_0x0c13563c(*(undefined4 *)(iVar1 + 100));
          func_0x0c145120(param_1,0xffffffff);
          uVar3 = func_0x0c149660(param_1);
          return uVar3;
        }
      }
      else {
        func_0x0c124180(0x2cb2bdb0,0x4f,0,uVar4,param_4);
      }
      func_0x0c129a34(0xffffffff);
      return 0xb;
    }
  }
  return 3;
}


