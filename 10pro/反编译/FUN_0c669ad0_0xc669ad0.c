// FUN_0c669ad0 @ 0xc669ad0  (thumb)

uint FUN_0c669ad0(void)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  
  if (cRam20127fea == '\0') {
    return 0;
  }
  cVar2 = (char)uRam201282f2;
  cVar3 = (char)uRam201282f4;
  cVar4 = (char)uRam201282f6;
  if (((cRam20128308 != '\x01') && (cRam20128306 == '\0')) && (sRam20128304 != 0x410)) {
    uVar5 = (uint)uRam201282f2;
    cVar1 = (char)sRam20128304;
    if (((cVar2 != cVar1) && (uVar5 = (uint)uRam201282f4, cVar1 != cVar3)) &&
       (uVar5 = (uint)uRam201282f6, cVar1 != cVar4)) {
      return 1;
    }
    if (-1 < (int)(uVar5 << 0x17)) {
      return 1;
    }
  }
  if (cRam20127fea != '\x01') {
    if (((cRam20128322 != '\x01') && (cRam20128320 == '\0')) && (sRam2012831e != 0x410)) {
      uVar5 = (uint)uRam201282f2;
      cVar1 = (char)sRam2012831e;
      if (((cVar1 != cVar2) && (uVar5 = (uint)uRam201282f4, cVar1 != cVar3)) &&
         (uVar5 = (uint)uRam201282f6, cVar1 != cVar4)) {
        return 1;
      }
      if (-1 < (int)(uVar5 << 0x17)) {
        return 1;
      }
    }
    if (((cRam20127fea != '\x02') && (cRam2012833c != '\x01')) && (cRam2012833a == '\0')) {
      if (sRam20128338 == 0x410) {
        return 0;
      }
      uVar5 = (uint)uRam201282f2;
      cVar1 = (char)sRam20128338;
      if (((cVar1 != cVar2) && (uVar5 = (uint)uRam201282f4, cVar1 != cVar3)) &&
         (uVar5 = (uint)uRam201282f6, cVar1 != cVar4)) {
        return 1;
      }
      return ((uVar5 ^ 0x100) << 0x17) >> 0x1f;
    }
  }
  return 0;
}


