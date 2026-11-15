// fs_read @ 0xc0afdac  (thumb)

int fs_read(int *param_1)

{
  char *pcVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined1 uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  ushort *puVar12;
  int iVar13;
  int *piVar14;
  
  if (param_1[0x14] != 0) {
    FUN_0c0a6bcc();
  }
  if (param_1[0xf] != 0) {
    FUN_0c0afb62();
  }
  if (param_1[0x10] != 0) {
    func_0x0c0afbf0(param_1);
  }
  if (param_1[0x14] == 0) {
    iVar3 = func_0x0c07110c(1,0x160);
    param_1[0x14] = iVar3;
  }
  if (param_1[0xf] == 0) {
    iVar3 = func_0x0c07110c(1,0x80);
    param_1[0xf] = iVar3;
  }
  if (param_1[0x10] == 0) {
    iVar3 = func_0x0c07110c(1,0x7a0);
    param_1[0x10] = iVar3;
  }
  if (((param_1[0x10] == 0) || (param_1[0x14] == 0)) || (param_1[0xf] == 0)) {
    func_0x0c070790();
    param_1[0x10] = 0;
    func_0x0c070790(param_1[0x14]);
    param_1[0x14] = 0;
    func_0x0c070790(param_1[0xf]);
    param_1[0xf] = 0;
    return -0x7f00;
  }
  lv_gradient_get(param_1[0xf]);
  iVar3 = param_1[0x10];
  func_0x0c4349c0(iVar3,0,0x7a0);
  FUN_0c0a616c(iVar3 + 0x2c8);
  FUN_0c0a616c(iVar3 + 0x2d4);
  *(undefined **)(iVar3 + 0x10) = &UNK_0c12dcd9;
  func_0x0c4349c0(iVar3 + 0x50,0,0x78);
  FUN_0c09fa00(iVar3 + 200);
  func_0x0c484654(iVar3 + 0x144);
  FUN_0c09f9e4(iVar3 + 0x150);
  FUN_0c09f9e4(iVar3 + 0x174);
  func_0x0c484654(iVar3 + 0x198);
  *(undefined4 *)(iVar3 + 0x200) = 0;
  *(undefined4 *)(iVar3 + 0x204) = 0;
  *(undefined4 *)(iVar3 + 0x208) = 0;
  *(undefined4 *)(iVar3 + 0x20c) = 0;
  FUN_0c09f9e4(iVar3 + 0x1a8);
  FUN_0c09f9e4(iVar3 + 0x1cc);
  func_0x0c484654(iVar3 + 0x1f0);
  *(undefined4 *)(iVar3 + 0x1a4) = 0;
  *(undefined1 *)(iVar3 + 2) = 3;
  *(undefined4 *)(iVar3 + 0x1fc) = 0;
  iVar3 = param_1[0x14];
  func_0x0c4349c0(iVar3,0,0x160);
  FUN_0c0af4dc(iVar3 + 0x54);
  FUN_0c0af4dc(iVar3 + 0x98);
  FUN_0c0a616c(iVar3 + 0x34);
  FUN_0c0a616c(iVar3 + 0x40);
  iVar3 = fill_blended(param_1);
  if (iVar3 != 0) {
    return iVar3;
  }
  if (*(char *)(*param_1 + 5) == '\x01') {
    *(int *)(param_1[0x10] + 0x298) = param_1[0x12];
    if (*(char *)(*param_1 + 4) == '\0') {
      *(undefined1 *)(param_1[0x10] + 9) = 0;
    }
    else {
      *(undefined1 *)(param_1[0x10] + 9) = 2;
    }
    FUN_0c0a50c4(param_1,0);
  }
  iVar3 = *(int *)(*param_1 + 0x80);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1[0x10] + 0x48) = *(undefined4 *)(*param_1 + 0x84);
    *(undefined1 *)(param_1[0x10] + 10) = 0;
  }
  else {
    iVar4 = 0;
    do {
      iVar13 = iVar4;
      if (*(char *)(iVar3 + iVar13) == '\0') break;
      iVar4 = iVar13 + 1;
    } while (iVar13 != 0xe);
    iVar4 = func_0x0c07110c(iVar13 + 1,2);
    if (iVar4 == 0) {
      return -0x7f00;
    }
    for (iVar11 = 0; iVar13 != iVar11; iVar11 = iVar11 + 1) {
      iVar6 = 0x2c62b3cc;
      iVar9 = 0;
      while( true ) {
        pcVar1 = (char *)(iVar6 + 2);
        if (*pcVar1 == '\0') goto LAB_0c0aff7e;
        iVar6 = iVar6 + 0xc;
        if (*(char *)(iVar3 + iVar11) == *pcVar1) break;
        iVar9 = iVar9 + 1;
      }
      sVar2 = *(short *)(iVar9 * 0xc + 0x2c62b3cc);
      if (sVar2 == 0) {
LAB_0c0aff7e:
        func_0x0c070790();
        return -0x5e80;
      }
      *(short *)(iVar4 + iVar11 * 2) = sVar2;
    }
    *(undefined2 *)(iVar4 + iVar13 * 2) = 0;
    *(int *)(param_1[0x10] + 0x48) = iVar4;
    *(undefined1 *)(param_1[0x10] + 10) = 1;
  }
  if ((*(int *)*param_1 == 0x3030303) && (iVar3 = ((int *)*param_1)[0x1e], iVar3 != 0)) {
    piVar14 = (int *)(iVar3 + -4);
    uVar7 = 0;
    piVar10 = piVar14;
    while( true ) {
      piVar10 = piVar10 + 1;
      if (*piVar10 == 0) break;
      if ((*piVar10 - 3U < 6) && (uVar7 = uVar7 + 2, 0xfffe < uVar7)) {
        return -0x5e80;
      }
    }
    if (uVar7 < 2) {
      return -0x5e80;
    }
    iVar3 = param_1[0x10];
    uVar5 = func_0x0c07110c(1,uVar7 + 2);
    *(undefined4 *)(iVar3 + 0x4c) = uVar5;
    puVar12 = *(ushort **)(param_1[0x10] + 0x4c);
    if (*(ushort **)(param_1[0x10] + 0x4c) == (ushort *)0x0) {
      return -0x7f00;
    }
    while( true ) {
      piVar14 = piVar14 + 1;
      iVar3 = *piVar14;
      if (iVar3 == 0) break;
      if (iVar3 - 3U < 6) {
        *puVar12 = (ushort)((iVar3 - 2U & 0xff) << 8) | 1;
        puVar12 = puVar12 + 1;
      }
    }
    uVar8 = 1;
    *puVar12 = 0;
    iVar3 = param_1[0x10];
  }
  else {
    uVar8 = 0;
    iVar3 = param_1[0x10];
  }
  *(undefined1 *)(iVar3 + 0xb) = uVar8;
  return 0;
}


