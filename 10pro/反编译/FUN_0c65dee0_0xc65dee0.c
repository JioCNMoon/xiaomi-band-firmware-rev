// FUN_0c65dee0 @ 0xc65dee0  (thumb)

uint FUN_0c65dee0(void)

{
  int iVar1;
  uint uVar2;
  
  if (cRam201279c5 == '\0') {
    return 4;
  }
  if (cRam200e09a6 == '\x01') {
    if (bRam20127920 == 0) {
      uVar2 = 0xe5;
    }
    else {
      if (cRam201279b2 == '\0') {
        return 3;
      }
      if (sRam2012795c != 0x410) {
        if (cRam201279b2 == '\x01') {
          return 3;
        }
        if (sRam2012795e != 0x410) {
          if (cRam201279b2 == '\x02') {
            return 3;
          }
          if (sRam20127960 != 0x410) {
            return 3;
          }
        }
      }
      uRam201278bc = 0x2a;
      uVar2 = FUN_0c66a198();
      if (uVar2 == 0) {
        FUN_0c660d00(uRam201278cc,10000);
        uVar2 = (uint)bRam20127958;
        if ((uVar2 == 0) && (bRam20127920 = bRam20127958, cRam20127908 == '\0')) {
          uRam201278bc = 0x1e;
          iVar1 = FUN_0c6624cc();
          if (iVar1 == 0) {
            FUN_0c660d00(uRam201278cc,10000);
            if (bRam20127958 == 0) {
              cRam20127908 = 1;
              return 0;
            }
            FUN_0c130d20(3,0x2cc17edc);
          }
          else {
            FUN_0c130d20(3,0x2cc17f04,iVar1);
          }
          return 3;
        }
      }
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


