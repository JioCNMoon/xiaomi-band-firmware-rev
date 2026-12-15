// FUN_0c79d814 @ 0xc79d814  (thumb)

void FUN_0c79d814(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != (undefined4 *)0x0) {
    uRam201114c9 = 0;
    if (iRam20111534 != 0) {
      uRam201114c8 = 1;
      FUN_0c79d734();
      iRam20111534 = 0;
    }
    FUN_0c774668(2);
    FUN_0c774298(*param_1,*(undefined1 *)(param_1 + 1),*(undefined1 *)((int)param_1 + 5),2,param_4);
    FUN_0c7743c8(2);
    FUN_0c8d9fe4(&UNK_0c79d8f5);
    uRam201114ca = 1;
    return;
  }
  return;
}


