// FUN_0c598c0c @ 0xc598c0c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c598c0c(int param_1,int param_2)

{
  undefined1 uVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar6;
  undefined4 extraout_r1_02;
  int extraout_r1_03;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x34);
  uVar6 = uRam200d7784;
  iStack_50 = param_1 + 0x34;
  *(undefined1 *)(param_1 + 0x220) = 0;
  iStack_4c = param_1 + 100;
  FUN_0c561a7c(uVar6,&UNK_0c59badd,&iStack_50,1);
  iStack_24 = 0;
  iStack_20 = 0;
  uStack_30 = 3;
  iStack_38 = 0;
  uStack_28 = 0;
  iStack_34 = 0;
  uStack_2c = 0;
  uStack_1c = 0;
  FUN_0ca61a5c(1,&uStack_28);
  iVar5 = iStack_24 +
          ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
           (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
  uVar7 = iStack_20 / 1000;
  iStack_38 = uStack_28 * 1000000 + uVar7;
  iStack_34 = iStack_24 +
              (((iVar5 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar5) -
              (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
              (uint)CARRY4(uStack_28 * 999999,uStack_28) +
              ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar7);
  if (*(short *)(param_2 + 8) == 5) {
    uVar1 = *(undefined1 *)(param_2 + 0x10);
    FUN_0ca4ef40(6,0,0x2cc3607c,0x2cc35ea8);
    uStack_30._0_2_ = CONCAT11(uVar1,(undefined1)uStack_30);
  }
  FUN_0c287554(*(undefined4 *)(param_1 + 0x88),&iStack_38,uRam2cdbc2e8);
  iVar5 = *(int *)(param_1 + 0x34);
  uVar7 = *(uint *)(param_1 + 0x38);
  if (iVar5 + 0x6eU < uVar7) {
    iVar8 = 0x6e;
    *(uint *)(param_1 + 0x4c) = iVar5 + 0x6eU;
  }
  else {
    iVar8 = uVar7 - iVar5;
    iVar3 = 0;
    *(uint *)(param_1 + 0x4c) = uVar7;
    uVar7 = 0;
    iStack_48 = 0;
    iStack_44 = 0;
    iStack_40 = 0;
    if (iVar8 == 0) {
      iVar3 = 0;
      goto LAB_0c598cfc;
    }
    if (iVar8 < 0) {
      iVar8 = FUN_0ca47fd4();
      *(char *)(iVar8 + 0x1e) = (char)param_1;
      iVar8 = (int)(short)((ushort)((uVar7 & 0xff) << 8) | (ushort)(uVar7 >> 8) & 0xff);
      *(int *)iVar3 = iVar3;
      *(int *)(iVar3 + 4) = iVar8;
      *(int *)(iVar3 + 8) = iVar5;
      *(int **)(iVar3 + 0xc) = &iStack_50;
      sVar2 = *(short *)(iVar8 + iVar3);
      iVar3 = (int)sVar2;
      *(int *)(param_1 + 4) = iVar3;
      *(int *)(iVar3 + 0xc) = param_1;
      *(int *)(iVar8 + 8) = iVar3;
      uVar6 = uRam200d778c;
      uStack_68 = 0;
      uStack_6c = 0x10624dd3;
      uStack_74 = 0x200d7784;
      iRam10624dd7 = param_1;
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x20);
      *(undefined1 *)(iVar3 + 0x155) = 0;
      iStack_78 = param_1;
      iStack_70 = iVar5;
      FUN_0c561a7c(uVar6,0xc597891,iVar3 + 0x20,1);
      FUN_0c561a7c(uRam200d7788,0xc597891,iVar3 + 0x20,1);
      FUN_0ca4ef40(6,0,0x2cc360dc,0x2cc35ea8,
                   (*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x14)) * -0x49249249);
      iStack_94 = 0;
      uStack_90 = 0;
      iStack_84 = 0;
      iStack_80 = 0;
      iStack_98 = 0;
      uStack_88 = 0;
      uStack_8c = 0;
      uStack_7c = 0;
      FUN_0ca61a5c(1,&uStack_88);
      iVar5 = iStack_84 +
              ((((iStack_84 << 5 | uStack_88 >> 0x1b) - iStack_84) -
               (uint)(uStack_88 * 0x20 < uStack_88)) * 0x200 | uStack_88 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_88 * 0x3e00,uStack_88);
      uVar7 = iStack_80 / 1000;
      iStack_98 = uStack_88 * 1000000 + uVar7;
      iStack_94 = iStack_84 +
                  (((iVar5 * 0x40 | uStack_88 * 0x3e01 >> 0x1a) - iVar5) -
                  (uint)(uStack_88 * 0xf8040 < uStack_88 * 0x3e01)) +
                  (uint)CARRY4(uStack_88 * 999999,uStack_88) +
                  ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_88 * 1000000,uVar7);
      FUN_0c287554(*(undefined4 *)(iVar3 + 0x88),&iStack_98,uRam2cdbc2e8);
      iVar5 = *(int *)(iVar3 + 0x20);
      uVar7 = *(uint *)(iVar3 + 0x24);
      if (iVar5 + 0x46U < uVar7) {
        iVar9 = 0x46;
        *(uint *)(iVar3 + 0x30) = iVar5 + 0x46U;
      }
      else {
        iVar9 = uVar7 - iVar5;
        iVar8 = 0;
        *(uint *)(iVar3 + 0x30) = uVar7;
        uVar7 = 0;
        iStack_a8 = 0;
        iStack_a4 = 0;
        iStack_a0 = 0;
        if (iVar9 == 0) {
          iVar8 = 0;
          goto LAB_0c598f00;
        }
        if (iVar9 < 0) {
          FUN_0ca47fd4();
          *(char *)(extraout_r1_03 + 0x1e) = (char)sVar2;
          *(undefined1 *)((uVar7 >> 0x11) + 0x1e) = 0xd;
          *(int *)(uVar7 + 0xc) = iVar3;
          *(int *)iVar8 = iVar8;
          *(int *)(iVar8 + 4) = iVar9;
          *(int *)(iVar8 + 8) = iVar5;
          *(int **)(iVar8 + 0xc) = &iStack_a8;
          *(int *)(iVar5 + 0xc) = iVar3;
          *(int *)((uVar7 >> 0x11) + 0x10) = iVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
      iVar8 = FUN_0c9c1e5c(iVar9);
      iStack_a8 = iVar8;
      iStack_a0 = iVar9 + iVar8;
      func_0x0c595e30(iVar8,iVar5,iVar9);
      iStack_a4 = iVar9 + iVar8;
LAB_0c598f00:
      iVar5 = iStack_a4;
      uStack_88 = 0;
      iStack_84 = 0;
      iStack_80 = 0;
      iVar9 = FUN_0c594c3c(&iStack_a8,&uStack_88,2);
      uVar7 = uStack_88;
      if (iVar9 == 0) {
        FUN_0ca4ef40(3,0,0x2cc360f4,0x2cc35ea8);
        uVar6 = extraout_r1_02;
        uVar7 = uStack_88;
      }
      else {
        FUN_0c912f48(*(undefined4 *)(iVar3 + 0x10),10,uStack_88,iVar9,0xc594ff1,iVar3);
        uVar6 = extraout_r1_01;
      }
      iVar3 = FUN_0ca40290(*(undefined4 *)(iVar3 + 0x7c),uVar6,1,0);
      if (iVar3 != 0) {
        FUN_0ca4ef40(3,0,0x2cc3610c,0x2cc35ea8);
      }
      if (uVar7 != 0) {
        FUN_0c9c1eac(uVar7,iStack_80 - uVar7);
      }
      if (iVar8 != 0) {
        FUN_0c9c1eac(iVar8,iVar5 - iVar8);
      }
      return;
    }
  }
  iVar3 = FUN_0c9c1e5c(iVar8);
  iStack_48 = iVar3;
  iStack_40 = iVar8 + iVar3;
  func_0x0c595e30(iVar3,iVar5,iVar8);
  iStack_44 = iVar8 + iVar3;
LAB_0c598cfc:
  iVar5 = iStack_44;
  uStack_28 = 0;
  iStack_24 = 0;
  iStack_20 = 0;
  iVar8 = FUN_0c594dac(&iStack_48,&uStack_28,0x47);
  uVar7 = uStack_28;
  if (iVar8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc360a8,0x2cc35ea8);
    uVar6 = extraout_r1_00;
    uVar7 = uStack_28;
  }
  else {
    FUN_0c912f48(*(undefined4 *)(param_1 + 0x10),10,uStack_28,iVar8);
    uVar6 = extraout_r1;
  }
  iVar8 = FUN_0ca40290(*(undefined4 *)(param_1 + 0x78),uVar6,1,0);
  if (iVar8 == 0) {
    FUN_0ca4ef40(6,0,0x2cc360c4,0x2cc35ea8);
  }
  else {
    FUN_0ca40254();
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4e8c0(*puVar4);
    FUN_0ca4ef40(3,0,0x2cc36060,0x2cc35ea8);
  }
  if (uVar7 != 0) {
    FUN_0c9c1eac(uVar7,iStack_20 - uVar7);
  }
  if (iVar3 != 0) {
    FUN_0c9c1eac(iVar3,iVar5 - iVar3);
  }
  return;
}


