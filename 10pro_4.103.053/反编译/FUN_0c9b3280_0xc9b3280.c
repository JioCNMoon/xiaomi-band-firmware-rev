// FUN_0c9b3280 @ 0xc9b3280  (thumb)

void FUN_0c9b3280(int *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int *piVar2;
  
  (**(code **)(*param_1 + 0x18))();
  piVar2 = (int *)FUN_0c9b67e0(param_2,0x2012007c);
  param_1[9] = (int)piVar2;
  uVar1 = (**(code **)(*piVar2 + 0x1c))();
  *(undefined1 *)(param_1 + 0xb) = uVar1;
  return;
}


