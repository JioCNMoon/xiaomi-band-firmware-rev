// message_center_impl @ 0xc4d7fac  (thumb)

undefined4 message_center_impl(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  longlong lVar6;
  
  lVar6 = FUN_0c4ba58c(2);
  if (lVar6 == 0) {
    FUN_0c130d20(3,0x2cbb8940,0x2cb7aa24,0x2cd2a378);
  }
  else {
    lVar6 = FUN_0c4ba58c(5);
    if (lVar6 == 8) {
      uVar4 = FUN_0c4cb63c(8);
      return uVar4;
    }
    iVar2 = FUN_0c4ba58c(0xd);
    uVar1 = FUN_0c4ba58c(2);
    FUN_0c4cb35c(uVar1);
    iVar3 = FUN_0c4cb3a8();
    uVar5 = iVar2 - 1U & 0xff;
    if ((iVar3 != 0) && (uVar5 < *(byte *)(iVar3 + 8))) {
      uVar4 = FUN_0c4cb63c(*(undefined1 *)(iVar3 + uVar5 * 0xc + 0xc));
      FUN_0c4cb620(iVar3);
      return uVar4;
    }
    FUN_0c130d20(3,0x2cbb8958,0x2cb7aa24,0x2cd2a378,uVar1,uVar5);
    FUN_0c4cb620(iVar3);
  }
  return 0;
}


