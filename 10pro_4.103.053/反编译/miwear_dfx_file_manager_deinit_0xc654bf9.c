// miwear_dfx_file_manager_deinit @ 0xc654bf9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_dfx_file_manager_deinit(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar4 = func_0x0c654b1c();
  uVar5 = _DAT_0c654c70;
  *(undefined2 *)(param_1 + 0x9c) = 0x100;
  *(undefined4 *)(param_1 + 0xc) = uVar5;
  uVar5 = _DAT_0c654c78;
  *(undefined4 *)(param_1 + 0x18) = _DAT_0c654c74;
  uVar2 = _DAT_0c654c80;
  uVar1 = _DAT_0c654c7c;
  *(undefined4 *)(param_1 + 0x10) = uVar5;
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  uVar1 = _DAT_0c654c8c;
  uVar5 = _DAT_0c654c88;
  *(undefined4 *)(param_1 + 0x24) = _DAT_0c654c84;
  *(undefined4 *)(param_1 + 0x28) = uVar5;
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  *(int *)(param_1 + 0x30) = iVar4;
  uVar5 = _DAT_0c654c90;
  *(bool *)(param_1 + 0x9e) = param_2 != 0;
  *(undefined4 *)(param_1 + 0x14) = uVar5;
  uVar5 = (**(code **)(iVar4 + 0x1c))();
  func_0x0c596b90(param_1 + 0x38,uVar5);
  func_0x0c596b90(param_1 + 0x58,0);
  func_0x0c596b90(param_1 + 0x78,1);
  iVar4 = _DAT_0c654c94;
  iVar6 = *(int *)(param_1 + 0x30);
  if (iVar6 == 0) {
    return;
  }
  if ((iVar6 == 0) || (_DAT_0c654c94 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c5f57c4,_DAT_0c5f57c0,_DAT_0c5f57bc);
    return;
  }
  piVar3 = (int *)func_0x0ca58054(0x14,_DAT_0c654c94,param_1,param_4);
  if (piVar3 == (int *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c5f57c8,_DAT_0c5f57c0,_DAT_0c5f57bc);
  }
  else {
    piVar3[2] = iVar4;
    piVar3[3] = param_1;
    *(undefined1 *)(piVar3 + 4) = 0;
    iVar4 = *(int *)(iVar6 + 0x10);
    *piVar3 = iVar6 + 0xc;
    piVar3[1] = iVar4;
    **(int **)(iVar6 + 0x10) = (int)piVar3;
    *(int **)(iVar6 + 0x10) = piVar3;
  }
  return;
}


