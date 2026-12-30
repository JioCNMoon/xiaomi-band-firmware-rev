// message_btn_cb @ 0xc4112ee  (FUN_0c3a2658)

uint message_btn_cb(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar3 = (short)param_1 * 0x68;
  uVar5 = param_2;
  do {
    iVar1 = uVar5 * 2;
    iVar2 = uVar5 * 2;
    uVar5 = uVar5 + 2;
    uVar4 = (uint)*(ushort *)(iVar3 + 0x200cedae + iVar1) +
            (uint)*(ushort *)(iVar3 + 0x200cedac + iVar2);
    if (param_2 < uVar4) {
      param_2 = uVar4;
    }
  } while (uVar5 != 0x30);
  if (param_1 == 1) {
    if (param_2 != 0) {
      if (19999 < param_2) {
        return 20000;
      }
      if ((param_2 * -0x3d70a3d7 >> 2 | param_2 * 0x40000000) < 0x28f5c29) {
        return param_2;
      }
      return (param_2 / 100) * 100 + 100;
    }
  }
  else {
    if (param_1 == 3) {
      if (param_2 == 0) {
        return 10;
      }
      if (param_2 < 0x3c) {
        if ((param_2 * -0x33333333 >> 1 | param_2 * -0x80000000) < 0x1999999a) {
          return param_2;
        }
        return (param_2 / 10 + 1) * 10;
      }
      return 0x3c;
    }
    if (param_1 == 0) {
      if (param_2 == 0) {
        return 0x14;
      }
      if (param_2 < 1000) {
        if ((param_2 * -0x33333333 >> 2 | param_2 * 0x40000000) < 0xccccccd) {
          return param_2;
        }
        return (param_2 / 0x14 + 1) * 0x14;
      }
      return 1000;
    }
  }
  return 100;
}


