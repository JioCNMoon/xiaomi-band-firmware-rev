// FUN_0c9a0fb8 @ 0xc9a0fb8  (thumb)

void FUN_0c9a0fb8(void)

{
  uint uVar1;
  ushort uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  ushort auStack_68 [42];
  
  bVar3 = (byte)uRam2011eb48;
  if (uRam2011eb48 != 0) {
    uVar6 = uRam2011eb48._1_1_ & 0xf;
    if ((uRam2011eb48 & 0xf00) == 0) {
      uVar8 = 8;
      iVar4 = 0x2011eab8;
      iVar5 = 0x2011ea04;
      do {
        uVar1 = uVar6 & 0xff;
        uVar6 = uVar6 + 1;
        if ((*(char *)(iVar4 + 0x2f) != '\0') && (((byte)uRam2011eb48 & uVar8) != 0))
        goto LAB_0c9a102c;
        uVar8 = 1 << uVar1 & 0xff;
        iVar4 = iVar5;
        iVar5 = iVar5 + 0x3c;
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
      uVar2 = uRam2011eb48 >> 8 & 0xf0;
      uRam2011eb48 = uVar2 << 8;
      if (((sRam2011ea06 != 0 || sRam2011ea04 != 0) || sRam2011ea08 != 0) ||
          ((cRam2011ea0a != '\0' || cRam2011ea0b != '\0') || cRam2011ea0c != '\0')) {
        uRam2011eb48._1_1_ = (byte)uVar2;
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
      if (((cRam2011eabf != '\0' || cRam2011eabe != '\0') || cRam2011eac0 != '\0') ||
          ((sRam2011eaba != 0 || sRam2011eab8 != 0) || sRam2011eabc != 0)) {
        uRam2011eb48 = uRam2011eb48 | 8;
      }
    }
  }
  if (cRam2011eb45 == '\0') {
    if ((char)bVar3 < '\0') {
      puVar7 = (undefined4 *)0x2011eb28;
      bRam2011eb4a = bRam2011eb4a & 0xcf;
      auStack_68[0] = auStack_68[0] & 0xff00;
      do {
        puVar7 = puVar7 + 1;
        if ((code *)*puVar7 != (code *)0x0) {
          (*(code *)*puVar7)(9,auStack_68);
        }
      } while (puVar7 != (undefined4 *)0x2011eb34);
    }
  }
  else if ((char)bVar3 < '\0') {
    bRam2011eb4a = bRam2011eb4a | 0x30;
  }
  else {
    bRam2011eb4a = bRam2011eb4a | 0x20;
  }
  return;
}


