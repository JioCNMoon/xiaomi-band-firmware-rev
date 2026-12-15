// FUN_0c9abf00 @ 0xc9abf00  (thumb)

undefined4 FUN_0c9abf00(void)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  if ((cRam2011f3c4 == '\0') &&
     (((cRam2011f3b5 != '\x04' || ((cRam2011f3c3 != '\x12' && (cRam2011f3c3 != '\x06')))) &&
      (cRam2011f409 == '\0')))) {
    uVar6 = (uint)bRam2011f415;
    if (uVar6 != 0) {
      iVar3 = 0x2011f3b0;
      uVar4 = 0;
      do {
        pcVar1 = (char *)(iVar3 + 0xd4);
        uVar5 = uVar4 & 0xff;
        iVar3 = iVar3 + 5;
        if (*pcVar1 == '\0') {
          uRam2011f3b1 = 9;
          iVar3 = FUN_0c9abc74(((uint)*(byte *)(uVar4 * 5 + 0x2011f481) +
                               (uint)*(ushort *)
                                      ((uint)*(byte *)(uVar4 * 5 + 0x2011f480) * 4 + 0x2011f46c)) *
                               0x10000 >> 0x12 & 0xfffffffc);
          if (iVar3 == 0) {
            uVar2 = 0xe5;
            uVar6 = (uint)bRam2011f415;
          }
          else {
            uVar2 = 3;
            uVar6 = (uint)bRam2011f415;
          }
          goto LAB_0c9abf70;
        }
        bVar7 = uVar4 == (uVar6 - 1 & 0xff);
        uVar4 = uVar4 + 1;
        if (bVar7) {
          uVar2 = 0xe5;
          uVar5 = uVar5 + 1 & 0xff;
          goto LAB_0c9abf70;
        }
      } while (uVar4 != 0x1e);
      uVar2 = 0xe5;
      uVar5 = 0x1e;
LAB_0c9abf70:
      if (uVar6 != uVar5) {
        return uVar2;
      }
    }
  }
  else {
    uVar6 = (uint)bRam2011f415;
    if (uVar6 != 0) {
      iVar3 = 0x2011f3b0;
      do {
        *(undefined1 *)(iVar3 + 0xd2) = 0;
        *(undefined1 *)(iVar3 + 0xd4) = 1;
        iVar3 = iVar3 + 5;
      } while (uVar6 * 5 + 0x2011f3b0 != iVar3);
    }
  }
  return 0;
}


