// ls_event_occur_guesture_cb @ 0xc7f5da5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ls_event_occur_guesture_cb(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  
  uVar2 = _DAT_0c7f5e48;
  uVar1 = _DAT_0c7f5e44;
  uVar11 = _DAT_0c7f5e40;
  *(undefined4 *)(param_1 + 0xc) = _DAT_0c7f5e3c;
  *(undefined4 *)(param_1 + 0x10) = uVar11;
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  uVar5 = _DAT_0c7f5e78;
  uVar4 = _DAT_0c7f5e74;
  uVar3 = _DAT_0c7f5e5c;
  uVar2 = _DAT_0c7f5e54;
  uVar1 = _DAT_0c7f5e50;
  uVar11 = _DAT_0c7f5e4c;
  *(undefined4 *)(param_1 + 0x40) = _DAT_0c7f5e58;
  *(undefined4 *)(param_1 + 0x44) = uVar3;
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  uVar1 = _DAT_0c7f5e60;
  *(undefined4 *)(param_1 + 0x1c) = uVar11;
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  uVar8 = _DAT_0c7f5e88;
  uVar7 = _DAT_0c7f5e84;
  uVar6 = _DAT_0c7f5e80;
  uVar3 = _DAT_0c7f5e7c;
  uVar2 = _DAT_0c7f5e6c;
  uVar11 = _DAT_0c7f5e64;
  *(undefined4 *)(param_1 + 0x50) = _DAT_0c7f5e68;
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  *(undefined4 *)(param_1 + 0x30) = uVar4;
  *(undefined4 *)(param_1 + 0x34) = uVar5;
  *(undefined4 *)(param_1 + 0x48) = uVar2;
  *(undefined4 *)(param_1 + 0x4c) = uVar11;
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  *(undefined4 *)(param_1 + 0x24) = uVar6;
  *(undefined4 *)(param_1 + 0x28) = uVar7;
  *(undefined4 *)(param_1 + 0x2c) = uVar8;
  iVar10 = func_0x0c7f49d4();
  uVar11 = (**(code **)(iVar10 + 0x1c))();
  func_0x0c596b90(param_1 + 0x5c,uVar11);
  iVar10 = func_0x0c8fff18();
  func_0x0c596b90(param_1 + 0x7c,iVar10 == 1);
  iVar10 = _DAT_0c7f5e70;
  piVar9 = _DAT_0c7f4eac;
  iVar12 = *_DAT_0c7f4eac;
  if (iVar12 == 0) {
    iVar12 = func_0x0c5f5674(_DAT_0c7f4eb0,0);
    *piVar9 = iVar12;
    uVar2 = _DAT_0c7f4ef8;
    uVar1 = _DAT_0c7f4ebc;
    uVar11 = _DAT_0c7f4eb8;
    if (iVar12 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c7f4f00,_DAT_0c7f4efc,_DAT_0c7f4ef4);
      func_0x0ca4ef40(3,0,_DAT_0c7f4f04,_DAT_0c7f4efc,uVar2);
      return;
    }
    *(undefined4 *)(iVar12 + 0x1c) = _DAT_0c7f4eb4;
    *(undefined4 *)(iVar12 + 0x20) = uVar11;
    uVar2 = _DAT_0c7f4ec4;
    uVar11 = _DAT_0c7f4ec0;
    *(undefined4 *)(iVar12 + 0x24) = uVar1;
    *(undefined4 *)(iVar12 + 0x28) = uVar11;
    uVar1 = _DAT_0c7f4ecc;
    uVar11 = _DAT_0c7f4ec8;
    *(undefined4 *)(iVar12 + 0x2c) = uVar2;
    *(undefined4 *)(iVar12 + 0x30) = uVar11;
    uVar2 = _DAT_0c7f4ed4;
    uVar11 = _DAT_0c7f4ed0;
    *(undefined4 *)(iVar12 + 0x34) = uVar1;
    *(undefined4 *)(iVar12 + 0x38) = uVar11;
    uVar1 = _DAT_0c7f4edc;
    uVar11 = _DAT_0c7f4ed8;
    *(undefined4 *)(iVar12 + 0x3c) = uVar2;
    *(undefined4 *)(iVar12 + 0x40) = uVar11;
    uVar2 = _DAT_0c7f4ee4;
    uVar11 = _DAT_0c7f4ee0;
    *(undefined4 *)(iVar12 + 0x44) = uVar1;
    *(undefined4 *)(iVar12 + 0x48) = uVar11;
    uVar1 = _DAT_0c7f4eec;
    uVar11 = _DAT_0c7f4ee8;
    *(undefined4 *)(iVar12 + 0x4c) = uVar2;
    *(undefined4 *)(iVar12 + 0x50) = uVar11;
    uVar11 = _DAT_0c7f4ef0;
    *(undefined4 *)(iVar12 + 0x54) = uVar1;
    *(undefined4 *)(iVar12 + 0x58) = uVar11;
  }
  if ((iVar12 == 0) || (iVar10 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c5f57c4,_DAT_0c5f57c0,_DAT_0c5f57bc);
    return;
  }
  piVar9 = (int *)func_0x0ca58054(0x14);
  if (piVar9 == (int *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c5f57c8,_DAT_0c5f57c0,_DAT_0c5f57bc);
  }
  else {
    piVar9[2] = iVar10;
    piVar9[3] = param_1;
    *(undefined1 *)(piVar9 + 4) = 0;
    iVar10 = *(int *)(iVar12 + 0x10);
    *piVar9 = iVar12 + 0xc;
    piVar9[1] = iVar10;
    **(int **)(iVar12 + 0x10) = (int)piVar9;
    *(int **)(iVar12 + 0x10) = piVar9;
  }
  return;
}


