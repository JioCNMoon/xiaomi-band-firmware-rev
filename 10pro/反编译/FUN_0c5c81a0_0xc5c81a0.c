// FUN_0c5c81a0 @ 0xc5c81a0  (thumb)

void FUN_0c5c81a0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 0x10) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
  func_0x0c4c8a70();
  func_0x0c4c8da0();
  func_0x0c4c8bf8();
  func_0x0c4c8420();
  func_0x0c4c8830();
  func_0x0c4c9188();
  if (*(int *)(unaff_r4 + 0x1c) != 0) {
    func_0x0c4c9490();
  }
  uVar1 = func_0x0c4c81e0();
  func_0x0c4c8500(uVar1,0x30,0);
  func_0x0c4c8628(uVar1,0x144,0x200007d1);
  *(undefined2 *)(unaff_r7 + 0xc) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
  func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 0xc),0);
  func_0x0c4c89c0(uVar1,0);
  func_0x0c4c7c60(uVar1,0);
  func_0x0c4c80a0(uVar1,0);
  func_0x0c4c93c0(uVar1,0);
  func_0x0c4c83f8(uVar1,0x19,0);
  func_0x0c4c8240(uVar1,0);
  func_0x0c4c8770(uVar1,0);
  uVar2 = func_0x0c4c86e0();
  func_0x0c4c8ef0(uVar1,uVar2,0xe,0);
  func_0x0c4c9550(uVar1,0);
  if (*(int *)(unaff_r4 + 0x24) != 0) {
    FUN_0c130d20(7,0x2cbf2188);
    uVar1 = func_0x0c4c8f30(uVar1);
    EsdTriggerSrc(uVar1,0);
    *(undefined2 *)(unaff_r7 + 8) = 0xffff;
    *(undefined1 *)(unaff_r7 + 10) = 0xff;
    func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 8),0);
    func_0x0c4c8bf8(uVar1,0);
    func_0x0c4c8420(uVar1,0x130);
    func_0x0c4c8830(uVar1,1,0);
    func_0x0c4c9188(uVar1,1,0x14,0x14);
    func_0x0c4c9490(uVar1,*(undefined4 *)(unaff_r4 + 0x24));
  }
  lvx_imgbar();
  return;
}


