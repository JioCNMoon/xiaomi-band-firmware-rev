// FUN_0c761ff8 @ 0xc761ff8  (thumb)

void FUN_0c761ff8(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x448) != 0) {
    (*(code *)0x1c065069)();
    return;
  }
  uVar1 = func_0x0c596ed8(0xc76136d,*(undefined4 *)(param_1 + 0x468),param_1);
  *(undefined4 *)(param_1 + 0x448) = uVar1;
  (*(code *)0x1c065045)(uVar1,1);
  return;
}


