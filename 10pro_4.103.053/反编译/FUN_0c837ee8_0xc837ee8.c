// FUN_0c837ee8 @ 0xc837ee8  (thumb)

undefined4 FUN_0c837ee8(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puStack_8c;
  longlong lStack_88;
  undefined1 auStack_80 [24];
  uint uStack_68;
  undefined1 auStack_54 [12];
  int iStack_48;
  uint uStack_44;
  int iStack_40;
  
  if ((iRam20115d48 == 0) || (param_1 == (undefined1 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2ccb3520,0x2ccbb310,0x2cdedb5c);
    return 0;
  }
  if (param_1[99] == '\0') {
    if (param_1[0x22] != '\0') {
LAB_0c837f18:
      puStack_8c = param_1 + 0x22;
      iVar1 = FUN_0c83d544(puStack_8c,0x2ccef414);
      if (iVar1 != 0) goto LAB_0c837f82;
LAB_0c837f2c:
      if (iRam20115d48 == 0) {
        FUN_0ca4ef40(3,0,0x2cc6d22c,0x2ccbb310,0x2cdedb2c);
        goto LAB_0c837f80;
      }
    }
    puStack_8c = param_1 + 99;
    if (*(short *)(iRam20115d48 + 0xe6) != 0) {
      iVar1 = 0;
      do {
        iVar3 = iRam20115d48;
        iVar4 = iVar1 * 0x62;
        iVar2 = FUN_0c83d544(iVar4 + 0xe8 + iRam20115d48,param_1 + 0xa4);
        iVar1 = iVar1 + 1;
        if (iVar2 == 0) {
          FUN_0c83d578(puStack_8c,iVar4 + 0x109 + iVar3,0x40);
          goto LAB_0c837f80;
        }
      } while ((iVar1 < (int)(uint)*(ushort *)(iRam20115d48 + 0xe6)) && (iVar1 != 10));
    }
    FUN_0ca4ef40(4,0,0x2ccb336c,0x2ccbb310,0x2cdedb2c,param_1 + 0xa4);
  }
  else {
    iVar1 = FUN_0c83d544(param_1 + 99,0x2ccef414);
    if (iVar1 == 0) {
      if (param_1[0x22] != '\0') goto LAB_0c837f18;
      goto LAB_0c837f2c;
    }
  }
LAB_0c837f80:
  puStack_8c = param_1 + 99;
LAB_0c837f82:
  uRam20115cb0 = *param_1;
  puRam20115cac = puStack_8c;
  iVar1 = FUN_0c837278();
  uRam20115cb3 = iVar1 == 1;
  uRam20115cb8 = FUN_0c836b00(param_1);
  lStack_88 = FUN_0ca4fa14(0);
  if (lStack_88 != -1) {
    iVar1 = FUN_0ca52f8c(&lStack_88,auStack_80);
    if (iVar1 != 0) {
      if (uStack_68 < 7) {
        uRam20115cbc = uStack_68;
        return 0x20115cac;
      }
      uRam20115cbc = 0;
      return 0x20115cac;
    }
  }
  iVar1 = FUN_0c837084(param_1,auStack_54);
  if (iVar1 == 0) {
    uRam20115cbc = 0;
  }
  else {
    if (uStack_44 < 2) {
      iVar1 = uStack_44 + 0xd;
    }
    else {
      iVar1 = uStack_44 + 1;
    }
    if (uStack_44 < 2) {
      iStack_40 = iStack_40 + 0x76b;
    }
    else {
      iStack_40 = iStack_40 + 0x76c;
    }
    iVar3 = iStack_40;
    if (iStack_40 < 0) {
      iVar3 = iStack_40 + 3;
    }
    uRam20115cbc = (((iStack_48 + 1 + iVar1 * 2 + ((iVar1 + 1) * 3) / 5 + iStack_40 + (iVar3 >> 2))
                    - iStack_40 / 100) + iStack_40 / 400) % 7;
    if ((int)uRam20115cbc < 0) {
      uRam20115cbc = uRam20115cbc + 7;
    }
  }
  return 0x20115cac;
}


