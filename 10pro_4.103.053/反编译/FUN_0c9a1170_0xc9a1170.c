// FUN_0c9a1170 @ 0xc9a1170  (thumb)

uint FUN_0c9a1170(uint param_1)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  ushort auStack_68 [4];
  undefined1 auStack_60 [80];
  
  if (0xf < bRam2011eb4a) {
    puVar7 = (undefined4 *)0x2011eb28;
    auStack_60[0] = 6;
    do {
      puVar7 = puVar7 + 1;
      if ((code *)*puVar7 != (code *)0x0) {
        param_1 = (*(code *)*puVar7)(9,auStack_60);
      }
    } while (puVar7 != (undefined4 *)0x2011eb34);
    return param_1;
  }
  FUN_0c9a7d2c(0x2011eaf4);
  uVar1 = uRam2011eb48;
  bVar5 = (byte)uRam2011eb48 | 0x80;
  bVar2 = uRam2011eb48._1_1_;
  uRam2011eb48 = uRam2011eb48 | 0x80;
  if (uRam2011eb48 != 0) {
    uVar6 = bVar2 & 0xf;
    if ((uVar1 & 0xf00) == 0) {
      uVar8 = 8;
      iVar3 = 0x2011eab8;
      iVar4 = 0x2011ea04;
      do {
        param_1 = 1 << (uVar6 & 0xff);
        uVar6 = uVar6 + 1;
        if ((*(char *)(iVar3 + 0x2f) != '\0') && ((bVar5 & uVar8) != 0)) goto LAB_0c9a102c;
        uVar8 = param_1 & 0xff;
        iVar3 = iVar4;
        iVar4 = iVar4 + 0x3c;
      } while (uVar6 <= bRam2011eb47);
    }
    else {
LAB_0c9a102c:
      if (cRam2011e7c4 != '\0') {
        FUN_0c9a8310(0);
      }
      auStack_68[0] = 0x219;
      FUN_0c9a1be8(auStack_68);
      uRam2011ea33 = 0;
      uVar1 = uRam2011eb48 >> 8 & 0xf0;
      uRam2011eb48 = uVar1 << 8;
      if (((sRam2011ea06 != 0 || sRam2011ea04 != 0) || sRam2011ea08 != 0) ||
          ((cRam2011ea0a != '\0' || cRam2011ea0b != '\0') || cRam2011ea0c != '\0')) {
        uRam2011eb48._1_1_ = (byte)uVar1;
        uRam2011eb48 = CONCAT11(uRam2011eb48._1_1_,1);
      }
      uRam2011ea6f = 0;
      if (((cRam2011ea47 != '\0' || cRam2011ea46 != '\0') || cRam2011ea48 != '\0') ||
          ((sRam2011ea42 != 0 || sRam2011ea40 != 0) || sRam2011ea44 != 0)) {
        uRam2011eb48 = uRam2011eb48 | 2;
      }
      uRam2011eaab = 0;
      if (((sRam2011ea7c != 0 || sRam2011ea7e != 0) || sRam2011ea80 != 0) ||
          ((cRam2011ea82 != '\0' || cRam2011ea83 != '\0') || cRam2011ea84 != '\0')) {
        uRam2011eb48 = uRam2011eb48 | 4;
      }
      uRam2011eae7 = 0;
      param_1 = (uint)bRam2011eac0;
      if (((cRam2011eabf != '\0' || cRam2011eabe != '\0') || bRam2011eac0 != 0) ||
          ((sRam2011eaba != 0 || sRam2011eab8 != 0) || sRam2011eabc != 0)) {
        uRam2011eb48 = uRam2011eb48 | 8;
      }
    }
  }
  if (cRam2011eb45 == '\0') {
    if ((char)bVar5 < '\0') {
      puVar7 = (undefined4 *)0x2011eb28;
      bRam2011eb4a = bRam2011eb4a & 0xcf;
      auStack_68[0] = auStack_68[0] & 0xff00;
      do {
        puVar7 = puVar7 + 1;
        if ((code *)*puVar7 != (code *)0x0) {
          param_1 = (*(code *)*puVar7)(9,auStack_68);
        }
      } while (puVar7 != (undefined4 *)0x2011eb34);
    }
  }
  else if ((char)bVar5 < '\0') {
    bRam2011eb4a = bRam2011eb4a | 0x30;
  }
  else {
    bRam2011eb4a = bRam2011eb4a | 0x20;
  }
  return param_1;
}


