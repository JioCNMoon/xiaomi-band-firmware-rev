// get_local_style @ 0xc8bb659  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int get_local_style(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    iVar10 = func_0x0ca4ef40(3,0,_DAT_0c8bb6e8,_DAT_0c8bb6dc,_DAT_0c8bb6d8);
  }
  else {
    iVar10 = *(int *)(param_1 + 0xc);
    if ((iVar10 == 0) || (*(undefined4 **)(param_1 + 8) == (undefined4 *)0x0)) {
      iVar10 = func_0x0ca4ef40(3,0,_DAT_0c8bb6e0,_DAT_0c8bb6dc,_DAT_0c8bb6d8);
      return iVar10;
    }
    uStack_18 = **(undefined4 **)(param_1 + 8);
    uVar2 = *(undefined2 *)(iVar10 + 0x18);
    *_DAT_0c8bb6d4 = uStack_18;
    uStack_14 = 0x10000;
    uStack_1c = 0;
    uVar6 = func_0x0c8bda80(uVar2);
    uStack_14._0_2_ = CONCAT11(uVar6,(undefined1)uStack_14);
    func_0x0c8bb0d0(iVar10,&uStack_1c,0);
    iVar10 = func_0x0c8d9fa8();
    if (iVar10 == 1) {
      if (*(char *)(_DAT_0c8da140 + 0x549) != '\x01') {
        return _DAT_0c8bb6e4;
      }
      uStack_18 = _DAT_0c8d6114;
      func_0x0ca4ef40(6,0,_DAT_0c8d611c,_DAT_0c8d6118);
      func_0x0c5974a8();
      iVar10 = func_0x0c597228();
      if (iVar10 != 0) {
        func_0x0c5974a8();
        func_0x0c597228();
        func_0x0c596820();
      }
      func_0x0c5974a8();
      iVar10 = func_0x0c596320();
      if (iVar10 != 0) {
        func_0x0c5974a8();
        func_0x0c596320();
        func_0x0c596820();
      }
      iVar10 = _DAT_0c8d6120 + 0x4a4;
      for (piVar11 = *(int **)(_DAT_0c8d6120 + 0x4a4); piVar11 != (int *)iVar10;
          piVar11 = (int *)*piVar11) {
        (*(code *)piVar11[2])();
      }
      puVar7 = (undefined4 *)func_0x0ca57fd4(0xc);
      if (puVar7 == (undefined4 *)0x0) {
        iVar10 = -1;
      }
      else {
        *puVar7 = 0xd;
        puVar7[1] = 0;
        puVar7[2] = 0;
        piVar11 = (int *)func_0x0ca57fd4(0xc);
        pcVar3 = _DAT_0c8f74fc;
        iVar10 = _DAT_0c8f74f8;
        if (piVar11 != (int *)0x0) {
          puVar9 = *(undefined4 **)(_DAT_0c8f74f8 + 4);
          cVar1 = *_DAT_0c8f74fc;
          piVar11[1] = (int)puVar9;
          piVar11[2] = (int)puVar7;
          *piVar11 = iVar10;
          *puVar9 = piVar11;
          *(int **)(iVar10 + 4) = piVar11;
          uVar5 = _DAT_0c8f7508;
          uVar4 = _DAT_0c8f7500;
          if (cVar1 == '\0') {
            uVar8 = *_DAT_0c8f7504;
            *pcVar3 = '\x01';
            func_0x0c27e970(uVar8,uVar4,uVar5);
          }
          func_0x0c27ea2c(_DAT_0c8f7500);
          return 0;
        }
        func_0x0ca57f88(puVar7);
        iVar10 = -2;
      }
      return iVar10;
    }
  }
  return iVar10;
}


