// FUN_0c5e17c8 @ 0xc5e17c8  (thumb)

void FUN_0c5e17c8(int param_1,undefined4 *param_2,undefined4 param_3)

{
  FUN_0ca4ef40(6,0,0x2cc3df44,0x2cc3ddcc,param_3,*param_2);
  if (param_2 != (undefined4 *)0x2ce0a808) {
    return;
  }
  if ((*(char *)(param_1 + 0x28) != '\0') && (*(char *)(param_1 + 0x29) == '\0')) {
    FUN_0c5e15ec(param_1);
  }
  *(undefined1 *)(param_1 + 0x29) = 1;
  return;
}


