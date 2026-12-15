// FUN_0c68b16c @ 0xc68b16c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a289a) */

int FUN_0c68b16c(int param_1)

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
  undefined1 auStack_68 [64];
  undefined4 uStack_28;
  undefined4 uStack_1c;
  
  uStack_28 = 0x2cdce2c4;
  iVar1 = FUN_0ca4ef40(6,0,0x2cc617c8,0x2cc606bc);
  if (param_1 == 0) {
    return iVar1;
  }
  FUN_0c8a2c38(uRam20108400,iRam20108404,uRam20108408);
  iVar1 = func_0x0c596660(0x20);
  if (iVar1 == 0) {
    uStack_28 = 0x2cdce2c4;
    iVar1 = FUN_0ca4ef40(3,0,0x2cc617f0,0x2cc606bc);
    return iVar1;
  }
  func_0x0c596958(iVar1,param_1,0x20);
  uRam201083f8 = *(undefined8 *)(iVar1 + 8);
  func_0x0c596e18(0x201081f8,0,0x100);
  func_0x0c596e18(0x201082f8,0,0x100);
  uStack_28 = 0x2cc5ff28;
  FUN_0ca46938(0x201081f8,0x100,0x2cc61818,*(undefined1 *)(iVar1 + 0x11));
  uVar2 = FUN_0ca41974(0x2cc6176c);
  FUN_0ca46938(0x201082f8,0x100,uVar2,*(undefined1 *)(iVar1 + 0x10));
  func_0x0c595e00(0x20108400,0,0x70);
  uVar10 = FUN_0c8a24e8(0xe,0);
  uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
  FUN_0c8a2504(0x20108400,uVar2,(int)uVar10,uVar2);
  uVar2 = FUN_0ca41974(0x2cc61758);
  FUN_0c8a2534(0x20108400,uVar2);
  FUN_0c8a2574(0x20108400,0x201082f8);
  uVar2 = FUN_0ca41974(0x2cc61758);
  FUN_0c8a2524(0x20108400,uVar2);
  FUN_0c8a2594(0x20108400,0x2cc6172c);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0xffffff);
  FUN_0c8a25e4(0x20108400,uStack_1c);
  uVar10 = FUN_0ca4fa14(0);
  uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
  FUN_0c8a25a4(0x20108400,uVar2,(int)uVar10,uVar2);
  FUN_0c8a25b4(0x20108400,0xc68b091);
  FUN_0c8a25fc(0x20108400,iVar1);
  FUN_0c8a261c(0x20108400,0xc68adad);
  FUN_0c8a262c(0x20108400,0xc68ad85);
  FUN_0c8a2584(0x20108400,0x2cc61828);
  FUN_0c8a2544(0x20108400,0x201081f8);
  FUN_0c8a25c4(0x20108400,1);
  if (-1 < iRam20108404) {
    uVar7 = iRam20108404 << 1 | uRam20108400 >> 0x1f;
    FUN_0ca46938(auStack_68,0x40,0x2ccc2e58,uVar7);
    iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc529c0,auStack_68,0);
    if (iVar1 != 0) {
      iVar3 = FUN_0c1ff808(iVar1,0x2cbc9800);
      if (((iVar3 != 0) && (iVar4 = FUN_0c200264(), iVar4 != 0)) &&
         (iVar3 = FUN_0c200248(iVar3), iVar3 == 0)) {
        if (iRam2010840c == 0) {
          FUN_0ca4ef40(6,0,0x2ccc2eb8,0x2ccc2e70,0x2cdfb1b4,uVar7);
        }
        else {
          FUN_0ca4ef40(6,0,0x2ccc2e88,0x2ccc2e70,0x2cdfb1b4,iRam2010840c,uVar7);
        }
        FUN_0c1feff0(iVar1);
        return 0;
      }
      FUN_0c1feff0(iVar1);
    }
  }
  piVar5 = (int *)FUN_0c8a1e80(0x20108400);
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
            if (cRam20108465 != '\0') {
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


