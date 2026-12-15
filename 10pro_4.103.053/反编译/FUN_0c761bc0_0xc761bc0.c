// FUN_0c761bc0 @ 0xc761bc0  (thumb)

void FUN_0c761bc0(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uVar4;
  undefined8 uVar5;
  
  iVar2 = FUN_0c8a60b8();
  if (iVar2 != 0) {
    FUN_0ca4ef40(6,0,0x2cc8aaa0,0x2cbe2cf8,0x2cddb868);
    iVar2 = *param_1;
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 0x45c);
      if (iVar3 == 0) {
        iVar3 = FUN_0ca57fd4(0x60);
        *(int *)(iVar2 + 0x45c) = iVar3;
        if (iVar3 == 0) {
          return;
        }
        FUN_0c2809d0(uRam200fdf10,iVar3);
        iVar3 = *(int *)(iVar2 + 0x45c);
      }
      FUN_0c280bc0(iVar3,0xc761bc1,*(undefined4 *)(iVar2 + 0x480),0,0);
    }
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc8aad0,0x2cbe2cf8,0x2cddb868);
  iVar2 = *param_1;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x45c) = 0;
    func_0x0c596508(iVar2 + 0x1dc,8);
  }
  FUN_0c278508(param_1,0xc7610e9);
  if (cRam20116d0c == '\0') {
    uVar4 = 0x2cdfb4b8;
    FUN_0ca4ef40(6,0,0x2ccc40ac,0x2ccc3704,0x2cdfb4b8,0x2cc8aaf4,unaff_r4,unaff_r5,unaff_r7,in_lr);
    uRam20116d0e = 1;
    uVar5 = CONCAT44(unaff_r4,uVar4);
    FUN_0c8f1664();
    uVar1 = uRam20116d88;
    FUN_0c280a18(0x20116e38);
    FUN_0c2789f0(uRam20116d00);
    FUN_0c280bc0(0x20116e38,&UNK_0c8a58d1,86400000,0,0,uVar5,unaff_r5);
    iVar2 = FUN_0c8a4fe8(uVar1);
    if (iVar2 != 0) {
      FUN_0c8a522c(uVar1);
      FUN_0c8fa5b8();
      uRam20116eb9 = 1;
      uRam20116ea0 = FUN_0ca4fa14(0);
      uRam20116ea8 = FUN_0c8fadf4();
      uRam20116eb8 = uVar1;
    }
    uRam20116d0d = 6;
    cRam20116d0c = 1;
    uRam20116d18 = 0;
    FUN_0c280bc0(0x20116d20,&UNK_0c8a5361,0,0,0,0);
    return;
  }
  return;
}


