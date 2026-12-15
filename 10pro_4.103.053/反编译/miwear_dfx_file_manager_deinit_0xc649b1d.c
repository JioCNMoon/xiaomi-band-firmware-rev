// miwear_dfx_file_manager_deinit @ 0xc649b1d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_dfx_file_manager_deinit
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar5 = func_0x0c649a6c();
  uVar3 = _DAT_0c649b90;
  uVar2 = _DAT_0c649b8c;
  uVar1 = _DAT_0c649b88;
  uVar6 = _DAT_0c649b84;
  *(undefined4 *)(param_1 + 0xc) = _DAT_0c649b80;
  *(undefined4 *)(param_1 + 0x10) = uVar6;
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  *(int *)(param_1 + 0x20) = iVar5;
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (**(code **)(iVar5 + 0x1c))();
  }
  func_0x0c596b90(param_1 + 0x24,uVar6);
  uVar6 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar6 = (**(code **)(*(int *)(param_1 + 0x20) + 0x20))();
  }
  func_0x0c596b90(param_1 + 0x44,uVar6);
  func_0x0c597080(param_1 + 100,0);
  iVar5 = _DAT_0c649b94;
  iVar7 = *(int *)(param_1 + 0x20);
  if ((iVar7 == 0) || (_DAT_0c649b94 == 0)) {
    return;
  }
  if ((iVar7 == 0) || (_DAT_0c649b94 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c5f57c4,_DAT_0c5f57c0,_DAT_0c5f57bc);
    return;
  }
  piVar4 = (int *)func_0x0ca58054(0x14,_DAT_0c649b94,param_1,param_4);
  if (piVar4 == (int *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c5f57c8,_DAT_0c5f57c0,_DAT_0c5f57bc);
  }
  else {
    piVar4[2] = iVar5;
    piVar4[3] = param_1;
    *(undefined1 *)(piVar4 + 4) = 0;
    iVar5 = *(int *)(iVar7 + 0x10);
    *piVar4 = iVar7 + 0xc;
    piVar4[1] = iVar5;
    **(int **)(iVar7 + 0x10) = (int)piVar4;
    *(int **)(iVar7 + 0x10) = piVar4;
  }
  return;
}


