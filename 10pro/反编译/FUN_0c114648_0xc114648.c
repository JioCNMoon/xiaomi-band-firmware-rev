// FUN_0c114648 @ 0xc114648  (thumb)

void FUN_0c114648(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 0x15c);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_0c114418(0x2cb27504,0x14a,param_3,param_4,param_4);
    return;
  }
  piVar1 = (int *)puVar4[3];
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    mock_device_basic_info(piVar1[1]);
    mock_device_basic_info(puVar4[3]);
    puVar4[3] = iVar2;
    piVar1 = (int *)iVar2;
  }
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  iVar2 = *(int *)(param_1 + 0x15c);
  if (iVar2 == 0) {
    FUN_0c114418(0x2cb27504,0xe1);
  }
  else {
    piVar1 = (int *)*(int *)(iVar2 + 0x20);
    while (piVar1 != (int *)0x0) {
      iVar3 = *piVar1;
      mock_device_basic_info(piVar1[1]);
      mock_device_basic_info(*(undefined4 *)(iVar2 + 0x20));
      *(int *)(iVar2 + 0x20) = iVar3;
      piVar1 = (int *)iVar3;
    }
    *(int *)(iVar2 + 0x14) = iVar2 + 0x14;
    *(int *)(iVar2 + 0x18) = iVar2 + 0x14;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 0;
  }
  mock_device_basic_info(*(undefined4 *)(param_1 + 0x15c));
  *(undefined4 *)(param_1 + 0x15c) = 0;
  return;
}


