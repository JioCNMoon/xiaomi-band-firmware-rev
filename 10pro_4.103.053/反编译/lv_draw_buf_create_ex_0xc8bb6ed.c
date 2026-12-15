// lv_draw_buf_create_ex @ 0xc8bb6ed  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int lv_draw_buf_create_ex(int param_1,int param_2)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint in_fpscr;
  float fVar16;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar7 = _DAT_0c8bb7b0;
  puVar10 = *(undefined4 **)(param_1 + 0x114);
  if (puVar10 == (undefined4 *)0x0) {
    return param_1;
  }
  puVar14 = puVar10;
  puVar4 = _DAT_0c8bb7b0;
  do {
    puVar15 = puVar4;
    puVar13 = puVar14;
    uVar8 = puVar13[1];
    uVar9 = puVar13[2];
    uVar11 = puVar13[3];
    puVar14 = puVar13 + 4;
    *puVar15 = *puVar13;
    puVar15[1] = uVar8;
    puVar15[2] = uVar9;
    puVar15[3] = uVar11;
    puVar4 = puVar15 + 4;
  } while (puVar14 != puVar10 + 0xc);
  uVar8 = puVar13[5];
  puVar15[4] = *puVar14;
  puVar15[5] = uVar8;
  sVar2 = *(short *)(param_2 + 0x18);
  if (sVar2 == 0x2b18) {
    fVar16 = (float)puVar7[6];
  }
  else {
    if (sVar2 != 0x2b20) {
      iVar6 = func_0x0ca4ef40(6,0,_DAT_0c8bb7bc,_DAT_0c8bb7b8,_DAT_0c8bb7b4,sVar2);
      return iVar6;
    }
    fVar16 = (float)puVar7[5];
  }
  uStack_20 = VectorSignedToFloat((int)fVar16,(byte)(in_fpscr >> 0x16) & 3);
  uStack_24 = 0;
  uStack_1c = 0x10000;
  uVar5 = func_0x0c8bda80(sVar2);
  uStack_1c._0_2_ = CONCAT11(uVar5,(undefined1)uStack_1c);
  func_0x0c8bb0d0(param_2,&uStack_24,0);
  iVar6 = func_0x0c8d9fa8();
  if (iVar6 != 1) {
    return iVar6;
  }
  if (*(char *)(_DAT_0c8da140 + 0x549) != '\x01') {
    return _DAT_0c8bb7c0;
  }
  func_0x0ca4ef40(6,0,_DAT_0c8d611c,_DAT_0c8d6118);
  func_0x0c5974a8();
  iVar6 = func_0x0c597228();
  if (iVar6 != 0) {
    func_0x0c5974a8();
    func_0x0c597228();
    func_0x0c596820();
  }
  func_0x0c5974a8();
  iVar6 = func_0x0c596320();
  if (iVar6 != 0) {
    func_0x0c5974a8();
    func_0x0c596320();
    func_0x0c596820();
  }
  iVar6 = _DAT_0c8d6120 + 0x4a4;
  for (piVar12 = *(int **)(_DAT_0c8d6120 + 0x4a4); piVar12 != (int *)iVar6;
      piVar12 = (int *)*piVar12) {
    (*(code *)piVar12[2])();
  }
  puVar7 = (undefined4 *)func_0x0ca57fd4(0xc);
  if (puVar7 == (undefined4 *)0x0) {
    iVar6 = -1;
  }
  else {
    *puVar7 = 0xd;
    puVar7[1] = 0;
    puVar7[2] = 0;
    piVar12 = (int *)func_0x0ca57fd4(0xc);
    pcVar3 = _DAT_0c8f74fc;
    iVar6 = _DAT_0c8f74f8;
    if (piVar12 != (int *)0x0) {
      puVar10 = *(undefined4 **)(_DAT_0c8f74f8 + 4);
      cVar1 = *_DAT_0c8f74fc;
      piVar12[1] = (int)puVar10;
      piVar12[2] = (int)puVar7;
      *piVar12 = iVar6;
      *puVar10 = piVar12;
      *(int **)(iVar6 + 4) = piVar12;
      uVar9 = _DAT_0c8f7508;
      uVar8 = _DAT_0c8f7500;
      if (cVar1 == '\0') {
        uVar11 = *_DAT_0c8f7504;
        *pcVar3 = '\x01';
        func_0x0c27e970(uVar11,uVar8,uVar9);
      }
      func_0x0c27ea2c(_DAT_0c8f7500);
      return 0;
    }
    func_0x0ca57f88(puVar7);
    iVar6 = -2;
  }
  return iVar6;
}


