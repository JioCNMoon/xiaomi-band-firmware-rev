// message_center_impl @ 0xc4d7fac  (FUN_0c3a2658)

undefined4 message_center_impl(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  longlong lVar6;
  
  lVar6 = func_0x0c4ba58c(2);
  if (lVar6 == 0) {
    func_0x0c130d20(3,0x2cbb8940,0x2cb7aa24,0x2cd2a378);
  }
  else {
    lVar6 = func_0x0c4ba58c(5);
    if (lVar6 == 8) {
      uVar4 = func_0x0c4cb63c(8);
      return uVar4;
    }
    iVar2 = func_0x0c4ba58c(0xd);
    uVar1 = func_0x0c4ba58c(2);
    func_0x0c4cb35c(uVar1);
    iVar3 = func_0x0c4cb3a8();
    uVar5 = iVar2 - 1U & 0xff;
    if ((iVar3 != 0) && (uVar5 < *(byte *)(iVar3 + 8))) {
      uVar4 = func_0x0c4cb63c(*(undefined1 *)(iVar3 + uVar5 * 0xc + 0xc));
      func_0x0c4cb620(iVar3);
      return uVar4;
    }
    func_0x0c130d20(3,0x2cbb8958,0x2cb7aa24,0x2cd2a378,uVar1,uVar5);
    func_0x0c4cb620(iVar3);
  }
  return 0;
}


