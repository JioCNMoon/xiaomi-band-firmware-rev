// FUN_0c0f9008 @ 0xc0f9008  (thumb)

void FUN_0c0f9008(int param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined1 *)(iVar1 + 0x52) = param_2;
  if (*(char *)(iVar1 + 0x4e) == '\0') {
    if (*(byte *)(iVar1 + 0x4d) < 3) {
      FUN_0c0f83f6();
    }
    FUN_0c0f8fe8(param_1,0x100);
    FUN_0c0f8fe8(param_1,0x80);
    FUN_0c0f8fe8(param_1,0x100);
    FUN_0c0f7ffc(iVar1);
  }
  else {
    FUN_0c0f8182(iVar1);
    FUN_0c0f9d14(param_1,iVar1);
  }
  *(undefined1 *)(iVar1 + 0x52) = 0;
  return;
}


