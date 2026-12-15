// player_source_fusion_device_control @ 0xc6eea71  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void player_source_fusion_device_control(int param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  uVar3 = _DAT_0c6eeabc;
  uVar2 = _DAT_0c6eeab8;
  uVar1 = _DAT_0c6eeab4;
  *(undefined8 *)(param_1 + 0x18) = *param_2;
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  func_0x0c597080(param_1 + 0x2c,0);
  uVar2 = _DAT_0c6eeac8;
  uVar1 = _DAT_0c6eeac4;
  *(undefined4 *)(param_1 + 0xc) = _DAT_0c6eeac0;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  iVar5 = func_0x0c6ee788();
  iVar6 = _DAT_0c6eeacc;
  if (iVar5 == 0) {
    return;
  }
  if ((iVar5 == 0) || (_DAT_0c6eeacc == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c5f57c4,_DAT_0c5f57c0,_DAT_0c5f57bc);
    return;
  }
  piVar4 = (int *)func_0x0ca58054(0x14);
  if (piVar4 == (int *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c5f57c8,_DAT_0c5f57c0,_DAT_0c5f57bc);
  }
  else {
    piVar4[2] = iVar6;
    piVar4[3] = param_1;
    *(undefined1 *)(piVar4 + 4) = 0;
    iVar6 = *(int *)(iVar5 + 0x10);
    *piVar4 = iVar5 + 0xc;
    piVar4[1] = iVar6;
    **(int **)(iVar5 + 0x10) = (int)piVar4;
    *(int **)(iVar5 + 0x10) = piVar4;
  }
  return;
}


