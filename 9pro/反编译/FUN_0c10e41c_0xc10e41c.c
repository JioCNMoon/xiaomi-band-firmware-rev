// FUN_0c10e41c @ 0xc10e41c  (thumb)

undefined4 FUN_0c10e41c(void)

{
  undefined4 uVar1;
  bool bVar2;
  
  if ((uRam200bcd4c >> 8 == 0x10) || (cRam200bcbff == ' ')) {
LAB_0c10e45a:
    uVar1 = 0;
  }
  else {
    if (uRam200bcd4c >> 8 == 2) {
      if (uRam200bcd3a - 0x11 < 2) goto LAB_0c10e45a;
      bVar2 = (uRam200bcd3a & 0xf0) == 0xd0;
    }
    else {
      bVar2 = iRam200bcd50 == 0;
    }
    if (bVar2) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0x3a;
    }
  }
  return uVar1;
}


