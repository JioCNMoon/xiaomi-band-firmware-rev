// FUN_0c87fe2c @ 0xc87fe2c  (thumb)

void FUN_0c87fe2c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x34) != param_2) {
    func_0x0c596b38();
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    else {
      iVar1 = func_0x0c5975d8(param_2);
      uVar2 = func_0x0c596660(iVar1 + 1);
      *(undefined4 *)(param_1 + 0x34) = uVar2;
      func_0x0c596958(uVar2,param_2,iVar1 + 1);
    }
    if (((*(int *)(param_1 + 0x7c) == 0) || (*(int *)(param_1 + 0x38) == 0)) ||
       (*(int *)(param_1 + 0x34) == 0)) {
      *(undefined4 *)(param_1 + 0x94) = 0;
      *(undefined4 *)(param_1 + 0x98) = 0;
      func_0x0c595e00(param_1 + 0x84,0,0x10);
    }
    else {
      FUN_0c87f504(param_1);
    }
    func_0x0c596820(param_1);
    (*(code *)0x1c02af8d)(param_1);
    return;
  }
  return;
}


