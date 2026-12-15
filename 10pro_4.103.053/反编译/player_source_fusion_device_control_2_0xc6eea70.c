// player_source_fusion_device_control_2 @ 0xc6eea70  (thumb)

void player_source_fusion_device_control_2(int param_1,undefined8 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  *(undefined8 *)(param_1 + 0x18) = *param_2;
  *(undefined **)(param_1 + 0x24) = &UNK_0c6eeb55;
  *(undefined **)(param_1 + 0x28) = &UNK_0c6eec79;
  *(undefined **)(param_1 + 0x20) = &UNK_0c6eeb9d;
  func_0x0c597080(param_1 + 0x2c,0);
  *(undefined **)(param_1 + 0xc) = &UNK_0c6eeb19;
  *(undefined **)(param_1 + 0x10) = &UNK_0c6eeb05;
  *(undefined **)(param_1 + 0x14) = &UNK_0c6eead1;
  iVar2 = FUN_0c6ee788();
  if (iVar2 == 0) {
    return;
  }
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4497c,0x2cc44910,0x2cdc42a8);
    return;
  }
  piVar1 = (int *)FUN_0ca58054(0x14);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc449a0,0x2cc44910,0x2cdc42a8);
  }
  else {
    piVar1[2] = (int)&UNK_0c6eebb1;
    piVar1[3] = param_1;
    *(undefined1 *)(piVar1 + 4) = 0;
    iVar3 = *(int *)(iVar2 + 0x10);
    *piVar1 = iVar2 + 0xc;
    piVar1[1] = iVar3;
    **(int **)(iVar2 + 0x10) = (int)piVar1;
    *(int **)(iVar2 + 0x10) = piVar1;
  }
  return;
}


