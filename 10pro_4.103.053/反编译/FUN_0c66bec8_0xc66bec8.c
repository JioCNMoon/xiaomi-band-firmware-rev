// FUN_0c66bec8 @ 0xc66bec8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a289a) */

int FUN_0c66bec8(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 extraout_r1;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined1 auStack_68 [56];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  
  uStack_30 = 0x2cdcc484;
  uStack_2c = param_1;
  FUN_0ca4ef40(6,0,0x2cc5aca8,0x2cc57734);
  func_0x0c596e18(0x20107034,0,0x100);
  func_0x0c596e18(0x20107134,0,0x100);
  uStack_30 = FUN_0ca41974(0x2cc583b8);
  FUN_0ca46938(0x20107034,0x100,0x2cc5acd0,param_1);
  uVar1 = FUN_0ca41974(0x2cc5ac90);
  FUN_0ca46938(0x20107134,0x100,0x2cbe8de4,uVar1);
  uVar10 = FUN_0c8a24e8(3,0);
  uVar1 = (undefined4)((ulonglong)uVar10 >> 0x20);
  FUN_0c8a2c38((int)uVar10,uVar1,0);
  FUN_0c8a2504(0x20107238,extraout_r1,(int)uVar10,uVar1);
  uVar1 = FUN_0ca41974(0x2cc5ac78);
  FUN_0c8a2534(0x20107238,uVar1);
  FUN_0c8a2544(0x20107238,0x20107034);
  FUN_0c8a2574(0x20107238,0x20107134);
  uVar1 = FUN_0ca41974(0x2cc5ac78);
  FUN_0c8a2524(0x20107238,uVar1);
  FUN_0c8a2594(0x20107238,0x2cc5ac4c);
  uStack_24 = CONCAT13(uStack_24._3_1_,0xffffff);
  FUN_0c8a25e4(0x20107238,uStack_24);
  FUN_0c8a25b4(0x20107238,0);
  FUN_0c8a25fc(0x20107238,param_1);
  FUN_0c8a261c(0x20107238,0xc66bbc1);
  FUN_0c8a262c(0x20107238,0xc66bad9);
  FUN_0c8a2584(0x20107238,0x2cc5ace0);
  FUN_0c8a25c4(0x20107238,1);
  uVar10 = FUN_0ca4fa14(0);
  uVar1 = (undefined4)((ulonglong)uVar10 >> 0x20);
  FUN_0c8a25a4(0x20107238,uVar1,(int)uVar10,uVar1);
  if (-1 < iRam2010723c) {
    uVar7 = iRam2010723c << 1 | (uint)(bRam2010723b >> 7);
    FUN_0ca46938(auStack_68,0x40,0x2ccc2e58,uVar7);
    iVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc529c0,auStack_68,0);
    if (iVar2 != 0) {
      iVar3 = FUN_0c1ff808(iVar2,0x2cbc9800);
      if (((iVar3 != 0) && (iVar4 = FUN_0c200264(), iVar4 != 0)) &&
         (iVar3 = FUN_0c200248(iVar3), iVar3 == 0)) {
        if (iRam20107244 == 0) {
          FUN_0ca4ef40(6,0,0x2ccc2eb8,0x2ccc2e70,0x2cdfb1b4,uVar7);
        }
        else {
          FUN_0ca4ef40(6,0,0x2ccc2e88,0x2ccc2e70,0x2cdfb1b4,iRam20107244,uVar7);
        }
        FUN_0c1feff0(iVar2);
        return 0;
      }
      FUN_0c1feff0(iVar2);
    }
  }
  piVar5 = (int *)FUN_0c8a1e80(0x20107238);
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
            if (cRam2010729d != '\0') {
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


