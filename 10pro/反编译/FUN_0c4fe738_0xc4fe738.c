// FUN_0c4fe738 @ 0xc4fe738  (thumb)

int FUN_0c4fe738(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined *puVar4;
  undefined4 unaff_r11;
  undefined8 uVar5;
  
  if (unaff_r4 == 0x22) {
    iVar3 = FUN_0c4ff868();
    uVar5 = FUN_0c9e4aec();
    *(undefined1 *)(iVar3 + 0x22) = 1;
    *(undefined8 *)(iVar3 + 0x18) = uVar5;
    *(undefined4 *)(unaff_r7 + 0xc) = 3;
    puVar4 = &UNK_0c5be21d;
LAB_0c4fe63a:
    FUN_0c130d20(6,0x2cbbeec4,0x2cb7aa24,0x2cd2bf04);
    if (unaff_r5 != 0) {
LAB_0c4fe580:
      FUN_0c408904();
      iVar3 = FUN_0c408c60();
      if (iVar3 == 0) {
        FUN_0c4fe2f8();
      }
      else {
        FUN_0c4fe2f8();
      }
      goto LAB_0c4fe5a4;
    }
    unaff_r5 = FUN_0c408514(*(undefined4 *)(unaff_r7 + 8));
    FUN_0c408560();
  }
  else {
    if (in_r3 < 0x2d) {
      puVar4 = *(undefined **)(in_r3 * 4 + 0x2cd2be10);
      *(undefined4 *)(unaff_r7 + 0xc) = 3;
      goto LAB_0c4fe63a;
    }
    FUN_0c130d20(6,0x2cbbeec4,0x2cb7aa24,0x2cd2bf04);
    if (unaff_r5 != 0) {
      puVar4 = (undefined *)0x0;
      goto LAB_0c4fe580;
    }
    unaff_r5 = FUN_0c408514(*(undefined4 *)(unaff_r7 + 8));
    FUN_0c408560();
    puVar4 = (undefined *)0x0;
  }
  isArray(unaff_r5,*(undefined4 *)(unaff_r7 + 4));
LAB_0c4fe5a4:
  FUN_0c408ce0(unaff_r5,0);
  FUN_0c4ffe28(unaff_r5,3);
  *(undefined4 *)(unaff_r5 + 0x18) = unaff_r11;
  if (puVar4 != (undefined *)0x0) {
    iVar3 = FUN_0c408c60(unaff_r5);
    if (iVar3 == 0) {
      func_0x0c4c83f0(unaff_r5,puVar4,7);
    }
    else {
      func_0x0c4c8960(iVar3,0x4000);
      func_0x0c4c91b0(iVar3,2);
      func_0x0c4c83f0(iVar3,puVar4,7);
    }
  }
  FUN_0c4ff81c(unaff_r5);
  iVar3 = FUN_0c3fb858();
  if (iVar3 == 9) {
    uVar1 = *(undefined4 *)(unaff_r5 + 0x3c);
    iVar3 = func_0x0c4c79b0(uVar1);
    func_0x0c4c80e8(uVar1,iVar3 + 5);
  }
  if (unaff_r4 == 0x12) {
    iVar3 = FUN_0c3fb858();
    if (iVar3 == 9) {
      uVar1 = *(undefined4 *)(unaff_r5 + 0x3c);
      iVar3 = func_0x0c4c79b0(uVar1);
      func_0x0c4c80e8(uVar1,iVar3 + 0x14);
      iVar3 = func_0x0c4c79b0(unaff_r5);
      func_0x0c4c80e8(unaff_r5,iVar3 + 10);
    }
  }
  else if (unaff_r4 == 0x3c) {
    uVar1 = FUN_0c408ae0(unaff_r5);
    *(undefined2 *)(unaff_r7 + 0x14) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x16) = 0xff;
    func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 0x14),0);
    uVar2 = FUN_0c408ad0(unaff_r5);
    func_0x0c4c9188(uVar2,9,0);
    func_0x0c4c8960(uVar1,1);
    func_0x0c4c91b0(unaff_r5,2);
    func_0x0c4c93c0(*(undefined4 *)(unaff_r7 + 8),0);
    if (iRam201171c0 != 0) {
      func_0x0c4c9490();
      return unaff_r5;
    }
  }
  return unaff_r5;
}


