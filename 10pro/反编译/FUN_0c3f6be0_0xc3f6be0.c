// FUN_0c3f6be0 @ 0xc3f6be0  (thumb)

void FUN_0c3f6be0(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (param_1 == iRam2010be8c) {
    iVar1 = 0;
  }
  else if (param_1 == iRam2010bedc) {
    iVar1 = 1;
  }
  else {
    if (param_1 != iRam2010bf2c) {
      FUN_0c130d20(3,0x2cb85930,0x2cb85898,0x2cd18d8c);
      return;
    }
    iVar1 = 2;
  }
  *(undefined1 *)(iVar1 * 0x50 + 0x2010be90) = 0;
  return;
}


