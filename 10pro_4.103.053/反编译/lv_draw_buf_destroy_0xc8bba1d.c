// lv_draw_buf_destroy @ 0xc8bba1d  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int lv_draw_buf_destroy(int param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  char *pcVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint in_fpscr;
  undefined4 in_cr6;
  undefined4 in_cr7;
  float fVar13;
  uint uVar14;
  float fVar15;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  puVar6 = _DAT_0c8bbb1c;
  puVar11 = *(undefined4 **)(param_1 + 0x114);
  if (puVar11 == (undefined4 *)0x0) {
    return param_1;
  }
  uVar7 = puVar11[1];
  uVar8 = puVar11[2];
  uVar10 = puVar11[3];
  *_DAT_0c8bbb1c = *puVar11;
  puVar6[1] = uVar7;
  puVar6[2] = uVar8;
  puVar6[3] = uVar10;
  uVar7 = puVar11[5];
  uVar8 = puVar11[6];
  uVar10 = puVar11[7];
  puVar6[4] = puVar11[4];
  puVar6[5] = uVar7;
  puVar6[6] = uVar8;
  puVar6[7] = uVar10;
  uVar2 = *(ushort *)(param_2 + 0x18);
  if (uVar2 == 0x2410) {
    uVar14 = (uint)*(ushort *)((int)puVar6 + 0x16);
    uVar9 = (uint)_DAT_0c8bbb20[2];
  }
  else if (uVar2 < 0x2411) {
    if (uVar2 == 0x2110) {
      uVar14 = puVar6[2];
      uVar9 = (uint)_DAT_0c8bbb20[1];
    }
    else {
      if (uVar2 != 0x2310) goto LAB_0c8bbad8;
      uVar14 = (uint)(0.0 < (float)puVar6[4]) * (int)(float)puVar6[4];
      uVar9 = (uint)*_DAT_0c8bbb20;
    }
  }
  else {
    if (uVar2 != 0x2910) {
LAB_0c8bbad8:
      iVar5 = func_0x0ca4ef40(3,0,_DAT_0c8bbb34,_DAT_0c8bbb30,_DAT_0c8bbb2c,uVar2);
      return iVar5;
    }
    uVar14 = (uint)*(ushort *)(puVar6 + 5);
    uVar9 = (uint)_DAT_0c8bbb20[3];
  }
  if (uVar9 == 0) {
    fStack_20 = fRam0c8bbb38;
  }
  else {
    fVar15 = (float)VectorSignedToFloat(uVar14,(byte)(in_fpscr >> 0x16) & 3);
    fVar13 = (float)VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
    coprocessor_function2(10,3,0,in_cr7,in_cr6,in_cr7);
    fStack_20 = (fVar15 * fRam0c8bbb24) / fVar13;
  }
  uStack_24 = 0;
  uStack_1c = 0x10000;
  uVar4 = func_0x0c8bda80(uVar2);
  uStack_1c._0_2_ = CONCAT11(uVar4,(undefined1)uStack_1c);
  func_0x0c8bb0d0(param_2,&uStack_24,0);
  iVar5 = func_0x0c8d9fa8();
  if (iVar5 != 1) {
    return iVar5;
  }
  if (*(char *)(_DAT_0c8da140 + 0x549) != '\x01') {
    return _DAT_0c8bbb28;
  }
  uStack_18 = _DAT_0c8d6114;
  func_0x0ca4ef40(6,0,_DAT_0c8d611c,_DAT_0c8d6118);
  func_0x0c5974a8();
  iVar5 = func_0x0c597228();
  if (iVar5 != 0) {
    func_0x0c5974a8();
    func_0x0c597228();
    func_0x0c596820();
  }
  func_0x0c5974a8();
  iVar5 = func_0x0c596320();
  if (iVar5 != 0) {
    func_0x0c5974a8();
    func_0x0c596320();
    func_0x0c596820();
  }
  iVar5 = _DAT_0c8d6120 + 0x4a4;
  for (piVar12 = *(int **)(_DAT_0c8d6120 + 0x4a4); piVar12 != (int *)iVar5;
      piVar12 = (int *)*piVar12) {
    (*(code *)piVar12[2])();
  }
  puVar6 = (undefined4 *)func_0x0ca57fd4(0xc);
  if (puVar6 == (undefined4 *)0x0) {
    iVar5 = -1;
  }
  else {
    *puVar6 = 0xd;
    puVar6[1] = 0;
    puVar6[2] = 0;
    piVar12 = (int *)func_0x0ca57fd4(0xc);
    pcVar3 = _DAT_0c8f74fc;
    iVar5 = _DAT_0c8f74f8;
    if (piVar12 != (int *)0x0) {
      puVar11 = *(undefined4 **)(_DAT_0c8f74f8 + 4);
      cVar1 = *_DAT_0c8f74fc;
      piVar12[1] = (int)puVar11;
      piVar12[2] = (int)puVar6;
      *piVar12 = iVar5;
      *puVar11 = piVar12;
      *(int **)(iVar5 + 4) = piVar12;
      uVar8 = _DAT_0c8f7508;
      uVar7 = _DAT_0c8f7500;
      if (cVar1 == '\0') {
        uVar10 = *_DAT_0c8f7504;
        *pcVar3 = '\x01';
        func_0x0c27e970(uVar10,uVar7,uVar8);
      }
      func_0x0c27ea2c(_DAT_0c8f7500);
      return 0;
    }
    func_0x0ca57f88(puVar6);
    iVar5 = -2;
  }
  return iVar5;
}


