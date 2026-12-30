// FUN_0c18ff80 @ 0xc18ff80  (thumb)

undefined4 FUN_0c18ff80(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  
  param_1[0x30] = param_1[0x30] + 1;
  if (*(char *)(param_2 + 0xd) == '\0') {
    iVar1 = *(int *)(param_2 + 0x40);
    iVar2 = *(int *)(param_2 + 0x44);
    iVar3 = *(int *)(param_2 + 0x48);
    param_1[0x145] = *(int *)(param_2 + 0x3c);
    param_1[0x146] = iVar1;
    param_1[0x147] = iVar2;
    param_1[0x148] = iVar3;
    iVar1 = *(int *)(param_2 + 0x50);
    iVar2 = *(int *)(param_2 + 0x54);
    param_1[0x149] = *(int *)(param_2 + 0x4c);
    param_1[0x14a] = iVar1;
    param_1[0x14b] = iVar2;
  }
  iVar1 = *(int *)(param_2 + 0x2c);
  iVar2 = *(int *)(param_2 + 0x30);
  iVar3 = *(int *)(param_2 + 0x34);
  param_1[0x14c] = *(int *)(param_2 + 0x28);
  param_1[0x14d] = iVar1;
  param_1[0x14e] = iVar2;
  param_1[0x14f] = iVar3;
  piVar4 = param_1 + 1;
  FUN_0c189714(piVar4);
  uVar5 = FUN_0c18aaa4(piVar4,extraout_r1,0,0,2);
  *(undefined8 *)(param_1 + 0x152) = uVar5;
  iVar1 = widget_day22_enable();
  param_1[0x155] = iVar1;
  (**(code **)(*param_1 + 0x34))(param_1,param_2);
  FUN_0c189714(piVar4);
  param_1[0x154] = 0x477fff00;
  (**(code **)(*param_1 + 0x54))(param_1);
  *(undefined1 *)(param_1 + 0x156) = 3;
  return 1;
}


