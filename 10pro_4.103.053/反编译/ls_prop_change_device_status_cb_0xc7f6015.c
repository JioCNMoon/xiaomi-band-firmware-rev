// ls_prop_change_device_status_cb @ 0xc7f6015  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ls_prop_change_device_status_cb(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = _DAT_0c7f602c;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  piVar4 = _DAT_0c7f4eac;
  iVar6 = *_DAT_0c7f4eac;
  if (iVar6 == 0) {
    iVar6 = func_0x0c5f5674(_DAT_0c7f4eb0,0);
    *piVar4 = iVar6;
    uVar3 = _DAT_0c7f4ef8;
    uVar2 = _DAT_0c7f4ebc;
    uVar1 = _DAT_0c7f4eb8;
    if (iVar6 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c7f4f00,_DAT_0c7f4efc,_DAT_0c7f4ef4);
      func_0x0ca4ef40(3,0,_DAT_0c7f4f04,_DAT_0c7f4efc,uVar3);
      return;
    }
    *(undefined4 *)(iVar6 + 0x1c) = _DAT_0c7f4eb4;
    *(undefined4 *)(iVar6 + 0x20) = uVar1;
    uVar3 = _DAT_0c7f4ec4;
    uVar1 = _DAT_0c7f4ec0;
    *(undefined4 *)(iVar6 + 0x24) = uVar2;
    *(undefined4 *)(iVar6 + 0x28) = uVar1;
    uVar2 = _DAT_0c7f4ecc;
    uVar1 = _DAT_0c7f4ec8;
    *(undefined4 *)(iVar6 + 0x2c) = uVar3;
    *(undefined4 *)(iVar6 + 0x30) = uVar1;
    uVar3 = _DAT_0c7f4ed4;
    uVar1 = _DAT_0c7f4ed0;
    *(undefined4 *)(iVar6 + 0x34) = uVar2;
    *(undefined4 *)(iVar6 + 0x38) = uVar1;
    uVar2 = _DAT_0c7f4edc;
    uVar1 = _DAT_0c7f4ed8;
    *(undefined4 *)(iVar6 + 0x3c) = uVar3;
    *(undefined4 *)(iVar6 + 0x40) = uVar1;
    uVar3 = _DAT_0c7f4ee4;
    uVar1 = _DAT_0c7f4ee0;
    *(undefined4 *)(iVar6 + 0x44) = uVar2;
    *(undefined4 *)(iVar6 + 0x48) = uVar1;
    uVar2 = _DAT_0c7f4eec;
    uVar1 = _DAT_0c7f4ee8;
    *(undefined4 *)(iVar6 + 0x4c) = uVar3;
    *(undefined4 *)(iVar6 + 0x50) = uVar1;
    uVar1 = _DAT_0c7f4ef0;
    *(undefined4 *)(iVar6 + 0x54) = uVar2;
    *(undefined4 *)(iVar6 + 0x58) = uVar1;
  }
  if ((iVar6 == 0) || (iVar5 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c5f57c4,_DAT_0c5f57c0,_DAT_0c5f57bc);
    return;
  }
  piVar4 = (int *)func_0x0ca58054(0x14);
  if (piVar4 == (int *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c5f57c8,_DAT_0c5f57c0,_DAT_0c5f57bc);
  }
  else {
    piVar4[2] = iVar5;
    piVar4[3] = param_1;
    *(undefined1 *)(piVar4 + 4) = 0;
    iVar5 = *(int *)(iVar6 + 0x10);
    *piVar4 = iVar6 + 0xc;
    piVar4[1] = iVar5;
    **(int **)(iVar6 + 0x10) = (int)piVar4;
    *(int **)(iVar6 + 0x10) = piVar4;
  }
  return;
}


