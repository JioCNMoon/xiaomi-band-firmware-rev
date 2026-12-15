// lv_obj_add_style @ 0xc8bb7c5  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int lv_obj_add_style(int param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  char *pcVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint in_fpscr;
  undefined4 in_cr7;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  puVar6 = _DAT_0c8bb8d4;
  puVar12 = *(undefined4 **)(param_1 + 0x114);
  if (puVar12 == (undefined4 *)0x0) {
    return param_1;
  }
  uVar7 = puVar12[1];
  uVar8 = puVar12[2];
  uVar9 = puVar12[3];
  *_DAT_0c8bb8d4 = *puVar12;
  puVar6[1] = uVar7;
  puVar6[2] = uVar8;
  puVar6[3] = uVar9;
  uVar7 = puVar12[5];
  uVar8 = puVar12[6];
  uVar9 = puVar12[7];
  puVar6[4] = puVar12[4];
  puVar6[5] = uVar7;
  puVar6[6] = uVar8;
  puVar6[7] = uVar9;
  uVar2 = *(ushort *)(param_2 + 0x18);
  if (uVar2 == 0x2308) {
    fStack_20 = (float)puVar12[4];
    coprocessor_function2(10,7,1,in_cr7,in_cr7,in_cr7);
  }
  else if (uVar2 < 0x2309) {
    if (uVar2 == 0x2108) {
      uVar10 = puVar12[2];
      if (_DAT_0c8bb8f4 <= (uint)puVar12[2]) {
        uVar10 = _DAT_0c8bb8f4;
      }
      fStack_20 = (float)VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
    }
    else {
      if (uVar2 != 0x2118) goto LAB_0c8bb81a;
      if ((float)puVar12[3] <= fRam0c8bb8e4) {
        fStack_20 = (float)puVar12[3] / fRam0c8bb8e8;
      }
      else {
        fStack_20 = fRam0c8bb8ec;
      }
    }
  }
  else if (uVar2 == 0x2408) {
    uVar10 = (uint)*(ushort *)((int)puVar12 + 0x16);
    if (0x17 < uVar10) {
      uVar10 = 0x18;
    }
    fStack_20 = (float)VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    if (uVar2 != 0x2908) {
LAB_0c8bb81a:
      iVar5 = func_0x0ca4ef40(6,0,_DAT_0c8bb8e0,_DAT_0c8bb8dc,_DAT_0c8bb8d8,uVar2);
      return iVar5;
    }
    uVar10 = (uint)*(ushort *)(puVar12 + 5);
    if (0x3e6 < uVar10) {
      uVar10 = 999;
    }
    fStack_20 = (float)VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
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
    return _DAT_0c8bb8f0;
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
  for (piVar11 = *(int **)(_DAT_0c8d6120 + 0x4a4); piVar11 != (int *)iVar5;
      piVar11 = (int *)*piVar11) {
    (*(code *)piVar11[2])();
  }
  puVar6 = (undefined4 *)func_0x0ca57fd4(0xc);
  if (puVar6 == (undefined4 *)0x0) {
    iVar5 = -1;
  }
  else {
    *puVar6 = 0xd;
    puVar6[1] = 0;
    puVar6[2] = 0;
    piVar11 = (int *)func_0x0ca57fd4(0xc);
    pcVar3 = _DAT_0c8f74fc;
    iVar5 = _DAT_0c8f74f8;
    if (piVar11 != (int *)0x0) {
      puVar12 = *(undefined4 **)(_DAT_0c8f74f8 + 4);
      cVar1 = *_DAT_0c8f74fc;
      piVar11[1] = (int)puVar12;
      piVar11[2] = (int)puVar6;
      *piVar11 = iVar5;
      *puVar12 = piVar11;
      *(int **)(iVar5 + 4) = piVar11;
      uVar8 = _DAT_0c8f7508;
      uVar7 = _DAT_0c8f7500;
      if (cVar1 == '\0') {
        uVar9 = *_DAT_0c8f7504;
        *pcVar3 = '\x01';
        func_0x0c27e970(uVar9,uVar7,uVar8);
      }
      func_0x0c27ea2c(_DAT_0c8f7500);
      return 0;
    }
    func_0x0ca57f88(puVar6);
    iVar5 = -2;
  }
  return iVar5;
}


