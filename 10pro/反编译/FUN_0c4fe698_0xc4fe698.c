// FUN_0c4fe698 @ 0xc4fe698  (thumb)

void FUN_0c4fe698(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r10;
  undefined4 unaff_r11;
  
  FUN_0c408ce0();
  FUN_0c4ffe28();
  *(undefined4 *)(unaff_r5 + 0x18) = unaff_r11;
  if (unaff_r10 != 0) {
    iVar1 = FUN_0c408c60();
    if (iVar1 == 0) {
      func_0x0c4c83f0();
    }
    else {
      func_0x0c4c8960(iVar1,0x4000);
      func_0x0c4c91b0(iVar1,2);
      func_0x0c4c83f0(iVar1);
    }
  }
  FUN_0c4ff81c();
  iVar1 = FUN_0c3fb858();
  if (iVar1 == 9) {
    uVar2 = *(undefined4 *)(unaff_r5 + 0x3c);
    iVar1 = func_0x0c4c79b0(uVar2);
    func_0x0c4c80e8(uVar2,iVar1 + 5);
  }
  if (unaff_r4 == 0x12) {
    iVar1 = FUN_0c3fb858();
    if (iVar1 == 9) {
      uVar2 = *(undefined4 *)(unaff_r5 + 0x3c);
      iVar1 = func_0x0c4c79b0(uVar2);
      func_0x0c4c80e8(uVar2,iVar1 + 0x14);
      func_0x0c4c79b0();
      func_0x0c4c80e8();
    }
  }
  else if (unaff_r4 == 0x3c) {
    uVar2 = FUN_0c408ae0();
    *(undefined2 *)(unaff_r7 + 0x14) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x16) = 0xff;
    func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0x14),0);
    uVar3 = FUN_0c408ad0();
    func_0x0c4c9188(uVar3,9,0);
    func_0x0c4c8960(uVar2,1);
    func_0x0c4c91b0();
    func_0x0c4c93c0(*(undefined4 *)(unaff_r7 + 8),0);
    if (iRam201171c0 != 0) {
      func_0x0c4c9490();
      return;
    }
  }
  return;
}


