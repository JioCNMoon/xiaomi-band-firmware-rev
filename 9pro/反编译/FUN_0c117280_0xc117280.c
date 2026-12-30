// FUN_0c117280 @ 0xc117280  (thumb)

int FUN_0c117280(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar3 = uRam200bc6f8;
  uVar4 = uRam200bc6f4;
  if (-1 < (int)((uint)bRam200bc711 << 0x1d)) {
    if (uRam200bc6e4 < uRam200bc6f8) {
      return 0xe0;
    }
    if (cRam200bc6d4 == '\x02') {
      if (((cRam200bc6d6 == '\0') && (cRam200bcef0 == '\x01')) && (cRam200bcf15 != '\0')) {
        if (cRam200bcf04 != '\0') {
          return 0xe6;
        }
        if (((uRam200bc6f8 & 0xffff) <= (uint)uRam200bcf9a) &&
           (((sRam200bcf98 == 0 || (iVar2 = FUN_0c44e05c(uRam200bcef5), iVar2 == 0)) ||
            (*(char *)(iVar2 + 10) == '\0')))) {
          uRam200bcf92 = 0;
          uRam200bcef1 = 10;
          uRam200bcfa4 = uVar4;
          uRam200bcf9c = (undefined2)uVar3;
          uVar1 = uRam200bcf94 >> 2;
          if ((0x1f < uRam200bcf94) || (cRam200bcf45 == '\0')) {
            iVar2 = FUN_0c11d5b0();
            if (iVar2 != 0) {
              uRam200bcef1 = 0;
              return iVar2;
            }
            cRam200bcef0 = 7;
            return 0;
          }
          uVar3 = (uVar1 - 4) * 4 & 0xff;
          cRam200bcef0 = '\a';
          uRam200bcf16 = uVar1;
          if (uVar3 < 0x10) {
            lvx_notification_insert_many_message((uVar3 + 0x15 & 0xff) + 0x200bcef0);
            return 0;
          }
        }
      }
    }
    else {
      if (cRam200bc6d4 != '\x03') {
        if (cRam200bc6d4 != '\x04') {
          return 0xea;
        }
        iVar2 = scroll_hidden_cb(uRam200bc6f8 & 0xffff,uRam200bc6f4);
        return iVar2;
      }
      if (cRam200bcf04 == '\x01') {
        if (bRam200bcf44 != 0) {
          return 4;
        }
        if ((uint)uRam200bcf48 * 0x10 < uRam200bc6f8) {
          return 0xe0;
        }
        if (cRam200bcf4b == '\0') {
          return 0xe6;
        }
        uRam200bcf50 = uRam200bc6f8;
        bRam200bcf8f = bRam200bcf8f & 0xfe;
        uRam200bcf58 = uRam200bc6f4;
        uRam200bcf54 = (uint)bRam200bcf44;
        iVar2 = FUN_0c44e1dc();
        return iVar2;
      }
    }
  }
  return 3;
}


