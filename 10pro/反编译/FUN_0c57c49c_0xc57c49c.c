// FUN_0c57c49c @ 0xc57c49c  (thumb)

void FUN_0c57c49c(undefined4 param_1,int param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  ushort uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  ushort uVar17;
  ushort uVar18;
  undefined4 uStack_f8;
  int aiStack_e0 [3];
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 auStack_a8 [16];
  undefined4 auStack_68 [17];
  
  FUN_0c130d20(6,0x2cbdde20,0x2cb72f30,0x2cd3adb8);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cbdde3c,0x2cbde740,0x2cd3adb8);
    sVar2 = 0;
  }
  else {
    sVar1 = *(short *)(param_2 + 0x22);
    sVar2 = sVar1;
    if (sVar1 != 0) {
      sVar2 = 1;
    }
    FUN_0c130d20(6,0x2cbdde54,0x2cbde740,0x2cd3adb8,sVar1);
  }
  func_0x0c4c8960(param_1,0x10);
  uVar3 = FUN_0c125c38(0x2cbdde70);
  uVar3 = FUN_0c566ddc(param_1,0x2cbdde88,uVar3);
  func_0x0c4c9188(uVar3,2,0,0x50);
  uVar4 = FUN_0c57c438(uVar3);
  func_0x0c4c8420(uVar4,0x128);
  func_0x0c4c9188(uVar4,2,0,0x62);
  uVar5 = func_0x0c4c8f30(uVar4);
  uVar6 = Keyboard(0x2010ce38);
  func_0x0c4c8e78(uVar5,uVar6,0);
  func_0x0c4c8a70(uVar5,0x666666,0);
  func_0x0c4c9188(uVar5,1,0,0xb5);
  uVar6 = func_0x0c4c8f30(uVar4);
  uVar7 = Keyboard(0x2010ce38);
  func_0x0c4c8e78(uVar6,uVar7,0);
  func_0x0c4c8a70(uVar6,0x666666,0);
  func_0x0c4c9188(uVar6,1,0xd4,0xb5);
  uVar7 = func_0x0c4c8f30(uVar3);
  uVar8 = Keyboard(0x2010ce38);
  func_0x0c4c8e78(uVar7,uVar8,0);
  func_0x0c4c8a70(uVar7,0x666666,0);
  func_0x0c4c9188(uVar7,1,0x117,0x5a);
  uVar8 = func_0x0c4c8f30(uVar3);
  uVar9 = Keyboard(0x2010ce38);
  func_0x0c4c8e78(uVar8,uVar9,0);
  func_0x0c4c8a70(uVar8,0x666666,0);
  func_0x0c4c9188(uVar8,1,0x117,0xea);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cbddeb4,0x2cb72f30,0x2cd3adb8);
    func_0x0c4c8960(uVar5,1);
    func_0x0c4c8960(uVar6,1);
  }
  else {
    func_0x0c4c8980(auStack_d4,0);
    func_0x0c4c8980(auStack_a8,0,0x40);
    aiStack_e0[1] = 0;
    aiStack_e0[0] = *(char *)(param_2 + 0x13) * 900 + *(int *)(param_2 + 8);
    FUN_0c134a70(aiStack_e0,auStack_d4);
    iVar10 = FUN_0c3fb834();
    if (iVar10 == 0) {
      FUN_0c12a8bc(auStack_a8,0x40,0x2cbe5ea4,uStack_cc,uStack_d0);
    }
    else {
      FUN_0c12a8bc(auStack_a8,0x40,0x2cbe5ea4,uStack_d0,uStack_cc);
    }
    func_0x0c4c9490(uVar5,auStack_a8);
    func_0x0c4c8980(auStack_68,0,0x40);
    aiStack_e0[1] = 0;
    aiStack_e0[0] = *(char *)(param_2 + 0x13) * 900 + *(int *)(param_2 + 0xc);
    FUN_0c134a70(aiStack_e0,auStack_d4);
    iVar10 = FUN_0c3fb834();
    if (iVar10 == 0) {
      FUN_0c12a8bc(auStack_68,0x40,0x2cbe5ea4,uStack_cc,uStack_d0);
    }
    else {
      FUN_0c12a8bc(auStack_68,0x40,0x2cbe5ea4,uStack_d0,uStack_cc);
    }
    func_0x0c4c9490(uVar6,auStack_68);
  }
  if (sVar2 == 0) {
    func_0x0c4c8960(uVar7,1);
    func_0x0c4c8960(uVar8,1);
  }
  else {
    func_0x0c4c8d60(uVar7,0x2cbbd668,*(undefined2 *)(param_2 + 0x1e));
    func_0x0c4c8d60(uVar8,0x2cbbd668,*(undefined2 *)(param_2 + 0x20));
  }
  uVar5 = FUN_0c125c38(0x2cbddedc);
  uVar5 = FUN_0c566ddc(param_1,0x2cbddef0,uVar5);
  func_0x0c4c86e0(uVar5,2);
  func_0x0c4c8de8();
  func_0x0c4c8ef0(uVar5,uVar3,0xe,0,8);
  func_0x0c4c83f0(uVar5,&UNK_0c63c1a1,7,0);
  func_0x0c4c93c0(param_1,0x26,0);
  uVar3 = FUN_0c98a9e0(uVar4);
  uVar4 = FUN_0c988400(0x10);
  FUN_0c98ae24(uVar3,uVar4);
  FUN_0c98ad78(uVar3,1);
  func_0x0c4c8628(uVar3,0x104,0x9e);
  func_0x0c4c83f8(uVar3,0);
  FUN_0c98a9fc(uVar3,1);
  FUN_0c98ad0c(uVar3,0,3);
  func_0x0c4c8f10(uVar3,4,0x50000);
  func_0x0c4c8530(uVar3,4,0x20000);
  func_0x0c4c82d0(uVar3,4,0x20000);
  FUN_0c98abcc(uVar3,2,0,0x17);
  FUN_0c98abcc(uVar3,1,0,200);
  FUN_0c98aad8(uVar3,0x90);
  FUN_0c98ae7c(uVar3,2,0,0,3,3,0,100);
  FUN_0c98ae7c(uVar3,1,0,0,2,2,0,0x40);
  func_0x0c4c93c0(uVar3,0,0x70000);
  func_0x0c4c7c60(uVar3,0,0x70000);
  func_0x0c4c9188(uVar3,1,0,0);
  if (sVar2 != 0) {
    auStack_a8[0] = CONCAT13(auStack_a8[0]._3_1_,0x6a0000);
    auStack_a8[0] = CONCAT22(auStack_a8[0]._2_2_,0x5dff);
    uStack_f8 = FUN_0c98e00c(uVar3,auStack_a8[0],1);
    FUN_0c98e1a4(uVar3,uStack_f8,1);
    uVar14 = *(int *)(param_2 + 0xc) - *(int *)(param_2 + 8);
    uVar15 = uVar14 / 600;
    FUN_0c98aad8(uVar3,uVar15 + 1 & 0xffff,*(int *)(param_2 + 8),uVar14 * 0x1b4e81b5);
    FUN_0c130d20(6,0x2cbddf20,0x2cbde740,0x2cd3ad90,uVar15);
    uVar14 = (uint)*(ushort *)(param_2 + 0x22);
    if (0x8f < uVar14) {
      *(undefined1 *)(param_2 + 0x23) = 0;
      *(undefined1 *)(param_2 + 0x22) = 0x90;
      FUN_0c130d20(3,0x2cbddf38,0x2cb72f30,0x2cd3ad90,uVar15);
      uVar14 = (uint)*(ushort *)(param_2 + 0x22);
    }
    if (uVar14 != 0) {
      iVar10 = 0;
      do {
        iVar13 = param_2 + iVar10 * 8;
        FUN_0c130d20(6,0x2cbddf58,0x2cbde740,0x2cd3ad90,*(undefined2 *)(iVar13 + 0x28),
                     *(undefined4 *)(iVar13 + 0x2c));
        uVar14 = (uint)*(ushort *)(param_2 + 0x22);
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)uVar14);
    }
    func_0x0c4c81d0(param_2 + 0x28,uVar14,8,&UNK_0c63c13d);
    uVar14 = (uint)*(ushort *)(param_2 + 0x22);
    if (uVar14 == 0) {
      uVar17 = 1000;
      uVar18 = 0;
    }
    else {
      uVar18 = 0;
      iVar13 = 0;
      iVar10 = 0;
      uVar17 = 1000;
      do {
        iVar16 = param_2 + iVar13 * 8;
        uVar12 = *(ushort *)(iVar16 + 0x28);
        if (uVar12 != 0) {
          iVar11 = *(int *)(iVar16 + 0x2c);
          if (uVar12 <= uVar17) {
            uVar17 = uVar12;
          }
          if (uVar18 < uVar12) {
            uVar18 = uVar12;
          }
          uVar14 = (uint)(iVar11 - *(int *)(param_2 + 8)) / 600;
          if ((iVar10 != 0) && (0x1c20 < (uint)(iVar11 - iVar10))) {
            auStack_68[0] = CONCAT13(auStack_68[0]._3_1_,0x6a5dff);
            uStack_f8 = FUN_0c98e00c(uVar3,auStack_68[0],1);
            FUN_0c98e1a4(uVar3,uStack_f8,1);
            FUN_0c130d20(6,0x2cbddf80,0x2cbde740,0x2cd3ad90);
            uVar12 = *(ushort *)(iVar16 + 0x28);
            iVar11 = *(int *)(iVar16 + 0x2c);
          }
          FUN_0c130d20(6,0x2cbddf98,0x2cbde740,0x2cd3ad90,uVar12,iVar11,iVar10,uVar14);
          iVar10 = *(int *)(iVar16 + 0x2c);
          FUN_0c98e370(uVar3,uStack_f8,uVar14 & 0xffff,*(undefined2 *)(iVar16 + 0x28));
          uVar14 = (uint)*(ushort *)(param_2 + 0x22);
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < (int)uVar14);
    }
    FUN_0c98abcc(uVar3,1,uVar17,uVar18);
    link_timeout(uVar3);
    return;
  }
  return;
}


