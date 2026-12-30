// FUN_0c8378a8 @ 0xc8378a8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c837ac8) */
/* WARNING: Removing unreachable block (ram,0x0c837b7e) */
/* WARNING: Removing unreachable block (ram,0x0c837ace) */

undefined4 FUN_0c8378a8(uint param_1,undefined4 *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int *piVar6;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_80;
  uint uStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  FUN_0c85a8b4();
  pcVar7 = *(code **)(**(int **)(param_1 + 0xc) + 0x28);
  if (pcVar7 == (code *)&UNK_0c898879) {
    iVar8 = (*(int **)(param_1 + 0xc))[0x19];
  }
  else {
    iVar8 = (*pcVar7)();
  }
  uVar14 = *(undefined4 *)(iVar8 + 0x14);
  iStack_48 = 0;
  uVar2 = func_0x0c4c85b0(param_2);
  if (uVar2 < 0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar2 << 1));
    iVar8 = (int)&uStack_40 + 1;
    if (uVar2 != 0) goto LAB_0c837af8;
  }
  else {
    uVar13 = uVar2 + 0x10 & 0xfffffff0;
    iVar8 = FUN_0c689664(uVar13);
    uStack_40 = uVar13 | 1;
    uStack_3c = uVar2;
    iStack_38 = iVar8;
LAB_0c837af8:
    iVar8 = func_0x0c4c8db0(iVar8,param_2,uVar2);
  }
  uVar13 = uStack_40;
  *(undefined1 *)(iVar8 + uVar2) = 0;
  piVar6 = *(int **)(param_1 + 0xc);
  uVar2 = uStack_40 & 1;
  iVar15 = piVar6[0x44];
  if ((uStack_40 & 1) == 0) {
    uVar9 = uStack_40 >> 1 & 0x7f;
    uVar12 = uVar9 + 4;
    if (uVar12 < 0xb) goto LAB_0c837916;
LAB_0c837aaa:
    uVar11 = uVar9 + 0x14 & 0xfffffff0;
    uVar3 = FUN_0c689664(uVar11);
    uStack_34 = uVar11 | 1;
    uStack_2c = uVar3;
    uStack_30 = uVar12;
  }
  else {
    uVar12 = uStack_3c + 4;
    uVar9 = uStack_3c;
    if (0xffffffef < uVar12) goto LAB_0c837b88;
    if (10 < uVar12) goto LAB_0c837aaa;
LAB_0c837916:
    uStack_34 = (uVar12 & 0x7f) << 1;
    uVar3 = (int)&uStack_34 + 1;
    uStack_30 = 0;
    uStack_2c = 0;
  }
  iStack_4c = iStack_38;
  if ((uVar13 & 1) == 0) {
    iStack_4c = (int)&uStack_40 + 1;
  }
  if (uVar9 != 0) {
    uVar3 = func_0x0c4c7d80(uVar3,iStack_4c,uVar9);
  }
  param_2 = &uStack_34;
  *(undefined4 *)(uVar3 + uVar9) = uRam2cca27e4;
  *(undefined1 *)(uVar3 + uVar12) = 0;
  piVar6 = &iStack_48;
  uVar3 = FUN_0c81e094(iVar15,param_2,piVar6,0);
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c688864(uStack_2c,uStack_34 & 0xfffffffe);
  }
  if (uVar3 == 0) {
    iVar8 = *(int *)(param_1 + 0xc);
    param_1 = uVar9 + 3;
    iVar15 = *(int *)(iVar8 + 0x110);
    uVar12 = 0;
    if (0xffffffef < param_1) {
LAB_0c837b88:
      uVar10 = 0xc837b8d;
      heapcheck();
      cVar1 = *(char *)(param_1 + uVar9);
      uStack_74 = 0xec;
      piVar4 = *(int **)(cVar1 + 0xc);
      uStack_80 = uVar9;
      uStack_7c = param_1;
      puStack_78 = param_2;
      uStack_70 = uVar12;
      uStack_6c = uVar2;
      uStack_68 = uVar14;
      iStack_64 = iVar15;
      uStack_60 = uVar10;
      uStack_5c = uVar9;
      if (*(code **)(*piVar4 + 0x28) == (code *)&UNK_0c898879) {
        iVar15 = piVar4[0x19];
      }
      else {
        iVar15 = (**(code **)(*piVar4 + 0x28))(piVar4,0);
      }
      uVar14 = *(undefined4 *)(iVar15 + 0x14);
      uVar18 = unsubscribe_hr_data(uVar14);
      piVar4 = *(int **)(cVar1 + 0xc);
      uVar10 = *(undefined4 *)(piVar4[0x41] + 0x18);
      uVar16 = *(undefined4 *)(piVar4[0x41] + 0x1c);
      if (*(code **)(*piVar4 + 0x28) == (code *)&UNK_0c898879) {
        iVar15 = piVar4[0x19];
      }
      else {
        iVar15 = (**(code **)(*piVar4 + 0x28))(piVar4);
      }
      uVar17 = FUN_0c845760(uVar14,*(undefined4 *)(iVar15 + 0x18),uStack_5c);
      uVar5 = (undefined4)((ulonglong)uVar17 >> 0x20);
      FUN_0c859214(uVar14,uVar5,uVar10,uVar16,uVar17);
      uStack_8c = 0;
      uStack_88 = 2;
      uStack_ac = uVar10;
      uStack_a8 = uVar16;
      uStack_a4 = uVar10;
      uStack_a0 = uVar16;
      uStack_9c = uVar10;
      uStack_98 = uVar16;
      uStack_94 = uVar18;
      uVar19 = app_signal(uVar14,&uStack_ac,piVar6,iVar8,0,3,5,&uStack_ac);
      uVar20 = FUN_0c7d6290();
      uVar10 = (undefined4)((ulonglong)uVar20 >> 0x20);
      if ((int)uVar20 != 0) {
        FUN_0c85475c(3,0x2cca2808,0x2cca27f8,0x8c);
        goto_sport_waiting_page(uVar14);
        uVar10 = extraout_r1_01;
      }
      FUN_0c7d63f8(uVar14,uVar10,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
      FUN_0c7d63f8(uVar14,extraout_r1_00,(int)uVar17,uVar5);
      return (int)uVar18;
    }
    if (param_1 < 0xb) {
      uStack_34 = (param_1 & 0x7f) << 1;
      uStack_30 = uVar3;
      uStack_2c = uVar3;
      if (uVar9 != 0) {
        func_0x0c4c7d80((int)&uStack_34 + 1,iStack_4c,uVar9);
      }
    }
    else {
      uVar2 = uVar9 + 0x13 & 0xfffffff0;
      uStack_2c = FUN_0c689664(uVar2);
      uStack_34 = uVar2 | 1;
      uStack_30 = param_1;
      func_0x0c4c7d80((int)&uStack_34 + 1,iStack_4c,uVar9);
    }
    *(undefined2 *)((int)&uStack_34 + uVar9 + 1) = uRam2cc95728;
    *(undefined1 *)((int)&uStack_34 + uVar9 + 3) = uRam2cc9572a;
    *(undefined1 *)((int)&uStack_30 + uVar9) = 0;
    iVar8 = FUN_0c81e094(iVar15,param_2,&iStack_48,1);
    if ((int)(uStack_34 << 0x1f) < 0) {
      FUN_0c688864(uStack_2c,uStack_34 & 0xfffffffe);
    }
    if (iVar8 == 0) {
      uVar18 = 0x300000000;
    }
    else {
      *(undefined1 *)(iStack_48 + iStack_44) = 0;
      uStack_58 = 0x21;
      uVar18 = show_morning_repot(uVar14,iStack_48,iStack_44,0x2cc9b410);
    }
    uVar17 = FUN_0c7d62a8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
  }
  else {
    uVar18 = unsubscribe_spo2_data(uVar14,iStack_48,iStack_44,1);
    uVar17 = FUN_0c7d62a8((int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
  }
  uVar10 = (undefined4)((ulonglong)uVar18 >> 0x20);
  if ((int)uVar17 == 0) {
    uVar18 = FUN_0c851f04(uVar14,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,uVar10);
    iVar8 = FUN_0c7d6290((int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
  }
  else {
    iVar8 = FUN_0c7d6290((int)uVar18,uVar10);
  }
  uVar10 = (undefined4)uVar18;
  if (iVar8 == 0) {
    FUN_0c85a8c0(0x2cca27ec);
  }
  else {
    goto_sport_waiting_page(uVar14);
    FUN_0c7d63f8(uVar14,extraout_r1,uVar10,(int)((ulonglong)uVar18 >> 0x20));
    uVar10 = 0;
    FUN_0c85a8c0(0x2cca27ec);
  }
  if ((uVar13 & 1) != 0) {
    FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
  }
  if (iStack_48 != 0) {
    FUN_0c688868();
  }
  return uVar10;
}


