// FUN_0c5c349c @ 0xc5c349c  (thumb)

void FUN_0c5c349c(void)

{
  int iVar1;
  int unaff_r4;
  
  func_0x0c4c8628();
  if (*(int *)(unaff_r4 + 0x34) != 0) {
    iVar1 = func_0x0c4c79b0();
    if (iVar1 == 0x30) {
      if (*(int *)(unaff_r4 + 0x3c) != 0) {
        func_0x0c4c8628();
        return;
      }
      func_0x0c4c8628();
    }
    else {
      if (*(int *)(unaff_r4 + 0x3c) == 0) {
        func_0x0c4c8628();
        return;
      }
      func_0x0c4c8628();
    }
  }
  return;
}


