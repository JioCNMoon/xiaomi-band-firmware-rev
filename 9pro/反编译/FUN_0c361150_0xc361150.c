// FUN_0c361150 @ 0xc361150  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c361150(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar5;
  undefined4 extraout_r1_04;
  undefined4 *puVar6;
  code *pcVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  undefined4 auStack_88 [3];
  undefined4 uStack_7c;
  int *piStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char cStack_49;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar13 = &uStack_68;
  puVar14 = &uStack_68;
  if (in_stack_00000008 != 0) {
    return;
  }
  uVar16 = FUN_0c14bbb4();
  uVar5 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar15 = (undefined4)uVar16;
  uStack_68._0_4_ = 0x2c70cea6;
  uVar17 = FUN_0c1520f8(param_1,uVar5,uVar15,uVar5);
  iVar10 = (int)((ulonglong)uVar17 >> 0x20);
  iVar9 = 0;
  if (iVar10 != 3) goto LAB_0c3611b0;
  puStack_5c = (undefined8 *)0x2c70ced8;
  uStack_60 = 0x2c5e8ede;
  uStack_68._4_4_ = (undefined4 *)0x2c70cefe;
  uStack_68._0_4_ = 0x2c70cf5e;
  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70cebc,0x7a);
  uVar3 = 0x7a;
  iVar12 = iVar9;
  do {
    while( true ) {
      while( true ) {
        FUN_0c064b8a(0x2c70cf71,uVar3,iVar9);
        iVar9 = iVar12;
LAB_0c3611b0:
        uVar18 = FUN_0c14ea7a(param_1,0x2c70cf80);
        uStack_58 = (undefined4)((ulonglong)uVar18 >> 0x20);
        uStack_54 = (undefined4)uVar18;
        uStack_38 = in_stack_00000000;
        uStack_34 = in_stack_00000004;
        uStack_68._4_4_ = &uStack_40;
        uStack_68._0_4_ = 2;
        uStack_40 = uStack_54;
        uStack_3c = uStack_58;
        uVar18 = pair_page_event_cb(param_1,uStack_58,(int)uVar17,iVar10);
        iVar4 = (int)((ulonglong)uVar18 >> 0x20);
        iVar12 = iVar9;
        uStack_48 = uVar18;
        if (iVar4 != 6) break;
        puStack_5c = (undefined8 *)0x2c70cf93;
        uStack_60 = 0x2c5e8ede;
        uStack_68._4_4_ = (undefined4 *)0x2c70cefe;
        uStack_68._0_4_ = 0x2c70cfb8;
        FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70cebc,0x81);
        uVar3 = 0x81;
      }
      uStack_68._0_4_ = 0x2c70cfcb;
      uVar18 = FUN_0c1520f8(param_1,iVar4,uVar15,uVar5);
      iVar4 = (int)((ulonglong)uVar18 >> 0x20);
      if (iVar4 != 3) break;
      puStack_5c = (undefined8 *)0x2c70cfd9;
      uStack_60 = 0x2c5e8ede;
      uStack_68._4_4_ = (undefined4 *)0x2c70cefe;
      uStack_68._0_4_ = 0x2c70d006;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70cebc,0x84);
      uVar3 = 0x84;
    }
    puStack_5c = &uStack_48;
    uStack_60 = 1;
    uStack_68 = uVar16;
    uVar19 = sport_set_algo_stop_args(param_1,iVar4,(int)uVar18,iVar4);
    iVar12 = (int)((ulonglong)uVar19 >> 0x20);
    FUN_0c35baf8(param_1,iVar12,uVar15,uVar5);
    FUN_0c35baf8(param_1,extraout_r1,(undefined4)uStack_48,uStack_48._4_4_);
    FUN_0c35baf8(param_1,extraout_r1_00,(int)uVar17,iVar10);
    FUN_0c35baf8(param_1,extraout_r1_01,uStack_54,uStack_58);
    FUN_0c35baf8(param_1,extraout_r1_02,(int)uVar18,iVar4);
    if (iVar12 == 6) {
LAB_0c36129a:
      FUN_0c35f0d4(param_1);
      uVar3 = extraout_r1_03;
      goto LAB_0c3612a0;
    }
    uVar18 = FUN_0c35ca18(param_1,&cStack_49,(int)uVar19,iVar12);
    uVar3 = (undefined4)((ulonglong)uVar18 >> 0x20);
    if ((int)uVar18 == 0) goto LAB_0c36129a;
    if (cStack_49 == '\0') goto LAB_0c3612a0;
    if (*(char **)(param_1 + 0xf8) != (char *)0x0) break;
    puStack_5c = (undefined8 *)0x2c70ca36;
    uStack_60 = 0x2c5e8ede;
    uStack_68._4_4_ = (undefined4 *)0x2c70cefe;
    uStack_68._0_4_ = _FUN_0c361348;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70cebc,0x95);
    uVar3 = 0x95;
    iVar9 = 0;
  } while( true );
  if (**(char **)(param_1 + 0xf8) == '\0') {
LAB_0c3612a0:
    FUN_0c35baf8(param_1,uVar3,(int)uVar19,iVar12);
    return;
  }
  FUN_0c35e5e0(3,0x2c70d02c,0x2c70cebc,0x97);
  uVar15 = 0xc36130d;
  FUN_0c064b80();
  iVar9 = *(int *)(*(ushort *)(*(int *)(*(int *)(iVar10 + 0x18) + 4) + 0x36) + 0x18);
  puVar6 = *(undefined4 **)(iVar9 + 4);
  iVar10 = *(int *)(*(int *)(iVar9 + 0x24) + 0xc);
  iVar9 = *(int *)(iVar10 + 8);
  piVar11 = *(int **)(*(int *)(iVar10 + 0xc) + 0x10);
  piVar1 = (int *)*piVar11;
  pcVar7 = (code *)piVar11[1];
  piVar8 = (int *)piVar11[2];
  if (piVar8 == (int *)0x70) {
FUN_0c361350:
    puVar14 = (undefined8 *)auStack_88;
    puVar13 = (undefined8 *)auStack_88;
    auStack_88[0] = 0x2c70d064;
    piStack_78 = piVar8;
    iStack_74 = iVar9;
    iStack_70 = piVar11[4];
    uStack_6c = uVar15;
    FUN_0c35e5e0(3,0x2c70d07c,0x2c70d064,0xa9);
    if (piVar1[0x3e] == 0) {
      return;
    }
    piVar2 = *(int **)(piVar1[0x3e] + 0x2ec);
    if (piVar2 == (int *)0x0) {
      return;
    }
    uVar3 = 0x2c70d064;
    if ((char)piVar2[0x6f] != '\0') {
      pcVar7 = *(code **)(*piVar2 + 0x34);
      uVar5 = extraout_r1_04;
LAB_0c36137e:
      uVar15 = (*pcVar7)(piVar2,uVar5);
      *(undefined4 *)((int)puVar13 + 4) = uVar15;
      *(undefined4 *)puVar13 = 0x2c70d064;
      FUN_0c35e5e0(2,0x2c70d0ac,0x2c70d064,0xb1);
      return;
    }
    *(undefined1 *)(piVar2 + 0x6f) = 1;
    iVar9 = iRam200d280c;
    if (iRam200d280c != 0) goto LAB_0c3613c4;
    piVar2 = (int *)0x3;
    uStack_7c = 0x2c70ada5;
    pcVar7 = (code *)0x2c5e8ede;
    piVar8 = piVar1;
  }
  else {
    uVar5 = *puVar6;
    uVar3 = puVar6[1];
    piVar8 = (int *)puVar6[2];
    iVar9 = puVar6[3];
    piVar2 = piVar1;
    if (piVar8 == (int *)0x70) goto LAB_0c36137e;
    if (piVar8 != (int *)0x70) goto FUN_0c361350;
  }
  piVar1 = piVar8;
  *(code **)((int)puVar14 + 8) = pcVar7;
  *(undefined4 *)((int)puVar14 + 4) = 0x2c70d0d7;
  *(undefined4 *)puVar14 = 0x2c70d10d;
  FUN_0c35e5e0(piVar2,0x2c6aaf8d,uVar3,0xb8);
  piVar2 = (int *)FUN_0c064b8a(0x2c70cf71,0xb8,iVar9);
LAB_0c3613c4:
  *(undefined4 *)(piVar1[6] + 0x18) = 0xffffffff;
  FUN_0c372554(iVar9,5,piVar2);
  return;
}


