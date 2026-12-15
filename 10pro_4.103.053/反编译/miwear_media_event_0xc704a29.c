// miwear_media_event @ 0xc704a29  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_media_event(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  func_0x0c704564();
  iVar5 = func_0x0c7045c8();
  uVar1 = _DAT_0c704af0;
  uVar6 = _DAT_0c704aec;
  *(undefined4 *)(param_1 + 0xc) = _DAT_0c704ae8;
  *(undefined4 *)(param_1 + 0x10) = uVar6;
  uVar6 = _DAT_0c704af8;
  *(undefined4 *)(param_1 + 0x20) = _DAT_0c704af4;
  uVar3 = _DAT_0c704b00;
  uVar2 = _DAT_0c704afc;
  *(undefined4 *)(param_1 + 0x24) = uVar6;
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  uVar1 = _DAT_0c704b08;
  uVar6 = _DAT_0c704b04;
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  *(undefined4 *)(param_1 + 0x30) = uVar6;
  *(int *)(param_1 + 0x34) = iVar5;
  if (iVar5 == 0) {
    func_0x0c596b90(param_1 + 0x58,0);
    iVar5 = *(int *)(param_1 + 0x34);
  }
  else {
    uVar6 = (**(code **)(iVar5 + 0x38))();
    func_0x0c596b90(param_1 + 0x58,uVar6);
    iVar5 = *(int *)(param_1 + 0x34);
  }
  if (iVar5 == 0) {
    uVar6 = 1;
  }
  else {
    uVar6 = (**(code **)(iVar5 + 0x28))();
  }
  func_0x0c596b90(param_1 + 0x78,uVar6);
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
    (**(code **)(*(int *)(param_1 + 0x34) + 0x30))(param_1 + 0xb8,param_1 + 0xbc);
  }
  func_0x0c597080(param_1 + 0x98,param_1 + 0xb8);
  func_0x0c596e18(param_1 + 0xc0,0,0x24c);
  func_0x0c7047ec(param_1 + 0x34);
  func_0x0c597080(param_1 + 0x38,param_1 + 0xc0);
  iVar5 = _DAT_0c704b0c;
  piVar4 = _DAT_0c70469c;
  iVar7 = *_DAT_0c70469c;
  if (iVar7 == 0) {
    uStack_24 = *_DAT_0c7046a0;
    uStack_20 = _DAT_0c7046a0[1];
    uStack_1c = _DAT_0c7046a0[2];
    iVar7 = func_0x0c5f5674(&uStack_24,0);
    *piVar4 = iVar7;
    if (iVar7 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c7046bc,_DAT_0c7046b8,_DAT_0c7046b4);
      return;
    }
    (**(code **)(*(int *)(_DAT_0c7046a4 + 0x1c) + 0xb8))(_DAT_0c7046b0,_DAT_0c7046ac,_DAT_0c7046a8);
    iVar7 = *piVar4;
    *(undefined1 *)(iVar7 + 0x40) = 1;
  }
  if ((iVar7 == 0) || (iVar5 == 0)) {
    uStack_20 = _DAT_0c5f57bc;
    func_0x0ca4ef40(3,0,_DAT_0c5f57c4,_DAT_0c5f57c0);
    return;
  }
  piVar4 = (int *)func_0x0ca58054(0x14);
  if (piVar4 == (int *)0x0) {
    uStack_20 = _DAT_0c5f57bc;
    func_0x0ca4ef40(3,0,_DAT_0c5f57c8,_DAT_0c5f57c0);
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


