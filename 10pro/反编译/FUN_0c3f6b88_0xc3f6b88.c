// FUN_0c3f6b88 @ 0xc3f6b88  (thumb)

void FUN_0c3f6b88(int param_1,byte param_2)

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
  *(byte *)(iVar1 * 0x50 + 0x2010be90) = param_2 | *(byte *)(iVar1 * 0x50 + 0x2010be90);
  return;
}


