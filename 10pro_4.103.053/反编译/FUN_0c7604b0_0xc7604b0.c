// FUN_0c7604b0 @ 0xc7604b0  (thumb)

undefined4 FUN_0c7604b0(undefined4 *param_1)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_128 [260];
  
  if (cRam2010dad4 == '\0') {
    cRam2010dad4 = '\x01';
    uRam2010def0 = FUN_0c8a60d0();
    pbVar8 = (byte *)0x2cddb6d8;
LAB_0c7605ca:
    do {
      uVar6 = (uint)*pbVar8;
      if (-1 < (int)((0x222087U >> (uVar6 - 0x61 & 0xff)) << 0x1f)) {
        uVar3 = 1;
        goto LAB_0c7605c0;
      }
      if (uVar6 == 0x72) {
        uVar3 = FUN_0c760348(1,*(undefined4 *)(pbVar8 + 4));
        goto LAB_0c7605c0;
      }
      uVar5 = FUN_0c7602dc(1);
      bVar1 = pbVar8[8];
      func_0x0c596e18(auStack_128,0,0xff);
      switch(bVar1) {
      case 1:
        iVar7 = FUN_0ca53f70(0x2cc8a5b8,0);
        iVar10 = FUN_0ca53f70(0x2cc8a5c8,0);
        FUN_0ca4ef40(6,0,0x2cc8a5d8,0x2cbe2cf8,0x2cddb6c8,iVar7,iVar10);
        uVar3 = iVar7 == 0 && iVar10 == 0;
        break;
      case 2:
        FUN_0c54c588(uVar5,auStack_128,0x2ccef414);
        FUN_0ca4ef40(6,0,0x2cc8a610,0x2cbe2cf8,0x2cddb6c8,auStack_128);
        iVar7 = func_0x0c597140(auStack_128,0x2cd146e4);
        uVar3 = iVar7 == 0;
        break;
      case 3:
        FUN_0c54c588(uVar5,auStack_128,0x2ccef414);
        FUN_0ca4ef40(6,0,0x2cc8a630,0x2cbe2cf8,0x2cddb6c8,auStack_128);
        iVar7 = FUN_0ca4803c(auStack_128);
        uVar3 = iVar7 == 1;
        break;
      case 4:
        goto code_r0x0c76060e;
      default:
        iVar10 = FUN_0c54c588(uVar5,auStack_128,0x2ccef414);
        iVar7 = iVar10;
        if (iVar10 < 1) {
          iVar7 = 0;
        }
        uVar3 = (undefined1)iVar7;
        if (0 < iVar10) {
          uVar3 = 1;
        }
      }
LAB_0c7605c0:
      pbVar8 = pbVar8 + 0xc;
      *(undefined1 *)(uVar6 + 0x2010da74) = uVar3;
    } while (pbVar8 != (byte *)0x2cddb7a4);
    goto LAB_0c76064a;
  }
joined_r0x0c760758:
  if (param_1 != (undefined4 *)0x0) {
    uRam2010def0 = *param_1;
  }
  uVar5 = uRam2010def0;
  func_0x0c596e18(0x2010d8d4,0,0x200);
  FUN_0ca46938(0x2010db2d,0x40,0x2ccc37b8,uVar5);
  if ((((cRam2010dad5 == '\0') || (cRam2010dad6 == '\0')) || (cRam2010dad7 == '\0')) ||
     (((cRam2010dadc == '\0' || (cRam2010dae2 == '\0')) ||
      ((cRam2010dae6 == '\0' || (cRam2010daea == '\0')))))) {
    uRam2010d8d4 = uRam2cc8a6b0;
    uRam2010d8d8 = uRam2cc8a6b4;
    uRam2010d8dc = uRam2cc8a6b8;
    uRam2010d8e0 = CONCAT22(uRam2010d8e0._2_2_,(short)uRam2cc8a6bc);
    if (cRam2010dad5 == '\0') {
      FUN_0ca46938(0x2010d8e1,499,0x2cc8a6c0,0x61);
      iVar7 = 0x15;
    }
    else {
      iVar7 = 0xd;
    }
    if (cRam2010dad6 == '\0') {
      FUN_0ca46938(iVar7 + 0x2010d8d4,0x200 - iVar7,0x2cc8a6c0,0x62);
      iVar7 = iVar7 + 8;
    }
    if (cRam2010dad7 == '\0') {
      FUN_0ca46938(iVar7 + 0x2010d8d4,0x200 - iVar7,0x2cc8a6c0,99);
      iVar7 = iVar7 + 8;
    }
    if (cRam2010dadc == '\0') {
      FUN_0ca46938(iVar7 + 0x2010d8d4,0x200 - iVar7,0x2cc8a6c0,0x68);
      iVar7 = iVar7 + 8;
    }
    if (cRam2010dae2 == '\0') {
      FUN_0ca46938(iVar7 + 0x2010d8d4,0x200 - iVar7,0x2cc8a6c0,0x6e);
      iVar7 = iVar7 + 8;
    }
    if (cRam2010dae6 == '\0') {
      FUN_0ca46938(iVar7 + 0x2010d8d4,0x200 - iVar7,0x2cc8a6c0,0x72);
      iVar7 = iVar7 + 8;
    }
    if (cRam2010daea == '\0') {
      FUN_0ca46938(iVar7 + 0x2010d8d4,0x200 - iVar7,0x2cc8a6c0,0x76);
      iVar7 = iVar7 + 8;
    }
    FUN_0ca46938(iVar7 + 0x2010d8d4,0x200 - iVar7,0x2cbe8de4,0x2cbf4610);
    iVar7 = iVar7 + 2;
  }
  else {
    iVar7 = 0xf;
    uRam2010d8d4 = uRam2cc8a6a0;
    uRam2010d8d8 = uRam2cc8a6a4;
    uRam2010d8dc = uRam2cc8a6a8;
    uRam2010d8e0 = uRam2cc8a6ac;
  }
  iVar10 = 0x42;
  iVar11 = 0x2010daed;
  do {
    iVar4 = FUN_0ca46938(iVar7 + 0x2010d8d4,0x200 - iVar7,0x2cc8a6cc,iVar10,iVar11);
    iVar10 = iVar10 + 1;
    iVar7 = iVar7 + iVar4;
    iVar11 = iVar11 + 0x40;
  } while (iVar10 != 0x52);
  return 0x2010d8d4;
