// FUN_0c6390e8 @ 0xc6390e8  (thumb)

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

void FUN_0c6390e8(void)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  bool bVar9;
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
  undefined4 uStack_20;
  
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8);
  iVar6 = FUN_0c62edec();
  if (iVar6 == 8) {
    if (iRam20106750 != 0) {
      FUN_0ca4ef40(6,0,0x2cc511d8,0x2cc4e0d8);
      if (*(char *)(iRam20106750 + 0xe) != '\0') {
        *(undefined1 *)(iRam20106750 + 0xc) = 1;
        return;
      }
      FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8);
      iVar6 = FUN_0c62edec();
      if (iVar6 == 8) {
        FUN_0c638b64();
      }
      else {
        FUN_0ca4ef40(4,0,0x2cc51154,0x2cc4e0d8);
      }
      iVar6 = FUN_0c633804();
      if (iVar6 == 0) {
        uStack_78 = 0x2cdc8b54;
        FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8);
        return;
      }
      iVar6 = FUN_0c62ed84();
      if (iVar6 == 0) {
        uStack_78 = 0x2cdc8b54;
        FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8);
        return;
      }
      uStack_6c = *(undefined4 *)(iVar6 + 0x120);
      uStack_70 = *(undefined4 *)(iVar6 + 0x118);
      uStack_74 = 1;
      uStack_78 = 0x2cdc8b54;
      FUN_0ca4ef40(6,0,0x2cc50f74,0x2cc4e0d8);
      uRam200d9b78 = CONCAT44(uRam200d9b78._4_4_,(int)uRam200d9b78);
      if ((*(int *)(iVar6 + 0x118) == 2) &&
         (uRam200d9b78 = CONCAT44(uRam200d9b78._4_4_,(int)uRam200d9b78),
         *(int *)(iVar6 + 0x120) != 0)) {
        FUN_0ca4fa14(&uStack_68);
        uVar7 = *(int *)(iVar6 + 0x120) * 0x3c;
        bVar9 = CARRY4(uStack_68,uVar7);
        uStack_68 = uStack_68 + uVar7;
        iStack_64 = (*(int *)(iVar6 + 0x120) * 0x3c >> 0x1f) + iStack_64 + (uint)bVar9;
        puVar5 = (undefined4 *)FUN_0ca52f6c(&uStack_68);
        func_0x0c596e18(&uStack_5c,0,0x34);
        uStack_30 = 0x55;
        uStack_5c = *puVar5;
        uStack_58 = puVar5[1];
        uStack_54 = puVar5[2];
        uStack_50 = puVar5[3];
        uStack_4c = puVar5[4];
        uStack_48 = puVar5[5];
        uStack_44 = puVar5[6];
        uStack_40 = puVar5[7];
        uStack_3c = puVar5[8];
        uStack_38 = puVar5[9];
        uStack_34 = puVar5[10];
        uStack_2c = 0xc637619;
        if ((int)uRam200d9b78 != 5 || uRam200d9b78._4_4_ != 0) {
          FUN_0c8edbd8((int)uRam200d9b78,uRam200d9b78._4_4_);
        }
        uRam200d9b78 = FUN_0c8ed618(&uStack_5c);
        FUN_0c637a40();
      }
      iVar3 = FUN_0c62edec();
      if (iVar3 != 7) {
        uStack_78 = 0x2cdc8b54;
        FUN_0ca4ef40(4,0,0x2cc50e24,0x2cc4e0d8);
        return;
      }
      if (*(int *)(iVar6 + 0x120) < 0) {
        if (cRam200d9b80 != '\0') {
          cRam200d9b80 = '\0';
        }
        if (*(int *)(iVar6 + 0x120) + 1U < 2) {
          if (*(int *)(iVar6 + 0x11c) != 1) {
            uStack_20 = 0x2cdc8b34;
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
          FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc8ab8);
          iVar6 = FUN_0c8a9a38(0x53000e);
          if (iVar6 == 0) {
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
            uVar1 = uRam200d9b78;
          }
          else {
            FUN_0ca4ef40(6,0,0x2cc50bfc,0x2cc4e0d8,0x2cdc8ab8);
            FUN_0c8a982c(iVar6);
            uVar1 = uRam200d9b78;
            if (iRam20106748 != 0) {
              FUN_0ca4ef40(6,0,0x2cc50c20,0x2cc4e0d8,0x2cdc8ab8);
              iVar6 = iRam20106748;
              uVar2 = FUN_0ca41974(0x2cc50b00);
              (*(code *)0x1c075625)(iVar6,uVar2);
              return;
            }
          }
          uRam200d9b78._4_4_ = (int)((ulonglong)uVar1 >> 0x20);
          uRam200d9b78._0_4_ = (int)uVar1;
          return;
        }
        FUN_0c6373e4(2);
        uVar2 = uRam200d9b50;
        uVar8 = *(undefined4 *)(iRam200d9b54 + 0x34);
        uVar4 = FUN_0ca41974(0x2cc50fbc);
        uVar8 = func_0x0c5971a8(uVar8);
      }
      else {
        func_0x0c5971e8(uRam200d9b3c);
        uVar4 = 0x2cc8e008;
        uVar8 = *(undefined4 *)(iVar6 + 0x120);
        uVar2 = uRam200d9b40;
      }
      (*(code *)0x1c0756b1)(uVar2,uVar4,uVar8);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc51198,0x2cc4e0d8);
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc51154,0x2cc4e0d8);
  }
  return;
}


