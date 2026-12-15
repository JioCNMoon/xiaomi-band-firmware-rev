// miwear_dfx_file_manager_deinit @ 0xc649b1c  (thumb)

void miwear_dfx_file_manager_deinit
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = FUN_0c649a6c();
  *(undefined4 *)(param_1 + 0xc) = 0xc649ab5;
  *(undefined4 *)(param_1 + 0x10) = 0xc649ad1;
  *(undefined **)(param_1 + 0x14) = &UNK_0c649bb9;
  *(undefined **)(param_1 + 0x18) = &UNK_0c649ba9;
  *(undefined4 *)(param_1 + 0x1c) = 0xc649b99;
  *(int *)(param_1 + 0x20) = iVar2;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(iVar2 + 0x1c))();
  }
  func_0x0c596b90(param_1 + 0x24,uVar3);
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 != 0) {
    iVar2 = (**(code **)(iVar2 + 0x20))();
  }
  func_0x0c596b90(param_1 + 0x44,iVar2);
  func_0x0c597080(param_1 + 100,0);
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 == 0) {
    return;
  }
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4497c,0x2cc44910,0x2cdc42a8);
    return;
  }
  piVar1 = (int *)FUN_0ca58054(0x14,&UNK_0c649bc9,param_1,param_4);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc449a0,0x2cc44910,0x2cdc42a8);
  }
  else {
    piVar1[2] = (int)&UNK_0c649bc9;
    piVar1[3] = param_1;
    *(undefined1 *)(piVar1 + 4) = 0;
    iVar4 = *(int *)(iVar2 + 0x10);
    *piVar1 = iVar2 + 0xc;
    piVar1[1] = iVar4;
    **(int **)(iVar2 + 0x10) = (int)piVar1;
    *(int **)(iVar2 + 0x10) = piVar1;
  }
  return;
}


