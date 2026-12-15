// FUN_0c638dd0 @ 0xc638dd0  (thumb)

/* WARNING: Possible PIC construction at 0x0c63742e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6374a0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c637466: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c637c3e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c63746a) */
/* WARNING: Removing unreachable block (ram,0x0c6374a4) */
/* WARNING: Removing unreachable block (ram,0x0c6374b8) */
/* WARNING: Removing unreachable block (ram,0x0c63749a) */
/* WARNING: Removing unreachable block (ram,0x0c6374c0) */
/* WARNING: Removing unreachable block (ram,0x0c637432) */
/* WARNING: Removing unreachable block (ram,0x0c637456) */
/* WARNING: Removing unreachable block (ram,0x0c637c42) */
/* WARNING: Removing unreachable block (ram,0x0c637c4e) */
/* WARNING: Removing unreachable block (ram,0x0c637d66) */
/* WARNING: Removing unreachable block (ram,0x0c637424) */
/* WARNING: Removing unreachable block (ram,0x0c63742e) */
/* WARNING: Removing unreachable block (ram,0x0c6374a0) */

void FUN_0c638dd0(void)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int in_r3;
  undefined4 unaff_r4;
  undefined4 uVar9;
  bool bVar10;
  undefined1 auStack_1c0 [328];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  int iStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  iVar7 = FUN_0c62ed84();
  if (iVar7 == 0) {
    _iStack_28 = CONCAT44(uStack_24,0x2cdc8fa8);
    FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8);
    return;
  }
  iStack_28 = *(int *)(iVar7 + 0x120);
  if (iStack_28 < 0x5a) {
    iVar4 = iStack_28 + 5;
    bVar10 = iStack_28 + -0x55 < 0;
    if (0x5a < iVar4) {
      in_r3 = 0x5a;
    }
    iStack_28 = in_r3;
    if (iVar4 == 0x5a || bVar10 != SBORROW4(iVar4,0x5a)) {
      *(int *)(iVar7 + 0x120) = iVar4;
      iStack_28 = iVar4;
    }
    if (iVar4 != 0x5a && bVar10 == SBORROW4(iVar4,0x5a)) {
      *(int *)(iVar7 + 0x120) = in_r3;
    }
  }
  FUN_0c63836c();
  if (iRam20106750 == 0) {
    iStack_28 = 0x2cdc8f94;
    FUN_0ca4ef40(3,0,0x2cc51198,0x2cc4e0d8);
  }
  else {
    piVar1 = (int *)(iRam20106750 + 0x10);
    if (*piVar1 != 0) {
      *(undefined1 *)(iRam20106750 + 0xe) = 1;
      iStack_28 = 0;
      uStack_24 = 0;
      FUN_0c280bc0(*piVar1,&UNK_0c638fd5,800,0);
    }
  }
  iStack_28 = 0x2cdc8f48;
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8);
  iVar7 = FUN_0c62edec();
  if (iVar7 == 8) {
    FUN_0c638b64();
  }
  else {
    iStack_28 = 0x2cdc8f48;
    FUN_0ca4ef40(4,0,0x2cc51154,0x2cc4e0d8);
  }
  _iStack_28 = CONCAT44(unaff_r4,iStack_28);
  iVar7 = FUN_0c633804();
  if (iVar7 == 0) {
    uStack_78 = 0x2cdc8b54;
    FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8);
    return;
  }
  iVar7 = FUN_0c62ed84();
  if (iVar7 == 0) {
    uStack_78 = 0x2cdc8b54;
    FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8);
    return;
  }
  uStack_6c = *(undefined4 *)(iVar7 + 0x120);
  uStack_70 = *(undefined4 *)(iVar7 + 0x118);
  uStack_74 = 1;
  uStack_78 = 0x2cdc8b54;
  FUN_0ca4ef40(6,0,0x2cc50f74,0x2cc4e0d8);
  uRam200d9b78 = CONCAT44(uRam200d9b78._4_4_,(int)uRam200d9b78);
  if ((*(int *)(iVar7 + 0x118) == 2) &&
     (uRam200d9b78 = CONCAT44(uRam200d9b78._4_4_,(int)uRam200d9b78), *(int *)(iVar7 + 0x120) != 0))
  {
    FUN_0ca4fa14(&uStack_68);
    uVar8 = *(int *)(iVar7 + 0x120) * 0x3c;
    bVar10 = CARRY4(uStack_68,uVar8);
    uStack_68 = uStack_68 + uVar8;
    iStack_64 = (*(int *)(iVar7 + 0x120) * 0x3c >> 0x1f) + iStack_64 + (uint)bVar10;
    puVar6 = (undefined4 *)FUN_0ca52f6c(&uStack_68);
    func_0x0c596e18(&uStack_5c,0,0x34);
    uStack_30 = 0x55;
    uStack_5c = *puVar6;
    uStack_58 = puVar6[1];
    uStack_54 = puVar6[2];
    uStack_50 = puVar6[3];
    uStack_4c = puVar6[4];
    uStack_48 = puVar6[5];
    uStack_44 = puVar6[6];
    uStack_40 = puVar6[7];
    uStack_3c = puVar6[8];
    uStack_38 = puVar6[9];
    uStack_34 = puVar6[10];
    uStack_2c = 0xc637619;
    if ((int)uRam200d9b78 != 5 || uRam200d9b78._4_4_ != 0) {
      FUN_0c8edbd8((int)uRam200d9b78,uRam200d9b78._4_4_);
    }
    uRam200d9b78 = FUN_0c8ed618(&uStack_5c);
    FUN_0c637a40();
  }
  iVar4 = FUN_0c62edec();
  if (iVar4 != 7) {
    uStack_78 = 0x2cdc8b54;
    FUN_0ca4ef40(4,0,0x2cc50e24,0x2cc4e0d8);
    return;
  }
  if (*(int *)(iVar7 + 0x120) < 0) {
    if (cRam200d9b80 != '\0') {
      cRam200d9b80 = '\0';
    }
    if (*(int *)(iVar7 + 0x120) + 1U < 2) {
      if (*(int *)(iVar7 + 0x11c) != 1) {
        FUN_0ca4ef40(6,0,0x2cc50dcc,0x2cc4e0d8);
        func_0x0c596cf0(uRam200d9b48,1);
        func_0x0c596cf0(uRam200d9b4c,1);
        func_0x0c596cf0(uRam200d9b40,1);
        func_0x0c596cf0(uRam200d9b44,1);
        (*(code *)0x1c029345)(uRam200d9b48,1);
        return;
      }
      *(undefined4 *)(iVar7 + 0x11c) = 0;
      FUN_0c6373e4(3);
      cRam200d9b80 = 1;
      FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc8ab8);
      iVar7 = FUN_0c8a9a38(0x53000e);
      if (iVar7 == 0) {
        FUN_0ca4ef40(6,0,0x2cc50c48,0x2cc4e0d8,0x2cdc8ab8);
        func_0x0c596e18(auStack_1c0,0,0x1b0);
        FUN_0c8a99ac(auStack_1c0,0x53000e);
        FUN_0c8a993c(auStack_1c0,2);
        FUN_0c8a9284(auStack_1c0,1);
        FUN_0c8a929c(auStack_1c0,1);
        FUN_0c8a92b4(auStack_1c0,1);
        FUN_0c8a92cc(auStack_1c0,1);
        FUN_0c8a9264(auStack_1c0,0xffffffff);
        FUN_0c8a9274(auStack_1c0,0x3d);
        FUN_0c8a9968(auStack_1c0,0x2cc50c68,1);
        FUN_0c8a91dc(auStack_1c0,0xc636819);
        FUN_0c8a91ec(auStack_1c0,0xc636af5);
        FUN_0c8a915c(auStack_1c0,0xc636aa1);
        FUN_0c8a9194(auStack_1c0,1);
        FUN_0c8a9314(auStack_1c0);
        uVar2 = uRam200d9b78;
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc50bfc,0x2cc4e0d8,0x2cdc8ab8);
        FUN_0c8a982c(iVar7);
        uVar2 = uRam200d9b78;
        if (iRam20106748 != 0) {
          FUN_0ca4ef40(6,0,0x2cc50c20,0x2cc4e0d8,0x2cdc8ab8);
          iVar7 = iRam20106748;
          uVar3 = FUN_0ca41974(0x2cc50b00);
          (*(code *)0x1c075625)(iVar7,uVar3);
          return;
        }
      }
      uRam200d9b78._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
      uRam200d9b78._0_4_ = (int)uVar2;
      return;
    }
    FUN_0c6373e4(2);
    uVar3 = uRam200d9b50;
    uVar9 = *(undefined4 *)(iRam200d9b54 + 0x34);
    uVar5 = FUN_0ca41974(0x2cc50fbc);
    uVar9 = func_0x0c5971a8(uVar9);
  }
  else {
    func_0x0c5971e8(uRam200d9b3c);
    uVar5 = 0x2cc8e008;
    uVar9 = *(undefined4 *)(iVar7 + 0x120);
    uVar3 = uRam200d9b40;
  }
  (*(code *)0x1c0756b1)(uVar3,uVar5,uVar9);
  return;
}


