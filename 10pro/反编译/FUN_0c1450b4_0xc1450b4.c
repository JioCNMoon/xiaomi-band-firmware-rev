// FUN_0c1450b4 @ 0xc1450b4  (thumb)

undefined4 FUN_0c1450b4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    return 3;
  }
  iVar1 = FUN_0c145910();
  if (iVar1 != 0) {
    if ((*(uint *)(iVar1 + 0x40) & 0x100) == 0) {
      uVar4 = *(uint *)(iVar1 + 0x40) & 3;
      if (uVar4 == 1) {
        iVar2 = vN3h();
        if (iVar2 != 0) {
          return 0;
        }
        if (iRam200b24d4 != iVar1) {
          FUN_0c13563c(*(undefined4 *)(iVar1 + 100));
          FUN_0c145120(param_1,0xffffffff);
          uVar3 = FUN_0c149660(param_1);
          return uVar3;
        }
      }
      else {
        FUN_0c124180(0x2cb2bdb0,0x4f,0,uVar4,param_4);
      }
      FUN_0c129a34(0xffffffff);
      return 0xb;
    }
  }
  return 3;
}


