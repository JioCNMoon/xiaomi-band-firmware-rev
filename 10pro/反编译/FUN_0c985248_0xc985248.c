// FUN_0c985248 @ 0xc985248  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_0c985248(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int iStack_28;
  int iStack_24;
  
  bVar5 = bRam2013e93d;
  if (bRam2013e93d == 0) {
    return 0;
  }
  bVar1 = *(byte *)(param_1 + 9);
  if (*(char *)(param_1 + 9) < '\0') {
    bRam2013e930 = 0;
    bRam2013e92f = 0;
    if (*(short *)(param_1 + 0x12) == 6) {
      bRam2013e92f = 0;
      bRam2013e930 = 0;
      return 0;
    }
    if (iRam2013e950 != 0) {
      bRam2013e92f = 0;
      bRam2013e930 = 0;
      return 0;
    }
    bVar3 = bRam2013e92f;
    if (cRam2013e93e == '\0') {
      FUN_0c981584(0x11,0);
      FUN_0c130d20(6,_FUN_0c985394,0x2ccaa634,0x2cdb9a4c,0x2ccaaac0);
      bVar3 = bRam2013e92f;
    }
  }
  else {
    bVar2 = bVar1 & 3;
    bVar3 = bRam2013e92f;
    if ((bVar1 & 3) == 0) {
      if ((bRam2013e930 != 0) && ((int)((uint)bVar1 << 0x1d) < 0)) {
        bRam2013e930 = bVar2;
        if ((bRam2013e92f == 0) && (cRam2013e93e == '\0')) {
          FUN_0c981584(0x11,0);
          FUN_0c130d20(6,_FUN_0c985394,0x2ccaa634,0x2cdb9a4c,0x2cbc87ac);
        }
        bVar3 = bRam2013e92f;
        bVar5 = bRam2013e92f ^ 1;
      }
    }
    else {
      iStack_28 = (int)*(short *)(param_1 + 10);
      iStack_24 = (int)*(short *)(param_1 + 0xc);
      if (bRam2013e930 == 0) {
        bRam2013e930 = 1;
        if (iRam2013e950 == 0) {
          bVar3 = 0;
          if (0 < iRam2013e95c) {
            iVar6 = 0;
            do {
              iVar4 = func_0x0ca00ba0(iRam2013e954 + iVar6 * 0x10,&iStack_28,0);
              iVar6 = iVar6 + 1;
              if (iVar4 != 0) goto FUN_0c985304;
            } while (iVar6 < iRam2013e95c);
          }
        }
        else {
FUN_0c985304:
          bVar3 = bVar5;
          bVar5 = 0;
        }
      }
      else {
        bVar5 = bRam2013e930;
        if (bRam2013e92f != 0) {
          if (iRam2013e950 == 0) {
            bVar5 = bRam2013e92f;
            if (0 < iRam2013e95c) {
              iVar6 = 0;
              do {
                iVar4 = func_0x0ca00ba0(iRam2013e954 + iVar6 * 0x10,&iStack_28,0);
                iVar6 = iVar6 + 1;
                if (iVar4 != 0) goto LAB_0c98536c;
                bVar3 = bRam2013e92f;
              } while (iVar6 < iRam2013e95c);
            }
          }
          else {
LAB_0c98536c:
            bVar3 = bRam2013e92f;
            bVar5 = 0;
          }
        }
      }
    }
  }
  bRam2013e92f = bVar3;
  return bVar5;
}


