// FUN_0c633622 @ 0xc633622  (thumb)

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

void FUN_0c633622(void)

{
  uint *puVar1;
  bool bVar2;
  bool bVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar13;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 *puVar14;
  
  uVar11 = *unaff_r7;
  uVar12 = unaff_r7[1];
  uVar13 = unaff_r7[2];
  unaff_r7[3] = unaff_r7[3];
  unaff_r7[2] = unaff_r11;
  unaff_r7[1] = unaff_r10;
  *unaff_r7 = unaff_r9;
  unaff_r7[-1] = unaff_r8;
  unaff_r7[-2] = uVar13;
  unaff_r7[-3] = unaff_r6;
  unaff_r7[-4] = uVar12;
  puVar14 = unaff_r7 + -5;
  *puVar14 = uVar11;
  puVar1 = unaff_r7 + -0x16;
  iVar6 = FUN_0c633804();
  if (iVar6 == 0) {
    unaff_r7[-0x1a] = 0x2cdc8b54;
    FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8);
    return;
  }
  iVar6 = FUN_0c62ed84();
  if (iVar6 == 0) {
    unaff_r7[-0x1a] = 0x2cdc8b54;
    FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8);
    return;
  }
  unaff_r7[-0x17] = *(undefined4 *)(iVar6 + 0x120);
  uVar11 = *(undefined4 *)(iVar6 + 0x118);
  unaff_r7[-0x19] = 1;
  unaff_r7[-0x18] = uVar11;
  unaff_r7[-0x1a] = 0x2cdc8b54;
  FUN_0ca4ef40(6,0,0x2cc50f74,0x2cc4e0d8);
  uRam200d9b78 = CONCAT44(uRam200d9b78._4_4_,(int)uRam200d9b78);
  if ((*(int *)(iVar6 + 0x118) == 2) &&
     (uRam200d9b78 = CONCAT44(uRam200d9b78._4_4_,(int)uRam200d9b78), *(int *)(iVar6 + 0x120) != 0))
  {
    FUN_0ca4fa14(puVar1);
    iVar7 = *(int *)(iVar6 + 0x120);
    uVar10 = *puVar1;
    uVar9 = iVar7 * 0x3c;
    *puVar1 = uVar10 + uVar9;
    unaff_r7[-0x15] = (iVar7 * 0x3c >> 0x1f) + unaff_r7[-0x15] + (uint)CARRY4(uVar10,uVar9);
    puVar8 = (undefined4 *)FUN_0ca52f6c(puVar1);
    func_0x0c596e18(unaff_r7 + -0x13,0,0x34);
    unaff_r7[-8] = 0x55;
    uVar11 = puVar8[1];
    uVar12 = puVar8[2];
    uVar13 = puVar8[3];
    unaff_r7[-0x13] = *puVar8;
    unaff_r7[-0x12] = uVar11;
    unaff_r7[-0x11] = uVar12;
    unaff_r7[-0x10] = uVar13;
    uVar11 = puVar8[5];
    uVar12 = puVar8[6];
    uVar13 = puVar8[7];
    unaff_r7[-0xf] = puVar8[4];
    unaff_r7[-0xe] = uVar11;
    unaff_r7[-0xd] = uVar12;
    unaff_r7[-0xc] = uVar13;
    iVar5 = uRam200d9b78._4_4_;
    iVar7 = (int)uRam200d9b78;
    bVar2 = (int)uRam200d9b78 != 5;
    bVar3 = uRam200d9b78._4_4_ != 0;
    uVar11 = puVar8[8];
    uVar12 = puVar8[9];
    uVar13 = puVar8[10];
    unaff_r7[-7] = &UNK_0c637619;
    unaff_r7[-0xb] = uVar11;
    unaff_r7[-10] = uVar12;
    unaff_r7[-9] = uVar13;
    if (bVar2 || bVar3) {
      FUN_0c8edbd8(iVar7,iVar5);
    }
    uRam200d9b78 = FUN_0c8ed618(unaff_r7 + -0x13);
    FUN_0c637a40();
  }
  iVar7 = FUN_0c62edec();
  if (iVar7 != 7) {
    unaff_r7[-0x1a] = 0x2cdc8b54;
    FUN_0ca4ef40(4,0,0x2cc50e24,0x2cc4e0d8);
    return;
  }
  if (*(int *)(iVar6 + 0x120) < 0) {
    if (cRam200d9b80 != '\0') {
      cRam200d9b80 = '\0';
    }
    if (*(int *)(iVar6 + 0x120) + 1U < 2) {
      if (*(int *)(iVar6 + 0x11c) != 1) {
        unaff_r7[3] = unaff_r7[3];
        unaff_r7[2] = unaff_r7[-2];
        unaff_r7[1] = unaff_r7[-3];
        *unaff_r7 = unaff_r7[-4];
        unaff_r7[-1] = *puVar14;
        unaff_r7[-4] = 0x2cdc8b34;
        unaff_r7[-3] = 1;
        FUN_0ca4ef40(6,0,0x2cc50dcc,0x2cc4e0d8);
        func_0x0c596cf0(uRam200d9b48,1);
        func_0x0c596cf0(uRam200d9b4c,1);
        func_0x0c596cf0(uRam200d9b40,1);
        func_0x0c596cf0(uRam200d9b44,1);
        (*(code *)0x1c029345)(uRam200d9b48,1);
        return;
      }
      *(undefined4 *)(iVar6 + 0x11c) = 0;
      FUN_0c6373e4(3);
      cRam200d9b80 = 1;
      unaff_r7[3] = unaff_r7[3];
      unaff_r7[2] = unaff_r7[-2];
      unaff_r7[1] = unaff_r7[-4];
      *unaff_r7 = *puVar14;
      puVar14 = unaff_r7 + -0x6c;
      unaff_r7[-0x6e] = 0x2cdc8ab8;
      FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8);
      iVar6 = FUN_0c8a9a38(0x53000e);
      if (iVar6 == 0) {
        unaff_r7[-0x6e] = 0x2cdc8ab8;
        FUN_0ca4ef40(6,0,0x2cc50c48,0x2cc4e0d8);
        func_0x0c596e18(puVar14,0,0x1b0);
        FUN_0c8a99ac(puVar14,0x53000e);
        FUN_0c8a993c(puVar14,2);
        FUN_0c8a9284(puVar14,1);
        FUN_0c8a929c(puVar14,1);
        FUN_0c8a92b4(puVar14,1);
        FUN_0c8a92cc(puVar14,1);
        FUN_0c8a9264(puVar14,0xffffffff);
        FUN_0c8a9274(puVar14,0x3d);
        FUN_0c8a9968(puVar14,0x2cc50c68,1);
        FUN_0c8a91dc(puVar14,&UNK_0c636819);
        FUN_0c8a91ec(puVar14,&UNK_0c636af5);
        FUN_0c8a915c(puVar14,&UNK_0c636aa1);
        FUN_0c8a9194(puVar14,1);
        FUN_0c8a9314(puVar14);
        uVar4 = uRam200d9b78;
      }
      else {
        unaff_r7[-0x6e] = 0x2cdc8ab8;
        FUN_0ca4ef40(6,0,0x2cc50bfc,0x2cc4e0d8);
        FUN_0c8a982c(iVar6);
        uVar4 = uRam200d9b78;
        if (iRam20106748 != 0) {
          unaff_r7[-0x6e] = 0x2cdc8ab8;
          FUN_0ca4ef40(6,0,0x2cc50c20,0x2cc4e0d8);
          iVar6 = iRam20106748;
          uVar11 = FUN_0ca41974(0x2cc50b00);
          (*(code *)0x1c075625)(iVar6,uVar11);
          return;
        }
      }
      uRam200d9b78._4_4_ = (int)((ulonglong)uVar4 >> 0x20);
      uRam200d9b78._0_4_ = (int)uVar4;
      return;
    }
    FUN_0c6373e4(2);
    uVar11 = uRam200d9b50;
    uVar13 = *(undefined4 *)(iRam200d9b54 + 0x34);
    uVar12 = FUN_0ca41974(0x2cc50fbc);
    uVar13 = func_0x0c5971a8(uVar13);
  }
  else {
    func_0x0c5971e8(uRam200d9b3c);
    uVar12 = 0x2cc8e008;
    uVar13 = *(undefined4 *)(iVar6 + 0x120);
    uVar11 = uRam200d9b40;
  }
  (*(code *)0x1c0756b1)(uVar11,uVar12,uVar13);
  return;
}


