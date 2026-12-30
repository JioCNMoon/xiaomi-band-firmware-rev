// FUN_0c11c73c @ 0xc11c73c  (thumb)

undefined4 FUN_0c11c73c(void)

{
  short sVar1;
  int iVar2;
  undefined4 in_r3;
  uint uVar3;
  
  uVar3 = (uint)uRam200bcf18;
  if ((uint)uRam200bcf32 <= uVar3 + 4) {
    uVar3 = uRam200bcf32 - 5 & 0xff;
  }
  iVar2 = app_home_slient_back(uVar3 + 0x11 & 0xffff);
  if (iVar2 != 0) {
    *(undefined2 *)(iVar2 + 4) = 4;
    *(undefined1 *)(iVar2 + 0xc) = 0;
    *(undefined1 *)(iVar2 + 0xd) = 0xd6;
    *(char *)(iVar2 + 0xe) = (char)((ushort)sRam200bcf1a >> 8);
    sVar1 = sRam200bcf1a;
    *(char *)(iVar2 + 0x10) = (char)uVar3;
    *(char *)(iVar2 + 0xf) = (char)sVar1;
    func_0x0c4349f0(iVar2 + 0x11,iRam200bcf14,uVar3,sVar1,in_r3);
    sVar1 = (short)uVar3;
    *(short *)(iVar2 + 2) = sVar1 + 5;
    iVar2 = media_player_bt_event_cb(iVar2);
    if (iVar2 != 0) {
      iRam200bcf14 = iRam200bcf14 + uVar3;
      uRam200bcf18 = uRam200bcf18 - sVar1;
      sRam200bcf1a = sRam200bcf1a + sVar1;
      return 1;
    }
  }
  return 0;
}


