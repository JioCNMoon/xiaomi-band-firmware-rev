// FUN_0c813360 @ 0xc813360  (thumb)

void FUN_0c813360(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x1c) != 0)) {
    uVar1 = func_0x0c5970e0(param_2);
    (*(code *)0x1c075625)(*(undefined4 *)(iVar2 + 0x1c),uVar1,param_3,param_4);
    return;
  }
  return;
}


