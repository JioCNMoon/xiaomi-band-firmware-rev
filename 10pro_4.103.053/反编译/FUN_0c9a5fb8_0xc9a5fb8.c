// FUN_0c9a5fb8 @ 0xc9a5fb8  (thumb)

uint FUN_0c9a5fb8(void)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  
  if (cRam2011eb56 == '\0') {
    return 0;
  }
  cVar2 = (char)uRam2011ee5e;
  cVar3 = (char)uRam2011ee60;
  cVar4 = (char)uRam2011ee62;
  if (((cRam2011ee74 != '\x01') && (cRam2011ee72 == '\0')) && (sRam2011ee70 != 0x410)) {
    uVar5 = (uint)uRam2011ee5e;
    cVar1 = (char)sRam2011ee70;
    if (((cVar2 != cVar1) && (uVar5 = (uint)uRam2011ee60, cVar1 != cVar3)) &&
       (uVar5 = (uint)uRam2011ee62, cVar1 != cVar4)) {
      return 1;
    }
    if (-1 < (int)(uVar5 << 0x17)) {
      return 1;
    }
  }
  if (cRam2011eb56 != '\x01') {
    if (((cRam2011ee8e != '\x01') && (cRam2011ee8c == '\0')) && (sRam2011ee8a != 0x410)) {
      uVar5 = (uint)uRam2011ee5e;
      cVar1 = (char)sRam2011ee8a;
      if (((cVar1 != cVar2) && (uVar5 = (uint)uRam2011ee60, cVar1 != cVar3)) &&
         (uVar5 = (uint)uRam2011ee62, cVar1 != cVar4)) {
        return 1;
      }
      if (-1 < (int)(uVar5 << 0x17)) {
        return 1;
      }
    }
    if (((cRam2011eb56 != '\x02') && (cRam2011eea8 != '\x01')) && (cRam2011eea6 == '\0')) {
      if (sRam2011eea4 == 0x410) {
        return 0;
      }
      uVar5 = (uint)uRam2011ee5e;
      cVar1 = (char)sRam2011eea4;
      if (((cVar1 != cVar2) && (uVar5 = (uint)uRam2011ee60, cVar1 != cVar3)) &&
         (uVar5 = (uint)uRam2011ee62, cVar1 != cVar4)) {
        return 1;
      }
      return ((uVar5 ^ 0x100) << 0x17) >> 0x1f;
    }
  }
  return 0;
}


