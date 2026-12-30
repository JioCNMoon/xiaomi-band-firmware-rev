// FUN_0c117810 @ 0xc117810  (thumb)

int FUN_0c117810(void)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  
  if (cRam200bc6d4 == '\x02') {
    if (cRam200bc6d6 == '\0') {
      uRam200bcf49 = uRam200bc710;
      if ((byte)uRam200bcef0 != '\x01') {
        uRam200bcf49 = uRam200bc710;
        return 0xeb;
      }
      if ((cRam200bcf44 == '\0') || (cRam200bcf01 == -0x1f)) {
        uVar3 = 3;
        uRam200bcf92 = 0;
        uRam200bcf4b = 3;
        uRam200bcf96 = 0;
        uRam200bcf4c = 0;
        uRam200bcf54 = 0;
        uRam200bcf98 = 0;
        uRam200bcf15 = 0;
        cVar1 = cRam200bcf44;
        if (cRam200bcf44 != '\0') {
          uVar3 = 4;
          cVar1 = '\x04';
        }
        uRam200bcef0._0_2_ = CONCAT11(uVar3,1);
        iVar2 = FUN_0c11d5b0(cVar1);
        if (iVar2 == 0) {
          uRam200bcef0 = CONCAT31(uRam200bcef0._1_3_,5);
          return 0;
        }
        uRam200bcef0._0_2_ = (ushort)(byte)uRam200bcef0;
        return iVar2;
      }
      cRam200bcf44 = cRam200bc6d6;
    }
  }
  else {
    if (cRam200bc6d4 == '\x03') {
      if (cRam200bcf04 != '\x01') {
        return 3;
      }
      iVar2 = FUN_0c44e018(0x12fc,0);
      if (iVar2 != 0) {
        return iVar2;
      }
      uRam200bcef0 = 10;
      cRam200bcf04 = 2;
      uRam200bcf06 = 0;
      uRam200bcf8e = 0;
      bRam200bcf8f = bRam200bcf8f | 8;
      judge_top_hide_icon(0x200bcf28,0x6a,0x14);
      return 0;
    }
    if (cRam200bc6d4 != '\x04') {
      return 0xea;
    }
    if ((uRam200bcef0 & 0xff) == 1) {
      iVar2 = apply_icon_manager();
      return iVar2;
    }
  }
  return 3;
}


