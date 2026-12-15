// FUN_0c96f444 @ 0xc96f444  (thumb)

uint FUN_0c96f444(uint param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  uVar2 = FUN_0c970e28();
  if ((param_1 & ~uVar2) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0c970e28();
    uVar2 = uVar4;
  }
  param_1 = param_1 & uVar2;
  if (param_1 == 0) {
    return uVar4;
  }
  piVar5 = (int *)0x2ce0e94c;
  uVar4 = 0;
  uVar2 = uRam2011c108;
  do {
    while( true ) {
      piVar5 = piVar5 + 1;
      if ((((*piVar5 != 0) && ((int)((param_1 >> (uVar4 & 0xff)) << 0x1f) < 0)) &&
          ((1 << (uVar4 & 0xff) & ~uVar2) == 0)) && (uVar4 != 0)) break;
      uVar4 = uVar4 + 1;
      if (piVar5 == (int *)0x2ce0e99c) goto LAB_0c96f0f0;
    }
    FUN_0c970adc();
    uVar4 = uVar4 + 1;
    uVar2 = uRam2011c108;
  } while (piVar5 != (int *)0x2ce0e99c);
LAB_0c96f0f0:
  uRam2011c108 = uVar2 & ~param_1;
  FUN_0c970c44();
  FUN_0c970c10(1);
  FUN_0c96e980(uRam2011c108);
  FUN_0c96e4a0(uRam2011c108);
  iVar3 = FUN_0c970bfc();
  if (((iVar3 != 0) && (cRam2011b7a7 == '\0')) &&
     ((cRam2011b7a8 != '\0' && (cRam2011b7a7 = '\x01', cRam200ebe8c != '\a')))) {
    if (cRam2011b7a4 == '\0') {
      iVar3 = FUN_0c970bfc();
      if ((iVar3 == 0) && (cRam2011b7a6 == '\0')) goto LAB_0c96f118;
      if (cRam2011b7a4 == '\0') {
        cRam2011b7a6 = cRam2011b7a4;
      }
    }
    FUN_0c96ed9c();
  }
LAB_0c96f118:
  uVar2 = (uint)bRam2011c1ad;
  if ((*(char *)(uVar2 + 0x2011c13c) == '\0') && (bRam2011c16e < 2)) {
    uVar1 = FUN_0c971238(0x88);
    uVar4 = (uint)bRam2011c1ad;
    *(undefined2 *)(uVar2 * 2 + 0x2011c140) = uVar1;
    FUN_0c9711dc(0x88,*(ushort *)(uVar4 * 2 + 0x2011c140) | 3);
    *(undefined1 *)(bRam2011c1ad + 0x2011c13c) = 1;
  }
  FUN_0c9711a0(0xc4);
  FUN_0c97114c(0x32);
  bRam200ebe93 = (byte)(1 << bRam2011c1ad) | bRam200ebe93;
  return 0;
}


