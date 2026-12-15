// FUN_0cb2f3f4 @ 0xcb2f3f4  (thumb)

void FUN_0cb2f3f4(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c61be30(*param_2);
  if (iVar1 < 0) {
    FUN_0cb2f1b4(param_1,4,0x2ce98758,0x2cd18540,param_4);
  }
  if (*(char *)(param_2 + 1) != '\0') {
    FUN_0ca95448(param_2 + 0x30);
    FUN_0ca956d0(param_2 + 2);
  }
  if (param_2 != (undefined4 *)0x0) {
    FUN_0c61c250(param_2);
  }
  return;
}


