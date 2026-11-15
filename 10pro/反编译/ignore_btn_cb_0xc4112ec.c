// ignore_btn_cb @ 0xc4112ec  (FUN_0c3a2658)

uint ignore_btn_cb(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  uVar4 = 0;
  iVar6 = 0;
  iVar3 = (short)param_1 * 0x68;
  do {
    iVar1 = iVar6 * 2;
    iVar2 = iVar6 * 2;
    iVar6 = iVar6 + 2;
    uVar5 = (uint)*(ushort *)(iVar3 + 0x200cedae + iVar1) +
            (uint)*(ushort *)(iVar3 + 0x200cedac + iVar2);
    if (uVar4 < uVar5) {
      uVar4 = uVar5;
    }
  } while (iVar6 != 0x30);
  if (param_1 == 1) {
    if (uVar4 != 0) {
      if (19999 < uVar4) {
        return 20000;
      }
      if ((uVar4 * -0x3d70a3d7 >> 2 | uVar4 * 0x40000000) < 0x28f5c29) {
        return uVar4;
      }
      return (uVar4 / 100) * 100 + 100;
    }
  }
  else {
    if (param_1 == 3) {
      if (uVar4 == 0) {
        return 10;
      }
      if (uVar4 < 0x3c) {
        if ((uVar4 * -0x33333333 >> 1 | uVar4 * -0x80000000) < 0x1999999a) {
          return uVar4;
        }
        return (uVar4 / 10 + 1) * 10;
      }
      return 0x3c;
    }
    if (param_1 == 0) {
      if (uVar4 == 0) {
        return 0x14;
      }
      if (uVar4 < 1000) {
        if ((uVar4 * -0x33333333 >> 2 | uVar4 * 0x40000000) < 0xccccccd) {
          return uVar4;
        }
        return (uVar4 / 0x14 + 1) * 0x14;
      }
      return 1000;
    }
  }
  return 100;
}


