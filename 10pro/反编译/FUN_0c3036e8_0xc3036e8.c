// FUN_0c3036e8 @ 0xc3036e8  (thumb)

void FUN_0c3036e8(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  
  if (param_2 == (undefined1 *)0x0) {
    iVar1 = FUN_0c3042a4(3);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb5777c);
      return;
    }
  }
  else {
    FUN_0c303c74(*param_2,param_2 + 8,*(undefined4 *)(param_2 + 4));
  }
  return;
}


