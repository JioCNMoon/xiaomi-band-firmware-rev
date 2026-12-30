// FUN_0c5a1784 @ 0xc5a1784  (thumb)

void FUN_0c5a1784(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  byte *pbVar8;
  byte bVar9;
  uint uVar10;
  byte bVar11;
  byte bVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  undefined1 auStack_90 [8];
  byte abStack_88 [100];
  
  uVar2 = func_0x0c4c9578();
  uVar3 = func_0x0c4c8f30();
  func_0x0c4c9188(uVar3,1,0x11d,10);
  FUN_0c3ff898(uVar3,0x2010ce38,0x99,0);
  func_0x0c4c8960(uVar3,1);
  uVar2 = func_0x0c4c8f30(uVar2);
  func_0x0c4c9188(uVar2,1,0x11d,0x87);
  FUN_0c3ff898(uVar2,0x2010ce38,0x99,0);
  func_0x0c4c8960(uVar2,1);
  iVar4 = FUN_0c3ff4a4();
  if (iVar4 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    FUN_0c131664(auStack_90);
    iVar4 = FUN_0c134990(auStack_90);
    iVar17 = *(int *)(iVar4 + 4) / 0x1e + *(int *)(iVar4 + 8) * 2;
    func_0x0c4c8db0(abStack_88,0x2cd3dd0c,0x60);
    iVar4 = FUN_0c59e6ec();
    if (iVar17 < 0) {
      bVar11 = 0;
      bVar9 = 100;
    }
    else {
      iVar5 = 0;
      bVar9 = 100;
      bVar11 = 0;
      pbVar8 = abStack_88;
      do {
        bVar1 = pbVar8[1];
        if (*pbVar8 <= bVar1) {
          bVar12 = *pbVar8;
          do {
            FUN_0c98e298(param_1,uVar2,iVar5 >> 1,bVar12);
            uVar3 = FUN_0c131664(0);
            if (bVar11 < bVar12) {
              bVar11 = bVar12;
            }
            bVar7 = bVar12 + 1;
            if (bVar12 <= bVar9) {
              bVar9 = bVar12;
            }
            *(byte *)(iVar4 + 0x14) = bVar12;
            *(undefined4 *)(iVar4 + 4) = uVar3;
            bVar12 = bVar7;
          } while (bVar7 <= bVar1);
        }
        iVar5 = iVar5 + 1;
        pbVar8 = pbVar8 + 2;
      } while (iVar5 <= iVar17);
    }
    FUN_0c98abcc(param_1,1,bVar9,bVar11);
    link_timeout(param_1);
    return;
  }
  if ((0 < param_3) && (param_2 != 0)) {
    func_0x0c4c91b0(uVar3,1);
    func_0x0c4c91b0(uVar2,1);
    uVar13 = *(undefined4 *)(param_1 + 0x18);
    FUN_0c98ae7c(param_1,1,0,0,2,2,0,0x32);
    uVar14 = 0xff;
    iVar4 = 0;
    uVar15 = 0;
    iVar17 = 0;
    do {
      iVar18 = 0;
      iVar5 = 0;
      do {
        uVar10 = 0;
        do {
          uVar6 = uVar14;
          uVar16 = uVar10 + iVar18;
          uVar14 = uVar6;
          if ((int)((*(uint *)(param_2 + (iVar17 * 8 + iVar5 + 6) * 4 + 1) >> (uVar10 & 0xff)) <<
                   0x1f) < 0) {
            FUN_0c98e298(param_1,uVar13,iVar17 >> 1,uVar16);
            if ((int)uVar16 <= (int)uVar6) {
              uVar6 = uVar16;
            }
            if ((int)uVar15 < (int)uVar16) {
              uVar15 = uVar16;
            }
            iVar4 = iVar4 + 1;
            uVar14 = uVar6 & 0xff;
            uVar15 = uVar15 & 0xff;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 != 0x20);
        iVar18 = iVar18 + 0x20;
        iVar5 = iVar5 + 1;
      } while (iVar5 != 8);
      iVar17 = iVar17 + 1;
    } while (iVar17 != 0x30);
    iVar17 = FUN_0c59e6ec();
    *(undefined4 *)(iVar17 + 4) = *(undefined4 *)(param_2 + 0x15);
    iRam2011f8e0 = iVar4;
    *(undefined1 *)(iVar17 + 0x14) = *(undefined1 *)(param_2 + 0x14);
    if (iVar4 == 1) {
      uVar14 = uVar15 - 0x1e;
      if ((uVar14 & 0xff) < 0xd3) {
        func_0x0c4c8d60(uVar3,0x2cbbd668,uVar15);
        func_0x0c4c8d60(uVar2,0x2cbbd668,uVar14);
        FUN_0c98abcc(param_1,1,uVar14,uVar15);
      }
      else if (uVar15 < 0x1e) {
        func_0x0c4c8d60(uVar3,0x2cbbd668,0x1e);
        func_0x0c4c8d60(uVar2,0x2cbbd668,0);
        FUN_0c98abcc(param_1,1,0,0x1e);
        uVar15 = 0x1e;
      }
      else {
        func_0x0c4c8d60(uVar3,0x2cbbd668,0xf0);
        func_0x0c4c8d60(uVar2,0x2cbbd668,0xd2);
        FUN_0c98abcc(param_1,1,0xd2,0xf0);
        uVar15 = 0xf0;
      }
    }
    else {
      func_0x0c4c8d60(uVar3,0x2cbbd668,uVar15);
      func_0x0c4c8d60(uVar2,0x2cbbd668,uVar6);
      FUN_0c98abcc(param_1,1,uVar6,uVar15);
    }
    link_timeout(param_1);
    FUN_0c130d20(6,0x2cbe57bc,0x2cb8d474,0x2cd3dc44,param_3,uVar6,uVar15,iVar4);
    return;
  }
  FUN_0c98ae7c(param_1,1,0,0,2,2,0,0x3c);
  iRam2011f8e0 = 0;
  FUN_0c130d20(3,0x2cbe5664,0x2cb8d474,0x2cd3dc44);
  return;
}


