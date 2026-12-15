// miwear_opus2ogg_destroy @ 0xc6eeea1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_opus2ogg_destroy(int param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  *(undefined8 *)(param_1 + 0x20) = *param_2;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 1);
  *(undefined1 *)(param_1 + 0x2c) = *(undefined1 *)((int)param_2 + 0xc);
  func_0x0c597080(param_1 + 0x30,0);
  uVar4 = _DAT_0c6eeef8;
  uVar3 = _DAT_0c6eeef4;
  uVar2 = _DAT_0c6eeef0;
  uVar1 = _DAT_0c6eeee8;
  *(undefined4 *)(param_1 + 0x14) = _DAT_0c6eeeec;
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  iVar6 = func_0x0c6ee788();
  iVar7 = _DAT_0c6eeefc;
  if (iVar6 == 0) {
    return;
  }
  if ((iVar6 == 0) || (_DAT_0c6eeefc == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c5f57c4,_DAT_0c5f57c0,_DAT_0c5f57bc);
    return;
  }
  piVar5 = (int *)func_0x0ca58054(0x14);
  if (piVar5 == (int *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c5f57c8,_DAT_0c5f57c0,_DAT_0c5f57bc);
  }
  else {
    piVar5[2] = iVar7;
    piVar5[3] = param_1;
    *(undefined1 *)(piVar5 + 4) = 0;
    iVar7 = *(int *)(iVar6 + 0x10);
    *piVar5 = iVar6 + 0xc;
    piVar5[1] = iVar7;
    **(int **)(iVar6 + 0x10) = (int)piVar5;
    *(int **)(iVar6 + 0x10) = piVar5;
  }
  return;
}


