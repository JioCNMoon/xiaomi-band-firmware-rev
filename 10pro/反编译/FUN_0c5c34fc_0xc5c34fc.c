// FUN_0c5c34fc @ 0xc5c34fc  (thumb)

void FUN_0c5c34fc(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  undefined1 *unaff_r6;
  int unaff_r7;
  
  func_0x0c4c7e40(param_1,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c9028(0x20120350);
  func_0x0c4c8bd8(0x20120350,0x18);
  func_0x0c4c8e38(0x20120350);
  func_0x0c4c7cd0(0x20120350);
  func_0x0c4c7cc0(0x20120350);
  func_0x0c4c79d0(0x20120350);
  func_0x0c4c8ca0(0x20120350);
  func_0x0c4c7a80(0x20120350);
  *unaff_r6 = 1;
  func_0x0c4c89f0();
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


