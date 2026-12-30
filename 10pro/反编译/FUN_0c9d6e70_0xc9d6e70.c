// FUN_0c9d6e70 @ 0xc9d6e70  (thumb)

undefined4 FUN_0c9d6e70(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  func_0x0ca01220(param_1,param_2,0xb8);
  if (*(int *)(param_2 + 0x10) == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    iVar1 = *(int *)(param_2 + 0x14);
  }
  else {
    iVar1 = func_0x0ca00c88();
    iVar1 = func_0x0ca008e0(iVar1 + 1);
    *(int *)(param_1 + 0x10) = iVar1;
    if (iVar1 == 0) goto LAB_0c9d6ee2;
    uVar3 = *(undefined4 *)(param_2 + 0x10);
    iVar2 = func_0x0ca00c88(uVar3);
    func_0x0ca00ec0(iVar1,uVar3,iVar2 + 1);
    iVar1 = *(int *)(param_2 + 0x14);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    return 1;
  }
  iVar1 = func_0x0ca00c88();
  iVar1 = func_0x0ca008e0(iVar1 + 1);
  *(int *)(param_1 + 0x14) = iVar1;
  if (iVar1 != 0) {
    uVar3 = *(undefined4 *)(param_2 + 0x14);
    iVar2 = func_0x0ca00c88(uVar3);
    func_0x0ca00ec0(iVar1,uVar3,iVar2 + 1);
    return 1;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    return 0;
  }
  func_0x0ca008d0();
  *(undefined4 *)(param_1 + 0x10) = 0;
LAB_0c9d6ee2:
  if (*(int *)(param_1 + 0x14) != 0) {
    func_0x0ca008d0();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return 0;
}


