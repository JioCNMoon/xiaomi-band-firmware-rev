// FUN_0c40413c @ 0xc40413c  (FUN_0c3a2658)

uint FUN_0c40413c(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  undefined8 in_d7;
  char acStack_20 [12];
  
  uVar3 = (uint)((ulonglong)in_d7 >> 0x20);
  if (uRam2010d4cc < uVar3) {
    if (uVar3 < 7) {
LAB_0c40421e:
      iVar2 = 0;
    }
    else if (uVar3 < 0xc) {
LAB_0c40431c:
      iVar2 = 1;
    }
    else if (uVar3 < 0x11) {
LAB_0c404320:
      iVar2 = 2;
    }
    else if (uVar3 < 0x16) {
LAB_0c404324:
      iVar2 = 3;
    }
    else if (uVar3 < 0x1b) {
LAB_0c404328:
      iVar2 = 4;
    }
    else if (uVar3 < 0x20) {
LAB_0c40432c:
      iVar2 = 5;
    }
    else if (uVar3 < 0x25) {
LAB_0c404330:
      iVar2 = 6;
    }
    else if (uVar3 < 0x2a) {
LAB_0c404334:
      iVar2 = 7;
    }
    else if (uVar3 < 0x2f) {
LAB_0c404338:
      iVar2 = 8;
    }
    else if (uVar3 < 0x34) {
LAB_0c40433c:
      iVar2 = 9;
    }
    else {
      if (0x38 < uVar3) goto LAB_0c4041ce;
LAB_0c40418c:
      iVar2 = 10;
    }
    uVar3 = iVar2 * 5 + 2;
    uRam2010d4cc = uVar3;
    readjust_scroll(acStack_20,0x14);
    readjust_scroll(acStack_20,0x15);
    cVar5 = acStack_20[0];
LAB_0c40423a:
    puVar1 = (uint *)0x2cd19b10;
    uVar4 = 0;
    do {
      if (uVar3 < *puVar1) break;
      uVar4 = puVar1[1];
      puVar1 = puVar1 + 2;
      if (0x5db < (int)uVar4) {
        uVar4 = 0x5dc;
      }
    } while (puVar1 != (uint *)0x2cd19e70);
    if (cVar5 == '\x01') {
LAB_0c404262:
      if (fRam2010d434 == 39.0 || fRam2010d434 < 39.0 != NAN(fRam2010d434)) goto LAB_0c4041fa;
    }
    if (0x4af < (int)uVar4) {
      uVar4 = 0x4b0;
    }
  }
  else {
    if (uVar3 < 4) goto LAB_0c40421e;
    if (uVar3 < 9) goto LAB_0c40431c;
    if (uVar3 < 0xe) goto LAB_0c404320;
    if (uVar3 < 0x13) goto LAB_0c404324;
    if (uVar3 < 0x18) goto LAB_0c404328;
    if (uVar3 < 0x1d) goto LAB_0c40432c;
    if (uVar3 < 0x22) goto LAB_0c404330;
    if (uVar3 < 0x27) goto LAB_0c404334;
    if (uVar3 < 0x2c) goto LAB_0c404338;
    if (uVar3 < 0x31) goto LAB_0c40433c;
    if (uVar3 < 0x36) goto LAB_0c40418c;
LAB_0c4041ce:
    uRam2010d4cc = uVar3;
    readjust_scroll(acStack_20,0x14);
    cVar5 = acStack_20[0];
    readjust_scroll(acStack_20,0x15);
    if (uVar3 < 110000) {
      if (59999 < uVar3) goto LAB_0c4041f2;
      goto LAB_0c40423a;
    }
    if (acStack_20[0] == '\x01') {
      if (cVar5 == '\x01') {
        func_0x0c130d20(3,0x2cb88bec,0x2cb88b68,0x2cd19e70);
        uVar4 = 2000;
        goto LAB_0c404262;
      }
    }
    else {
LAB_0c4041f2:
      if (cVar5 == '\x01') goto LAB_0c40423a;
    }
    uVar4 = 0x4b0;
  }
LAB_0c4041fa:
  if ((cRam2010d438 == '\x01') && (599 < (int)uVar4)) {
    uVar4 = 600;
  }
  if (cRam200cecc0 == '\x02') {
    if (uVar3 < 0x1771) {
      iVar2 = func_0x0c21bd2c(0x2010d440);
      if ((iVar2 != 0) || (cRam2010d438 == '\0')) {
        func_0x0c2239dc(0x2010d440);
        func_0x0c130d20(6,0x2cb88ba0,0x2cb88b68,0x2cd19ff4);
        cRam2010d438 = 1;
        return uVar4;
      }
    }
    else {
      iVar2 = func_0x0c21bd2c(0x2010d440);
      if ((iVar2 == 0) && (cRam2010d438 == -1)) {
        func_0x0c130d20(6,0x2cb88c14,0x2cb88b68,0x2cd19afc);
        func_0x0c21bd0c(uRam2010d4c8);
        func_0x0c223b84(0x2010d440,&UNK_0c4c3ec9,10000,0,0);
        cRam2010d438 = '\0';
      }
    }
  }
  return uVar4;
}


