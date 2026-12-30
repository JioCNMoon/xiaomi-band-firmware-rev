// FUN_0c11af64 @ 0xc11af64  (thumb)

int FUN_0c11af64(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  
  switch(*(undefined4 *)(param_1 + 0x78)) {
  case 1:
    FUN_0c11aee0(param_1,param_2,0,0,param_4);
    iVar2 = *(int *)(param_1 + 8);
    FUN_0c114520(iVar2,*(undefined4 *)(param_1 + 0x9c));
    *(undefined4 *)(iVar2 + 0x138) = 0;
    *(int *)(iVar2 + 0x164) = *(int *)(iVar2 + 0x164) + -1;
    break;
  case 2:
    mock_device_basic_info(*(undefined4 *)(param_1 + 0x80));
    break;
  case 3:
    piVar3 = *(int **)(param_1 + 0x80);
    uVar5 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xda8);
    piVar4 = (int *)*piVar3;
    while (piVar1 = piVar4, piVar3 != (int *)(param_1 + 0x80)) {
      FUN_0c116c30(uVar5,piVar3 + -8);
      piVar4 = (int *)*piVar1;
      piVar3 = piVar1;
    }
    piVar3 = *(int **)(param_1 + 0x88);
    if (piVar3 != (int *)(param_1 + 0x88)) {
      piVar4 = *(int **)(param_1 + 0x8c);
      piVar3[1] = (int)piVar4;
      *piVar4 = (int)piVar3;
    }
    break;
  case 4:
    iVar2 = *(int *)(param_1 + 0x14);
    piVar3 = *(int **)(param_1 + 0x18);
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *(int *)(param_1 + 0x14) = param_1 + 0x14;
    *(int *)(param_1 + 0x18) = param_1 + 0x14;
  }
  iVar2 = param_1 + 0x80;
  func_0x0c4c8980(iVar2,0,0x20);
  if (param_2 == 3) {
    *(int *)(param_1 + 0x80) = iVar2;
    *(int *)(param_1 + 0x84) = iVar2;
    *(int *)(param_1 + 0x88) = param_1 + 0x88;
    *(int *)(param_1 + 0x8c) = param_1 + 0x88;
  }
  *(int *)(param_1 + 0x78) = param_2;
  return param_1;
}


