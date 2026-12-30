// FUN_0c0b003c @ 0xc0b003c  (thumb)

int FUN_0c0b003c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  code *pcVar14;
  int iVar15;
  uint uVar16;
  undefined *puVar17;
  char *pcVar18;
  uint *puVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  undefined8 uVar24;
  char *pcStack_148;
  char *pcStack_13c;
  undefined4 uStack_134;
  char acStack_130 [32];
  undefined1 auStack_110 [228];
  
  iVar10 = param_1[0x10];
  puVar17 = &UNK_0c12e1a5;
  puVar4 = &UNK_0c12dfd5;
  bVar23 = *(char *)(*(int *)(iVar10 + 0xc) + 9) == '\a';
  if (bVar23) {
    puVar17 = &UNK_0c12e1cb;
  }
  *(undefined **)(iVar10 + 0x1c) = puVar17;
  if (bVar23) {
    puVar4 = &UNK_0c12df7d;
  }
  puVar17 = &UNK_0c13be6d;
  if (bVar23) {
    puVar17 = &UNK_0c13bf01;
  }
  *(undefined **)(iVar10 + 0x14) = puVar4;
  *(undefined **)(iVar10 + 0x18) = puVar17;
  iVar10 = param_1[0xf];
  pcVar18 = (char *)param_1[0x10];
  uStack_134 = 0x40;
  if (*pcVar18 == '\0') {
    if (pcVar18[8] == '\x01') {
      (**(code **)(pcVar18 + 0x14))(param_1,acStack_130,&uStack_134);
      uVar6 = 0x2c62b474;
      pcVar11 = acStack_130;
    }
    else {
      uVar6 = 0x2c62b47d;
      pcVar11 = pcVar18 + 0x32c;
    }
    iVar10 = (**(code **)(pcVar18 + 0x1c))
                       (pcVar18 + 0x36c,*(undefined4 *)(pcVar18 + 0x790),uVar6,pcVar11,uStack_134,
                        iVar10 + 0x38,0x30);
    if (iVar10 != 0) {
      return iVar10;
    }
    FUN_0c0a64b0(pcVar18 + 0x36c,0x424);
  }
  func_0x0c4349f0(acStack_130,param_1[0x10] + 0x32c,0x40);
  func_0x0c4349f0(param_1[0x10] + 0x32c,auStack_110,0x20);
  func_0x0c4349f0(param_1[0x10] + 0x34c,acStack_130);
  FUN_0c0a64b0(acStack_130,0x40);
  iVar12 = param_1[0xf];
  puVar19 = (uint *)param_1[0x14];
  uVar6 = *(undefined4 *)(iVar12 + 0x10);
  uVar20 = *(uint *)(iVar12 + 0x7c);
  iVar13 = param_1[0x10];
  iVar10 = param_1[4];
  pcVar14 = *(code **)(iVar13 + 0x1c);
  iVar15 = iVar13 + 0x32c;
  cVar9 = *(char *)(*param_1 + 4);
  puVar19[0x13] = uVar20;
  *(short *)(puVar19 + 0x14) = (short)iVar10;
  func_0x0c4349f0((int)puVar19 + 0x11e,iVar15,0x40);
  iVar1 = FUN_0c09f07c(uVar6);
  if (iVar1 == 0) {
    return -0x7100;
  }
  uVar20 = fs_open(uVar20,iVar1);
  if (uVar20 == 3) {
    if ((*(byte *)(iVar1 + 0xb) & 2) == 0) {
      uVar16 = 0x10;
    }
    else {
      uVar16 = 8;
    }
    puVar19[4] = uVar16;
  }
  iVar2 = FUN_0c0af4a0(*(undefined1 *)(iVar1 + 8));
  if (iVar2 == 0) {
    return -0x7100;
  }
  iVar1 = view_sport_history_update_index(*(undefined1 *)(iVar1 + 9));
  if (iVar1 == 0) {
    return -0x7100;
  }
  if (*(char *)(param_1[0x10] + 0x2a4) == '\x01') {
    *(char *)(puVar19 + 0x37) = (char)param_1[0x51];
    func_0x0c4349f0((int)puVar19 + 0xde,param_1 + 0x49);
    *(undefined1 *)((int)puVar19 + 0xdd) = *(undefined1 *)(param_1[0x10] + 0x2c5);
    func_0x0c4349f0((int)puVar19 + 0xfe,param_1[0x10] + 0x2a5,*(undefined1 *)(param_1[0x10] + 0x2c5)
                   );
  }
  iVar3 = (*pcVar14)(iVar12 + 0x38,0x30,0x2c62b48b,iVar15,0x40,acStack_130,0x100);
  if (iVar3 != 0) {
    return iVar3;
  }
  uVar16 = *(uint *)(iVar2 + 4);
  if (uVar20 == 3) {
    puVar19[3] = 0;
    puVar19[1] = 0xc;
    if (*(char *)(iVar2 + 1) == '\v') {
      uVar20 = 0xc;
    }
    else {
      uVar20 = 4;
    }
    puVar19[2] = uVar20;
    uVar21 = 0;
    uVar7 = (puVar19[4] + 0xc) - uVar20;
    goto LAB_0c0b0220;
  }
  if (2 < uVar20) {
    return -0x6c00;
  }
  uVar22 = *(uint *)(iVar2 + 0x14);
  iVar3 = FUN_0c0a6c00(puVar19 + 0xd,iVar1,1);
  if (iVar3 != 0) goto LAB_0c0b03ac;
  uVar24 = FUN_0c0a6c00(puVar19 + 0x10,iVar1,1);
  iVar5 = (int)((ulonglong)uVar24 >> 0x20);
  iVar3 = (int)uVar24;
  if (iVar3 != 0) goto LAB_0c0b03ac;
  uVar21 = (uint)*(byte *)(iVar1 + 5);
  puVar19[3] = uVar21;
  uVar8 = *(uint *)(iVar2 + 0xc);
  puVar19[1] = uVar8;
  uVar7 = uVar21;
  if (uVar20 != 0) {
    if (uVar20 != 2) {
      iVar5 = uVar21 - uVar22 * (uVar21 / uVar22);
    }
    uVar22 = uVar22 + uVar21;
    if (uVar20 != 2) {
      uVar22 = uVar22 - iVar5;
    }
    *puVar19 = uVar22;
    if ((short)iVar10 == 0x303) {
      uVar7 = uVar8 + uVar22;
      goto LAB_0c0b0220;
    }
LAB_0c0b03aa:
    iVar3 = -0x6c00;
    goto LAB_0c0b03ac;
  }
