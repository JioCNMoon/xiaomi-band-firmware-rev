// unlock_handler_cb @ 0xc17285c  (thumb)

undefined8 unlock_handler_cb(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 uStack00000000;
  
  uStack00000000 = in_r3;
  iVar1 = func_0x0c156150();
  if (iVar1 < 0) {
    func_0x0c14c0d0();
    func_0x0c14c0d0();
  }
  else {
    uStack00000000 = 0x5a;
    iVar1 = func_0x0c156150();
    if (-1 < iVar1) {
      func_0x0c14ad84();
      goto LAB_0c172664;
    }
  }
  func_0x0c14c0d0();
  func_0x0c14ad84();
  unaff_r10 = 0;
  unaff_r8 = 6;
LAB_0c172664:
  return CONCAT44(unaff_r8,unaff_r10);
}


