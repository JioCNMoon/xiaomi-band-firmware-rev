// FUN_0c67dec4 @ 0xc67dec4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a289a) */

int FUN_0c67dec4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined1 auStack_68 [76];
  
  if (param_1 == 0) {
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2cc5f3ec,0x2cc5eb3c);
  iVar1 = func_0x0c596660(0x20);
  if (iVar1 == 0) {
    return 0;
  }
  func_0x0c596958(iVar1,param_1,0x20);
  FUN_0c67d430();
  uVar2 = FUN_0ca41974(0x2cc5f420);
  FUN_0ca46938(0x20107c60,0x40,0x2cbe8de4,uVar2);
  FUN_0c8a2c38(uRam20107d60,iRam20107d64,uRam20107d68);
  func_0x0c595e00(0x20107d60,0,0x70);
  uVar10 = FUN_0c8a24e8(0xc,0);
  uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
  FUN_0c8a2504(0x20107d60,uVar2,(int)uVar10,uVar2);
  uVar2 = FUN_0ca41974(0x2cc5f434);
  FUN_0c8a2534(0x20107d60,uVar2);
  FUN_0c8a2544(0x20107d60,0x20107ca0);
  FUN_0c8a2574(0x20107d60,0x20107c60);
  uVar2 = FUN_0ca41974(0x2cc5f434);
  FUN_0c8a2524(0x20107d60,uVar2);
  FUN_0c8a2594(0x20107d60,0x2cc5b380);
  FUN_0c8a2584(0x20107d60,0x2cc5b380);
  FUN_0c8a25b4(0x20107d60,0xc67d249);
  FUN_0c8a261c(0x20107d60,0xc67deb1);
  FUN_0c8a262c(0x20107d60,0xc67d40d);
  FUN_0c8a25fc(0x20107d60,iVar1);
  FUN_0c8a25c4(0x20107d60,1);
  if (-1 < iRam20107d64) {
    uVar7 = iRam20107d64 << 1 | uRam20107d60 >> 0x1f;
    FUN_0ca46938(auStack_68,0x40,0x2ccc2e58,uVar7);
    iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc529c0,auStack_68,0);
    if (iVar1 != 0) {
      iVar3 = FUN_0c1ff808(iVar1,0x2cbc9800);
      if (((iVar3 != 0) && (iVar4 = FUN_0c200264(), iVar4 != 0)) &&
         (iVar3 = FUN_0c200248(iVar3), iVar3 == 0)) {
        if (iRam20107d6c == 0) {
          FUN_0ca4ef40(6,0,0x2ccc2eb8,0x2ccc2e70,0x2cdfb1b4,uVar7);
        }
        else {
          FUN_0ca4ef40(6,0,0x2ccc2e88,0x2ccc2e70,0x2cdfb1b4,iRam20107d6c,uVar7);
        }
        FUN_0c1feff0(iVar1);
        return 0;
      }
      FUN_0c1feff0(iVar1);
    }
  }
  piVar5 = (int *)FUN_0c8a1e80(0x20107d60);
  iVar1 = FUN_0c8a2330();
  if (iVar1 != 0) {
    FUN_0c8a2198();
    iVar4 = *piVar5;
    iVar8 = piVar5[1];
    iVar9 = piVar5[2];
    for (iVar3 = func_0x0c597308(0x200eb140); iVar3 != 0; iVar3 = func_0x0c597628(0x200eb140,iVar3))
    {
      piVar6 = (int *)func_0x0c597308(iVar3);
      if ((piVar6 != (int *)0x0) && (iVar8 == piVar6[1] && iVar4 == *piVar6)) {
        iVar4 = func_0x0c597308(iVar3);
        while (iVar4 != 0) {
          if (iVar9 == *(int *)(iVar4 + 8)) {
            if (cRam20107dc5 != '\0') {
              FUN_0c8a269c(piVar5,0);
            }
            FUN_0c280bc0(0x20116ca0,&UNK_0c8a1b59,500,0,0,0);
            if (piVar5[8] != 0) {
              func_0x0c596b38();
            }
            piVar5[8] = 0;
            if (piVar5[9] != 0) {
              func_0x0c596b38();
              piVar5[9] = 0;
            }
            func_0x0c596b38(piVar5);
            return iVar1;
          }
          iVar4 = func_0x0c597628(iVar3);
        }
        break;
      }
    }
  }
  if (piVar5[8] != 0) {
    func_0x0c596b38();
  }
  piVar5[8] = 0;
  if (piVar5[9] != 0) {
    func_0x0c596b38();
    piVar5[9] = 0;
  }
  func_0x0c596b38(piVar5);
  return 0;
}


