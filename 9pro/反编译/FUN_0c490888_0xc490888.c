// FUN_0c490888 @ 0xc490888  (thumb)

void FUN_0c490888(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c4918a0();
  if (iVar1 == 0) {
    return;
  }
  *param_4 = param_3;
  param_4[3] = 8;
  *(undefined1 *)(param_4 + 1) = 6;
  return;
}


