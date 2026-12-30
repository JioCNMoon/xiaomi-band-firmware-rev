// FUN_0c350a50 @ 0xc350a50  (thumb)

void FUN_0c350a50(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  char cVar2;
  undefined1 *puVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  short sVar11;
  char cVar12;
  int unaff_r7;
  undefined4 unaff_r8;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  undefined1 *puVar19;
  char cVar20;
  uint uVar21;
  char cVar22;
  
  *(undefined4 *)(unaff_r7 + 0x24) = param_2;
  cVar2 = '\0';
  *(uint *)(unaff_r7 + 0x1c) = (uint)*(byte *)(unaff_r7 + 0x3b);
  uVar15 = (uint)*(byte *)(unaff_r7 + 0x38);
  uVar17 = (uint)*(byte *)(unaff_r7 + 0x39);
  *(uint *)(unaff_r7 + 0x14) = param_4;
  *(uint *)(unaff_r7 + 0x18) = param_3;
  puVar3 = (undefined1 *)(unaff_r7 + 0x44);
  puVar19 = (undefined1 *)(unaff_r7 + 0x4c);
  if (param_3 <= param_4) {
    uVar7 = 0;
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = unaff_r8;
    cVar22 = '\0';
    cVar20 = '\0';
    cVar12 = '\0';
    cVar10 = '\0';
    cVar8 = '\0';
    uVar13 = *(uint *)(unaff_r7 + 0x10);
LAB_0c350a90:
    uVar5 = *(uint *)(unaff_r7 + 0x18);
LAB_0c350a92:
    if ((cVar10 == '\0') && (*(uint *)(unaff_r7 + 0x20) < uVar5)) {
      uVar7 = 2;
      uVar5 = *(uint *)(unaff_r7 + 0x20);
    }
LAB_0c350a9a:
    if ((cVar12 == '\0') && (uVar13 < uVar5)) goto LAB_0c350b1e;
    do {
      if ((cVar2 == '\0') && (uVar15 < uVar5)) {
        uVar7 = 4;
        uVar5 = uVar15;
      }
LAB_0c350aaa:
      if ((cVar22 == '\0') && (uVar17 < uVar5)) {
        if (cVar20 == '\0') {
          if (*(uint *)(unaff_r7 + 0x24) < uVar17) goto LAB_0c350caa;
          if (cVar8 == '\0') goto LAB_0c350ac2;
        }
        else {
          if (cVar8 != '\0') {
            uVar7 = 5;
            goto LAB_0c350ace;
          }
LAB_0c350ac2:
          if (*(uint *)(unaff_r7 + 0x1c) < uVar17) goto LAB_0c350aca;
        }
        uVar7 = 5;
LAB_0c350ace:
        *puVar3 = (char)uVar7;
        *(undefined1 *)(uVar7 + unaff_r7 + 0x3c) = 1;
      }
      else {
        if ((cVar20 == '\0') && (*(uint *)(unaff_r7 + 0x24) < uVar5)) {
LAB_0c350caa:
          if ((cVar8 == '\0') && (*(uint *)(unaff_r7 + 0x1c) < *(uint *)(unaff_r7 + 0x24))) {
            uVar7 = 7;
          }
          else {
            uVar7 = 6;
          }
          goto LAB_0c350ace;
        }
        if ((cVar8 == '\0') && (*(uint *)(unaff_r7 + 0x1c) < uVar5)) {
LAB_0c350aca:
          uVar7 = 7;
          goto LAB_0c350ace;
        }
        if (uVar7 != 0xff) goto LAB_0c350ace;
      }
      if (puVar3 + 1 == puVar19) goto LAB_0c350b4a;
      puVar3 = puVar3 + 1;
      uVar7 = (uint)*(byte *)(unaff_r7 + 0x3c);
      cVar8 = *(char *)(unaff_r7 + 0x43);
      cVar10 = *(char *)(unaff_r7 + 0x3e);
      cVar12 = *(char *)(unaff_r7 + 0x3f);
      cVar2 = *(char *)(unaff_r7 + 0x40);
      cVar22 = *(char *)(unaff_r7 + 0x41);
      cVar20 = *(char *)(unaff_r7 + 0x42);
      if (uVar7 == 0) goto LAB_0c350a90;
      if (*(char *)(unaff_r7 + 0x3d) == '\0') {
        uVar7 = 1;
        uVar5 = *(uint *)(unaff_r7 + 0x14);
        goto LAB_0c350a92;
      }
      if (cVar10 == '\0') {
        uVar7 = 2;
        uVar5 = *(uint *)(unaff_r7 + 0x20);
        goto LAB_0c350a9a;
      }
      if (cVar12 != '\0') {
        if (cVar2 == '\0') {
          uVar7 = 4;
          uVar5 = uVar15;
        }
        else {
          uVar7 = 0xff;
          uVar5 = 0xffff;
        }
        goto LAB_0c350aaa;
      }
LAB_0c350b1e:
      uVar7 = 3;
      uVar5 = uVar13;
    } while( true );
  }
  uVar7 = 0;
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r8;
  cVar9 = '\0';
  cVar22 = '\0';
  cVar20 = '\0';
  cVar12 = '\0';
  cVar10 = '\0';
  cVar8 = '\0';
  uVar13 = *(uint *)(unaff_r7 + 0x10);
LAB_0c350ebc:
  if (cVar10 == '\0') goto LAB_0c350f10;
  uVar5 = *(uint *)(unaff_r7 + 0x18);
LAB_0c350ec0:
  if ((cVar12 == '\0') && (*(uint *)(unaff_r7 + 0x20) < uVar5)) {
    uVar7 = 2;
    uVar5 = *(uint *)(unaff_r7 + 0x20);
  }
LAB_0c350ec8:
  if ((cVar22 == '\0') && (uVar13 < uVar5)) goto LAB_0c350f16;
LAB_0c350ed2:
  if (cVar20 != '\0') goto LAB_0c350e62;
  if (uVar15 < uVar5) {
    uVar7 = 4;
    uVar5 = uVar15;
  }
  if (cVar9 == '\0') goto LAB_0c350e66;
  do {
    if ((cVar2 == '\0') && (*(uint *)(unaff_r7 + 0x24) < uVar5)) goto LAB_0c350eea;
    if ((cVar8 == '\0') && (*(uint *)(unaff_r7 + 0x1c) < uVar5)) goto LAB_0c350f2e;
    if (uVar7 != 0xff) goto LAB_0c350e7e;
    while( true ) {
      puVar3 = puVar3 + 1;
      if (puVar3 == puVar19) goto LAB_0c350b4a;
      uVar7 = (uint)*(byte *)(unaff_r7 + 0x3c);
      cVar8 = *(char *)(unaff_r7 + 0x43);
      cVar10 = *(char *)(unaff_r7 + 0x3d);
      cVar12 = *(char *)(unaff_r7 + 0x3e);
      cVar22 = *(char *)(unaff_r7 + 0x3f);
      cVar20 = *(char *)(unaff_r7 + 0x40);
      cVar9 = *(char *)(unaff_r7 + 0x41);
      cVar2 = *(char *)(unaff_r7 + 0x42);
      if (uVar7 == 0) goto LAB_0c350ebc;
      if (cVar10 == '\0') goto LAB_0c350f10;
      if (cVar12 == '\0') {
        uVar7 = 2;
        uVar5 = *(uint *)(unaff_r7 + 0x20);
        goto LAB_0c350ec8;
      }
      if (cVar22 == '\0') goto LAB_0c350f16;
      if (cVar20 == '\0') {
        uVar7 = 4;
        uVar5 = uVar15;
      }
      else {
        uVar7 = 0xff;
        uVar5 = 0xffff;
      }
LAB_0c350e62:
      if (cVar9 != '\0') break;
LAB_0c350e66:
      if (uVar5 <= uVar17) break;
      if (cVar2 == '\0') {
        if (*(uint *)(unaff_r7 + 0x24) < uVar17) {
LAB_0c350eea:
          if ((cVar8 == '\0') && (*(uint *)(unaff_r7 + 0x1c) < *(uint *)(unaff_r7 + 0x24))) {
            uVar7 = 7;
          }
          else {
            uVar7 = 6;
          }
        }
        else {
          if (cVar8 == '\0') goto LAB_0c350f28;
LAB_0c350e7a:
          uVar7 = 5;
        }
      }
      else if (cVar8 == '\0') {
LAB_0c350f28:
        if (uVar17 <= *(uint *)(unaff_r7 + 0x1c)) goto LAB_0c350e7a;
LAB_0c350f2e:
        uVar7 = 7;
      }
      else {
        uVar7 = 5;
      }
LAB_0c350e7e:
      *puVar3 = (char)uVar7;
      *(undefined1 *)(uVar7 + unaff_r7 + 0x3c) = 1;
    }
  } while( true );
LAB_0c350f10:
  uVar7 = 1;
  uVar5 = *(uint *)(unaff_r7 + 0x14);
  goto LAB_0c350ec0;
LAB_0c350f16:
  uVar7 = 3;
  uVar5 = uVar13;
  goto LAB_0c350ed2;
LAB_0c350b4a:
  uVar5 = *(uint *)(unaff_r7 + 0xc);
  uVar15 = uVar5 & 4;
  uVar17 = uVar5 & 8;
  uVar7 = uVar5 & 0x10;
  uVar13 = uVar5 & 0x20;
  uVar21 = uVar5 & 0x40;
  uVar18 = uVar5 >> 7;
  if ((uVar5 & 1) == 0) {
    pcVar4 = (char *)(unaff_r7 + 0x43);
    if ((uVar5 & 2) == 0) {
      *(uint *)(unaff_r7 + 4) = uVar5;
      uVar6 = 0;
      do {
        pcVar4 = pcVar4 + 1;
        cVar2 = *pcVar4;
        if (uVar15 != 0) {
          while (cVar2 == '\x02') {
            *(undefined1 *)(uVar6 + unaff_r7 + 0x2c) = 2;
            uVar6 = uVar6 + 1 & 0xff;
            if (pcVar4 == (char *)(unaff_r7 + 0x4b)) goto LAB_0c350d1e;
            pcVar4 = pcVar4 + 1;
            cVar2 = *pcVar4;
          }
        }
        if ((((uVar17 != 0) && (cVar2 == '\x03')) || ((uVar7 != 0 && (cVar2 == '\x04')))) ||
           ((((uVar13 != 0 && (cVar2 == '\x05')) || ((uVar21 != 0 && (cVar2 == '\x06')))) ||
            ((uVar18 != 0 && (cVar2 == '\a')))))) {
          *(char *)(uVar6 + unaff_r7 + 0x2c) = cVar2;
          uVar6 = uVar6 + 1 & 0xff;
        }
      } while (pcVar4 != (char *)(unaff_r7 + 0x4b));
LAB_0c350d1e:
      uVar14 = *(undefined4 *)(unaff_r7 + 4);
    }
    else {
      *(uint *)(unaff_r7 + 4) = uVar5;
      uVar6 = 0;
      do {
        pcVar4 = pcVar4 + 1;
        cVar2 = *pcVar4;
        if ((((cVar2 == '\x01') || ((uVar15 != 0 && (cVar2 == '\x02')))) ||
            ((uVar17 != 0 && (cVar2 == '\x03')))) ||
           (((((uVar7 != 0 && (cVar2 == '\x04')) || ((uVar13 != 0 && (cVar2 == '\x05')))) ||
             ((uVar21 != 0 && (cVar2 == '\x06')))) || ((uVar18 != 0 && (cVar2 == '\a')))))) {
          *(char *)(uVar6 + unaff_r7 + 0x2c) = cVar2;
          uVar6 = uVar6 + 1 & 0xff;
        }
      } while (pcVar4 != (char *)(unaff_r7 + 0x4b));
      uVar14 = *(undefined4 *)(unaff_r7 + 4);
    }
  }
  else {
    uVar6 = 0;
    pcVar4 = (char *)(unaff_r7 + 0x43);
    *(uint *)(unaff_r7 + 0x24) = uVar5;
    *(undefined1 **)(unaff_r7 + 4) = puVar19;
    do {
      pcVar4 = pcVar4 + 1;
      cVar2 = *pcVar4;
      if (cVar2 == '\0') {
        *(undefined1 *)(uVar6 + unaff_r7 + 0x2c) = 0;
        uVar6 = uVar6 + 1 & 0xff;
        if (uVar21 != 0) goto LAB_0c350dc4;
      }
      else {
        if ((((((uVar5 & 2) == 0) || (cVar2 != '\x01')) && ((uVar15 == 0 || (cVar2 != '\x02')))) &&
            (((uVar17 == 0 || (cVar2 != '\x03')) && ((uVar7 == 0 || (cVar2 != '\x04')))))) &&
           (((uVar13 == 0 || (cVar2 != '\x05')) && ((uVar21 == 0 || (cVar2 != '\x06')))))) {
LAB_0c350dc4:
          if ((uVar18 == 0) || (cVar2 != '\a')) goto LAB_0c350bdc;
        }
        *(char *)(uVar6 + unaff_r7 + 0x2c) = cVar2;
        uVar6 = uVar6 + 1 & 0xff;
      }
LAB_0c350bdc:
    } while (pcVar4 != (char *)(unaff_r7 + 0x4b));
    uVar14 = *(undefined4 *)(unaff_r7 + 0x24);
    puVar19 = *(undefined1 **)(unaff_r7 + 4);
  }
  if (uVar6 < 8) {
    *(undefined1 *)(uVar6 + unaff_r7 + 0x2c) = 8;
    uVar17 = uVar6 + 1 & 0xff;
    uVar15 = basketball(0);
    *(uint *)(unaff_r7 + 0x24) = uVar15;
    FUN_0c34eb64(0,uVar15 & 0xfffe);
  }
  else {
    uVar15 = basketball(0);
    *(uint *)(unaff_r7 + 0x24) = uVar15;
    uVar17 = 8;
    FUN_0c34eb64(0,uVar15 & 0xfffe);
  }
  sVar11 = 0x1ec;
  uVar15 = 0;
  pbVar16 = (byte *)(unaff_r7 + 0x2b);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar14;
  do {
    while( true ) {
      pbVar16 = pbVar16 + 1;
      bVar1 = *pbVar16;
      if ((uVar15 & 1) == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = 8;
      }
      FUN_0c34ec44((uVar15 & 0xfe) + 0x100,uVar14);
      if (7 < bVar1) break;
      uVar15 = uVar15 + 1;
      FUN_0c34eb64(sVar11,*(undefined2 *)((uint)bVar1 * 2 + 0x20107b8c));
      sVar11 = sVar11 + 2;
      if (uVar17 == uVar15) goto LAB_0c350c5e;
    }
    uVar15 = uVar15 + 1;
    sVar11 = sVar11 + 2;
  } while (uVar17 != uVar15);
LAB_0c350c5e:
  uVar15 = *(uint *)(unaff_r7 + 0x20);
  FUN_0c34eb64(0,*(undefined4 *)(unaff_r7 + 0x24));
  badminton(uVar15);
  FUN_0c353924(uVar15 ^ bRam20107178);
  bRam20107178 = (byte)uVar15;
  func_0x0c4c8980(puVar19,0,0xb4);
  FUN_0c12a8bc(puVar19,0xb4,0x2cb6e6bc,uVar15);
  electronic(puVar19);
  return;
}


