// on_bts_gatts_element_removed @ 0xc21326c  (thumb)

void on_bts_gatts_element_removed(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = *puRam200cab68;
  uVar1 = func_0x0c1c073c(uVar4,0);
  uVar4 = func_0x0c1c073c(uVar4,1);
  func_0x0c435086(uVar1,0xff);
  if (*(char *)((int)puRam200cab68 + 0xd) == '\0') {
    uVar1 = 0x2c697b0f;
  }
  else {
    uVar1 = 0x2c6986ea;
  }
  func_0x0c1e17d8(uVar4,uVar1);
  iVar2 = FUN_0c2102c4();
  if (iVar2 == 0) {
    if (cRam200cab6d == '\0') goto LAB_0c2132b4;
  }
  else if (cRam200cab6d != '\0') goto LAB_0c2132b4;
  cRam200cab6d = (char)iVar2;
  iVar2 = func_0x0c1c075e(iRam200caa68);
  for (iVar3 = 0; iVar3 != iVar2; iVar3 = iVar3 + 1) {
    uVar1 = func_0x0c1c073c(iRam200caa68,iVar3);
    uVar1 = func_0x0c1c073c(uVar1,1);
    if (cRam200cab6d == '\0') {
      func_0x0c1bbaba(uVar1,1);
    }
    else {
      func_0x0c1bba44();
    }
  }
LAB_0c2132b4:
  if ((iRam200caa68 != 0) && ((iVar2 = func_0x0c1c075e(), iVar2 == 8 || (iVar2 == 6)))) {
    func_0x0c06b0e8(6,0x2c698711,0x2c6985c5,0x2c6993d1);
    func_0x0c1bc880(iRam200caa5c);
    iVar2 = iRam200caa5c;
    iVar3 = func_0x0c1bbd02(iRam200caa5c);
    iVar2 = (int)(short)((*(short *)(iVar2 + 0x1a) + 1) - *(short *)(iVar2 + 0x16));
    if (iVar2 <= iVar3) {
      func_0x0c06b0e8(6,0x2c69872d,0x2c6985c5,0x2c6993d1);
      func_0x0c1c2ca0(iRam200caa5c,iVar2,1);
    }
  }
  uRam200ca9f8 = 0;
  return;
}


