// FUN_0c4a63b8 @ 0xc4a63b8  (thumb)

void FUN_0c4a63b8(void)

{
  int iVar1;
  uint auStack_18 [3];
  
  iVar1 = FUN_0c3fe560();
  if (iVar1 == 2) {
    iVar1 = (**(code **)(iRam200eb658 + 0xc))(0x2cb9c350);
    if (iVar1 == 0) {
      FUN_0c130d20(6,0x2cbad39c,0x2cbad38c,0x2cd25884);
    }
    else {
      readjust_scroll(auStack_18,0xb);
      if ((0xff < (int)auStack_18[0]) && (*(ushort *)(iVar1 + 0x10) != auStack_18[0])) {
        scrollbar_invalidate(0xb,0xf,0);
      }
    }
  }
  return;
}


