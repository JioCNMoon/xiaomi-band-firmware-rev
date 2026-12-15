// binary_parse_get_condition @ 0xc5efd41  (thumb)

int binary_parse_get_condition(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_19 [5];
  
  iVar1 = func_0x0c5efea8();
  if (iVar1 != -1) {
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    auStack_19[0] = func_0x0c5edbec(uVar3,*(undefined4 *)(param_1 + 4));
    piVar2 = (int *)func_0x0c5eff8c(9);
    piVar2[4] = *(int *)(param_1 + 0x10);
    (**(code **)(*piVar2 + 0x18))(piVar2,auStack_19,0);
    (**(code **)(*piVar2 + 0x14))(piVar2);
    func_0x0c5f0124(piVar2);
    func_0x0c5ed74c(uVar3);
    iVar1 = 0;
  }
  return iVar1;
}


