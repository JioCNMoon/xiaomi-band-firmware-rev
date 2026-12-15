// FUN_0c762030 @ 0xc762030  (thumb)

void FUN_0c762030(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x458) != 0) {
    (*(code *)0x1c065069)();
    return;
  }
  uVar1 = func_0x0c596ed8(0xc7612e1,*(undefined4 *)(param_1 + 0x484),param_1);
  *(undefined4 *)(param_1 + 0x458) = uVar1;
  (*(code *)0x1c065045)(uVar1,1);
  return;
}