LAB_0c0b0220:
  *puVar19 = uVar7;
  uVar16 = uVar16 >> 3;
  if (cVar9 == '\0') {
    uVar20 = puVar19[2];
    pcVar11 = acStack_130 + uVar21 * 2;
    pcVar18 = acStack_130 + uVar16 + uVar21 * 2;
    pcStack_148 = acStack_130 + uVar21;
    if (uVar20 == 0) {
      uVar20 = puVar19[1];
    }
    func_0x0c4349f0(puVar19 + 5,pcVar18 + uVar16,uVar20);
    func_0x0c4349f0(puVar19 + 9,pcVar18 + uVar16 + uVar20,uVar20);
    pcStack_13c = acStack_130;
  }
  else {
    if (cVar9 != '\x01') goto LAB_0c0b03aa;
    uVar20 = puVar19[2];
    pcVar11 = acStack_130 + uVar16 + uVar21 * 2;
    pcVar18 = acStack_130 + uVar21 * 2;
    pcStack_13c = acStack_130 + uVar21;
    if (uVar20 == 0) {
      uVar20 = puVar19[1];
    }
    func_0x0c4349f0(puVar19 + 9,pcVar11 + uVar16,uVar20);
    func_0x0c4349f0(puVar19 + 5,pcVar11 + uVar16 + uVar20,uVar20);
    pcStack_148 = acStack_130;
  }
  if ((code *)param_1[0x52] != (code *)0x0) {
    if (pcVar14 == (code *)&UNK_0c12e1cb) {
      cVar9 = '\x01';
    }
    else {
      cVar9 = (pcVar14 == (code *)&UNK_0c12e1a5) * '\x02';
    }
    (*(code *)param_1[0x52])(param_1[0x53],0,iVar12 + 0x38,0x30,iVar13 + 0x34c,iVar15,cVar9);
  }
  iVar3 = FUN_0c0af518(puVar19 + 0x15,iVar2);
  if (iVar3 != 0) goto LAB_0c0b03ac;
  iVar3 = FUN_0c0af518(puVar19 + 0x26,iVar2);
  if (((iVar3 != 0) ||
      (iVar3 = FUN_0c0af560(puVar19 + 0x15,pcVar11,*(undefined4 *)(iVar2 + 4),1), iVar3 != 0)) ||
     (iVar3 = FUN_0c0af560(puVar19 + 0x26,pcVar18,*(undefined4 *)(iVar2 + 4)), iVar3 != 0))
  goto LAB_0c0b03ac;
  if (*(char *)(iVar2 + 1) == '\x02') {
    if ((puVar19[0x15] != 0) && (*(char *)(puVar19[0x15] + 1) == '\x02')) {
      puVar19[0x18] = 0;
      puVar19[0x19] = (uint)&UNK_0c12c661;
      if ((puVar19[0x26] != 0) && (*(char *)(puVar19[0x26] + 1) == '\x02')) {
        puVar19[0x29] = 0;
        puVar19[0x2a] = (uint)&UNK_0c12c661;
        goto LAB_0c0b0452;
      }
    }
    iVar3 = -0x6100;
  }
  else {
LAB_0c0b0452:
    if ((uVar21 != 0) && (iVar3 = FUN_0c0a95bc(puVar19 + 0xd,pcStack_13c,uVar21), iVar3 == 0)) {
      iVar3 = FUN_0c0a95bc(puVar19 + 0x10,pcStack_148,uVar21);
    }
  }
LAB_0c0b03ac:
  FUN_0c0a64b0(acStack_130,0x100);
  if (iVar3 == 0) {
    FUN_0c0a64b0(param_1[0x10] + 0x32c,0x40);
    return 0;
  }
  return iVar3;
}


