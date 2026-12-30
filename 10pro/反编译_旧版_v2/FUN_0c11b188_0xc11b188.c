// FUN_0c11b188 @ 0xc11b188  (FUN_0c3a2658)

undefined4 FUN_0c11b188(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  switch(*(undefined4 *)(param_1 + 0x78)) {
  case 0:
    goto code_r0x0c11b1d8;
  case 1:
    uVar1 = func_0x0c11b070();
    return uVar1;
  case 2:
    mock_device_basic_info(*(undefined4 *)(param_1 + 0x80));
    *(undefined4 *)(param_1 + 0x80) = 0;
    uVar1 = func_0x0c118b88(param_1);
    return uVar1;
  case 3:
    iVar2 = *(int *)(param_1 + 0x88);
    iVar4 = param_1 + 0x88;
    if (iVar4 != iVar2) {
      if (iRam200c8568 << 10 < 0) {
        func_0x0c130d20(6,0x2cb28324,*(undefined4 *)(param_1 + 0x30));
        iVar2 = *(int *)(param_1 + 0x88);
      }
      piVar3 = *(int **)(param_1 + 0x8c);
      *(int **)(iVar2 + 4) = piVar3;
      *piVar3 = iVar2;
      *(int *)(param_1 + 0x88) = iVar4;
      *(int *)(param_1 + 0x8c) = iVar4;
      if (*(int *)(param_1 + 0x78) != 3) goto LAB_0c11b1c4;
    }
    if (*(int *)(param_1 + 0x80) == param_1 + 0x80) goto LAB_0c11b1c4;
code_r0x0c11b1d8:
    return 0;
  case 4:
    iVar2 = *(int *)(param_1 + 0x14);
    piVar3 = *(int **)(param_1 + 0x18);
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *(int *)(param_1 + 0x14) = param_1 + 0x14;
    *(int *)(param_1 + 0x18) = param_1 + 0x14;
    uVar1 = func_0x0c118b88();
    return uVar1;
  case 5:
LAB_0c11b1c4:
    uVar1 = func_0x0c118b88(param_1);
    return uVar1;
  default:
    return 0xffffffff;
  }
}


