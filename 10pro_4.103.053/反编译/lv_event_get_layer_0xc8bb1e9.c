// lv_event_get_layer @ 0xc8bb1e9  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int lv_event_get_layer(int param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auVar5 [4];
  undefined1 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint in_fpscr;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  
  if (param_1 == 0) {
    iVar11 = func_0x0ca4ef40(3,0,_DAT_0c8bb298,_DAT_0c8bb288,_DAT_0c8bb294);
    return iVar11;
  }
  piVar12 = *(int **)(param_1 + 8);
  iVar11 = *(int *)(param_1 + 0xc);
  if ((iVar11 == 0) || (piVar12 == (int *)0x0)) {
    func_0x0ca4ef40(3,0,_DAT_0c8bb28c,_DAT_0c8bb288,_DAT_0c8bb284);
    iVar11 = func_0x0c8d9fa8();
  }
  else {
    uStack_24 = 0;
    auStack_1c = (undefined1  [4])0x10000;
    uStack_20 = 0;
    uVar6 = func_0x0c8bda80(*(undefined2 *)(iVar11 + 0x18));
    auVar5 = auStack_1c;
    auStack_1c[1] = uVar6;
    iVar10 = *piVar12;
    if (iVar10 < 0) {
      auStack_1c[3] = auVar5[3];
      auStack_1c[2] = 0;
      uStack_20 = uRam0c8bb280;
    }
    else {
      uStack_20 = VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
    }
    func_0x0c8bb0d0(iVar11,&uStack_24,0);
    iVar11 = func_0x0c8d9fa8();
  }
  if (iVar11 != 1) {
    return iVar11;
  }
  if (*(char *)(_DAT_0c8da140 + 0x549) != '\x01') {
    return _DAT_0c8bb290;
  }
  uStack_18 = _DAT_0c8d6114;
  func_0x0ca4ef40(6,0,_DAT_0c8d611c,_DAT_0c8d6118);
  func_0x0c5974a8();
  iVar11 = func_0x0c597228();
  if (iVar11 != 0) {
    func_0x0c5974a8();
    func_0x0c597228();
    func_0x0c596820();
  }
  func_0x0c5974a8();
  iVar11 = func_0x0c596320();
  if (iVar11 != 0) {
    func_0x0c5974a8();
    func_0x0c596320();
    func_0x0c596820();
  }
  iVar11 = _DAT_0c8d6120 + 0x4a4;
  for (piVar12 = *(int **)(_DAT_0c8d6120 + 0x4a4); piVar12 != (int *)iVar11;
      piVar12 = (int *)*piVar12) {
    (*(code *)piVar12[2])();
  }
  puVar7 = (undefined4 *)func_0x0ca57fd4(0xc);
  if (puVar7 == (undefined4 *)0x0) {
    iVar11 = -1;
  }
  else {
    *puVar7 = 0xd;
    puVar7[1] = 0;
    puVar7[2] = 0;
    piVar12 = (int *)func_0x0ca57fd4(0xc);
    pcVar2 = _DAT_0c8f74fc;
    iVar11 = _DAT_0c8f74f8;
    if (piVar12 != (int *)0x0) {
      puVar9 = *(undefined4 **)(_DAT_0c8f74f8 + 4);
      cVar1 = *_DAT_0c8f74fc;
      piVar12[1] = (int)puVar9;
      piVar12[2] = (int)puVar7;
      *piVar12 = iVar11;
      *puVar9 = piVar12;
      *(int **)(iVar11 + 4) = piVar12;
      uVar4 = _DAT_0c8f7508;
      uVar3 = _DAT_0c8f7500;
      if (cVar1 == '\0') {
        uVar8 = *_DAT_0c8f7504;
        *pcVar2 = '\x01';
        func_0x0c27e970(uVar8,uVar3,uVar4);
      }
      func_0x0c27ea2c(_DAT_0c8f7500);
      return 0;
    }
    func_0x0ca57f88(puVar7);
    iVar11 = -2;
  }
  return iVar11;
}