code_r0x0c76060e:
  FUN_0c54c588(uVar5,auStack_128,0x2ccef414);
  FUN_0ca4ef40(6,0,0x2cc8a650,0x2cbe2cf8,0x2cddb6c8,auStack_128);
  iVar7 = func_0x0c597140(auStack_128,0x2cbe8ca4);
  pbVar8 = pbVar8 + 0xc;
  *(bool *)(uVar6 + 0x2010da74) = iVar7 == 0;
  if (pbVar8 == (byte *)0x2cddb7a4) goto LAB_0c76064a;
  goto LAB_0c7605ca;
LAB_0c76064a:
  iVar7 = 0x2010daed;
  do {
    iVar10 = iVar7 + 0x40;
    FUN_0ca4ecfc(iVar7,0x2cc81340,0x40);
    iVar7 = iVar10;
  } while (iVar10 != 0x2010deed);
  uVar5 = FUN_0c7602dc(1,0x42,0x2cc8a66c);
  FUN_0c54c588(uVar5,0x2010daed,0x2cbe70b8);
  FUN_0ca46938(0x2010db2d,0x40,0x2ccc37b8,uRam2010def0);
  FUN_0c54c588(0x2cbcb8ec,0x2010db6d,0x2cbe70b8);
  FUN_0c54c588(0x2cbcb860,0x2010dbad,0x2cbe70b8);
  FUN_0c54c588(0x2cbcb890,0x2010dbed,0x2cbe70b8);
  iVar7 = func_0x0c597140(0x2010dbed,0x2cbe70b8);
  if ((iVar7 != 0) && (cRam2010dbed != '\0')) {
    pcVar9 = (char *)0x2010dbed;
    do {
      cVar2 = FUN_0ca3e1b4();
      *pcVar9 = cVar2;
      pcVar9 = pcVar9 + 1;
    } while (*pcVar9 != '\0');
  }
  FUN_0c54c588(0x2cc8a67c,0x2010dc2d,0x2cc81340);
  iVar7 = func_0x0c597140(0x2010dc2d,0x2cc81340);
  if ((iVar7 != 0) && (cRam2010dc2d != '\0')) {
    pcVar9 = (char *)0x2010dc2d;
    do {
      cVar2 = FUN_0ca3e1b4();
      *pcVar9 = cVar2;
      pcVar9 = pcVar9 + 1;
    } while (*pcVar9 != '\0');
  }
  FUN_0ca4ecfc(0x2010dc6d,0x2ccce0c8,0x40);
  FUN_0ca4ecfc(0x2010dcad,0x2cc81340,0x40);
  FUN_0ca4ecfc(0x2010dced,0x2cc81340,0x40);
  FUN_0c54c588(0x2cbcb880,0x2010dd2d,0x2cc81340);
  FUN_0ca4ecfc(0x2010dd6d,0x2cc81340,0x40);
  FUN_0c54c588(0x2cc8a690,0x2010dded,0x2cbe70b8);
  iVar7 = FUN_0c901054();
  uVar5 = 0x2cd1a488;
  if (*(char *)(iVar7 + 0x120) != '\0') {
    uVar5 = 0x2cd1b4a0;
  }
  FUN_0ca4ecfc(0x2010de6d,uVar5,0x40);
  FUN_0c8f7330(10,0xc760445,0);
  goto joined_r0x0c760758;
}


