// FUN_0c991a30 @ 0xc991a30  (thumb)

void FUN_0c991a30(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x34) != param_2) {
    func_0x0ca008d0();
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    else {
      iVar1 = func_0x0ca00c88(param_2);
      uVar2 = func_0x0ca008e0(iVar1 + 1);
      *(undefined4 *)(param_1 + 0x34) = uVar2;
      func_0x0ca00ec0(uVar2,param_2,iVar1 + 1);
    }
    iVar1 = *(int *)(param_1 + 0x7c);
    if (((iVar1 == 0) || (iVar1 = *(int *)(param_1 + 0x38), iVar1 == 0)) ||
       (iVar1 = *(int *)(param_1 + 0x34), iVar1 == 0)) {
      *(undefined4 *)(param_1 + 0x94) = 0;
      *(undefined4 *)(param_1 + 0x98) = 0;
      func_0x0ca00c40(param_1 + 0x84,0,0x10,iVar1,param_4);
    }
    else {
      FUN_0c9910e0(param_1);
    }
    func_0x0ca01028(param_1);
    func_0x0ca00b20(param_1);
  }
  return;
}


