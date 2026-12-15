// miwear_dfx_file_manager_deinit_2 @ 0xc654bf8  (thumb)

void miwear_dfx_file_manager_deinit_2(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = FUN_0c654b1c();
  if (param_2 != 0) {
    param_2 = 1;
  }
  *(undefined2 *)(param_1 + 0x9c) = 0x100;
  *(undefined **)(param_1 + 0xc) = &UNK_0c654df1;
  *(undefined4 *)(param_1 + 0x18) = 0xc654b61;
  *(undefined **)(param_1 + 0x10) = &UNK_0c654e59;
  *(undefined **)(param_1 + 0x1c) = &UNK_0c654cf5;
  *(undefined **)(param_1 + 0x20) = &UNK_0c654d49;
  *(undefined4 *)(param_1 + 0x24) = 0xc654be9;
  *(undefined4 *)(param_1 + 0x28) = 0xc654bd9;
  *(undefined4 *)(param_1 + 0x2c) = 0xc654bc9;
  *(int *)(param_1 + 0x30) = iVar2;
  *(char *)(param_1 + 0x9e) = (char)param_2;
  *(undefined **)(param_1 + 0x14) = &UNK_0c654cc5;
  uVar3 = (**(code **)(iVar2 + 0x1c))();
  func_0x0c596b90(param_1 + 0x38,uVar3);
  func_0x0c596b90(param_1 + 0x58,0);
  func_0x0c596b90(param_1 + 0x78,1);
  iVar2 = *(int *)(param_1 + 0x30);
  if (iVar2 == 0) {
    return;
  }
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4497c,0x2cc44910,0x2cdc42a8);
    return;
  }
  piVar1 = (int *)FUN_0ca58054(0x14,0xc654c99,param_1,param_4);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc449a0,0x2cc44910,0x2cdc42a8);
  }
  else {
    piVar1[2] = 0xc654c99;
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


