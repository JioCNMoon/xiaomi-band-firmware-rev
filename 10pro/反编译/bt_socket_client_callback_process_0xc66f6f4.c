// bt_socket_client_callback_process @ 0xc66f6f4  (FUN_0c3a2658)

undefined4 bt_socket_client_callback_process(void)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  if ((cRam2012885c == '\0') &&
     (((cRam2012884d != '\x04' || ((cRam2012885b != '\x12' && (cRam2012885b != '\x06')))) &&
      (cRam201288a1 == '\0')))) {
    uVar6 = (uint)bRam201288ad;
    if (uVar6 != 0) {
      iVar3 = 0x20128848;
      uVar4 = 0;
      do {
        pcVar1 = (char *)(iVar3 + 0xd4);
        uVar5 = uVar4 & 0xff;
        iVar3 = iVar3 + 5;
        if (*pcVar1 == '\0') {
          uRam20128849 = 9;
          iVar3 = func_0x0c66f468(((uint)*(byte *)(uVar4 * 5 + 0x20128919) +
                                  (uint)*(ushort *)
                                         ((uint)*(byte *)(uVar4 * 5 + 0x20128918) * 4 + 0x20128904))
                                  * 0x10000 >> 0x12 & 0xfffffffc);
          if (iVar3 == 0) {
            uVar2 = 0xe5;
            uVar6 = (uint)bRam201288ad;
          }
          else {
            uVar2 = 3;
            uVar6 = (uint)bRam201288ad;
          }
          goto LAB_0c66f764;
        }
        bVar7 = uVar4 == (uVar6 - 1 & 0xff);
        uVar4 = uVar4 + 1;
        if (bVar7) {
          uVar2 = 0xe5;
          uVar5 = uVar5 + 1 & 0xff;
          goto LAB_0c66f764;
        }
      } while (uVar4 != 0x1e);
      uVar2 = 0xe5;
      uVar5 = 0x1e;
LAB_0c66f764:
      if (uVar6 != uVar5) {
        return uVar2;
      }
    }
  }
  else {
    uVar6 = (uint)bRam201288ad;
    if (uVar6 != 0) {
      iVar3 = 0x20128848;
      do {
        *(undefined1 *)(iVar3 + 0xd2) = 0;
        *(undefined1 *)(iVar3 + 0xd4) = 1;
        iVar3 = iVar3 + 5;
      } while (uVar6 * 5 + 0x20128848 != iVar3);
    }
  }
  return 0;
}


