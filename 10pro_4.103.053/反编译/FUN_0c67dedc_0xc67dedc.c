// FUN_0c67dedc @ 0xc67dedc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a289a) */

int FUN_0c67dedc(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined1 auStack_68 [72];
  undefined4 uStack_20;
  
  uStack_20 = 0x2cdcd454;
  FUN_0ca4ef40(6,0,0x2cc5f55c,0x2cc5eb3c);
  FUN_0c67d430();
  uVar1 = FUN_0ca41974(0x2cc5f4c4);
  FUN_0ca46938(0x20107c60,0x40,0x2cbe8de4,uVar1);
  FUN_0c8a2c38(uRam20107ce8,iRam20107cec,uRam20107cf0);
  func_0x0c595e00(0x20107ce8,0,0x70);
  uVar10 = FUN_0c8a24e8(0xc,1,0);
  uVar1 = (undefined4)((ulonglong)uVar10 >> 0x20);
  FUN_0c8a2504(0x20107ce8,uVar1,(int)uVar10,uVar1);
  uVar1 = FUN_0ca41974(0x2cc5f4ac);
  FUN_0c8a2534(0x20107ce8,uVar1);
  FUN_0c8a2544(0x20107ce8,0x20107ca0);
  FUN_0c8a2574(0x20107ce8,0x20107c60);
  uVar1 = FUN_0ca41974(0x2cc5f4ac);
  FUN_0c8a2524(0x20107ce8,uVar1);
  FUN_0c8a2594(0x20107ce8,0x2cc5b380);
  FUN_0c8a2584(0x20107ce8,0x2cc5b380);
  FUN_0c8a25b4(0x20107ce8,0xc67d249);
  FUN_0c8a261c(0x20107ce8,0xc67dae5);
  FUN_0c8a262c(0x20107ce8,0xc67d3e9);
  FUN_0c8a25fc(0x20107ce8,0);
  FUN_0c8a25c4(0x20107ce8,1);
  if (-1 < iRam20107cec) {
    uVar7 = iRam20107cec << 1 | uRam20107ce8 >> 0x1f;
    FUN_0ca46938(auStack_68,0x40,0x2ccc2e58,uVar7);
    iVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc529c0,auStack_68,0);
    if (iVar2 != 0) {
      iVar3 = FUN_0c1ff808(iVar2,0x2cbc9800);
      if (((iVar3 != 0) && (iVar4 = FUN_0c200264(), iVar4 != 0)) &&
         (iVar3 = FUN_0c200248(iVar3), iVar3 == 0)) {
        if (iRam20107cf4 == 0) {
          FUN_0ca4ef40(6,0,0x2ccc2eb8,0x2ccc2e70,0x2cdfb1b4,uVar7);
        }
        else {
          FUN_0ca4ef40(6,0,0x2ccc2e88,0x2ccc2e70,0x2cdfb1b4,iRam20107cf4,uVar7);
        }
        FUN_0c1feff0(iVar2);
        return 0;
      }
      FUN_0c1feff0(iVar2);
    }
  }
  piVar5 = (int *)FUN_0c8a1e80(0x20107ce8);
  iVar2 = FUN_0c8a2330();
  if (iVar2 != 0) {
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
            if (cRam20107d4d != '\0') {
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
            return iVar2;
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


