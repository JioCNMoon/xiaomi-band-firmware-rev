// FUN_0c5d013c @ 0xc5d013c  (thumb)

undefined4 FUN_0c5d013c(char *param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  ushort *puVar4;
  ushort uVar5;
  uint uVar6;
  ushort uVar7;
  ushort uVar8;
  char *pcVar9;
  ushort *puVar10;
  undefined4 uVar11;
  int iVar12;
  ushort *puVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  longlong lVar17;
  
  if (param_1 == (char *)0x0) {
    FUN_0c130d20(3,0x2cbf4de0,0x2cbb23e4,0x2cd415cc);
    return 1;
  }
  pcVar9 = param_1 + 8;
  uVar3 = ((uint)(byte)param_1[0x30] << 0x19) >> 0x1f;
  FUN_0c130d20(6,0x2cbf479c,0x2cbb23e4,0x2cd415cc,pcVar9,uVar3);
  if (-1 < (int)((uint)(byte)param_1[0x30] << 0x19)) {
    iVar14 = FUN_0c4ba2d0();
    cVar2 = FUN_0c4ba58c(1);
    if (iVar14 == 0) goto LAB_0c5d0172;
    bVar1 = param_1[1];
    if (bVar1 < 0x13) {
      bVar16 = bVar1 == 0x10;
      if (bVar1 < 0x11) goto LAB_0c5d03d8;
LAB_0c5d0380:
      iVar12 = 3;
    }
    else {
      bVar16 = bVar1 == 0x15;
LAB_0c5d03d8:
      if ((bVar16) && ((cVar2 == '\x04' || (iVar12 = FUN_0c4cd914(iVar14), iVar12 == 0))))
      goto LAB_0c5d0380;
      iVar12 = 0;
    }
    lVar17 = FUN_0c4ba58c(0xf);
    if (lVar17 != 0) {
      FUN_0c130d20(4,0x2cbf4e40,0x2cbb23e4,0x2cd415cc,4);
      return 4;
    }
    cVar2 = *param_1;
    if (puRam201220f0 == (ushort *)0x0) {
      if (iVar12 != 0) goto LAB_0c5d03ac;
      goto LAB_0c5d0304;
    }
    uVar15 = (uint)*puRam201220f0;
    if (uVar15 != 0) goto LAB_0c5d0196;
    if (iVar12 != 0) goto LAB_0c5d03ac;
LAB_0c5d03d2:
    cVar2 = param_1[1];
    goto LAB_0c5d02a6;
  }
LAB_0c5d0172:
  cVar2 = *param_1;
  if (puRam201220f0 == (ushort *)0x0) goto LAB_0c5d0304;
  uVar15 = (uint)*puRam201220f0;
  if (uVar15 == 0) goto LAB_0c5d03d2;
  iVar12 = 0;
  iVar14 = 0;
LAB_0c5d0196:
  uVar6 = 1;
  puVar4 = puRam201220f0 + 2;
  while( true ) {
    if (((puVar4[0x18] & 0x1c) == 8) && ((char)*puVar4 == cVar2)) {
      if (iVar12 != 0) goto LAB_0c5d03ac;
      FUN_0c130d20(6,0x2cbf4e04,0x2cbb23e4,0x2cd415cc,pcVar9,uVar3);
      if ((iVar14 != 0) && (*param_1 == '\x01')) {
        uVar11 = 5;
        goto LAB_0c5d03ae;
      }
      FUN_0c130d20(4,0x2cbf4e40,0x2cbb23e4,0x2cd415cc,2,uVar3);
      cVar2 = *param_1;
      if (puRam201220f0 != (ushort *)0x0) goto LAB_0c5d020a;
      goto LAB_0c5d0304;
    }
    if (uVar15 <= uVar6) break;
    puVar4 = puRam201220f0 + 2 + uVar6 * 0x1a;
    uVar6 = uVar6 + 1 & 0xff;
  }
  if (iVar12 != 0) {
LAB_0c5d03ac:
    uVar11 = 3;
LAB_0c5d03ae:
    FUN_0c130d20(4,0x2cbf4e40,0x2cbb23e4,0x2cd415cc,uVar11);
    return uVar11;
  }
LAB_0c5d020a:
  puVar4 = puRam201220f0;
  uVar3 = (uint)*puRam201220f0;
  if (uVar3 == 0) goto LAB_0c5d03d2;
  puVar10 = puRam201220f0 + 2;
  uVar15 = 1;
  puVar13 = puVar10;
  while( true ) {
    if (((puVar13[0x18] & 0x1c) == 8) && (cVar2 == (char)*puVar13)) {
      uVar15 = 0;
      goto LAB_0c5d0272;
    }
    if (uVar3 <= uVar15) break;
    puVar13 = puVar10 + uVar15 * 0x1a;
    uVar15 = uVar15 + 1 & 0xff;
  }
  cVar2 = param_1[1];
  goto LAB_0c5d02ac;
  while (uVar15 = uVar15 + 1 & 0xff, uVar15 < uVar3) {
LAB_0c5d0272:
    iVar14 = FUN_0c130b48(puVar4 + (short)uVar15 * 0x1a + 3,puVar13 + 1,6);
    if (iVar14 == 0) {
      FUN_0c5ce540(puVar10 + uVar15 * 0x1a,0);
      goto LAB_0c5d02a2;
    }
  }
  func_0x0c4c8980(0x20121fb4,0,0x20);
  FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)((int)puVar13 + 7),(char)puVar13[3],
     *(undefined1 *)((int)puVar13 + 5),(char)puVar13[2],*(undefined1 *)((int)puVar13 + 3),
     (char)puVar13[1]);
  FUN_0c130d20(4,0x2cbf4e60,0x2cbb23e4,0x2cd415ac,0x20121fb4);
LAB_0c5d02a2:
  cVar2 = param_1[1];
  if (puRam201220f0 == (ushort *)0x0) goto LAB_0c5d0304;
LAB_0c5d02a6:
  if (*puRam201220f0 == 0) goto LAB_0c5d0304;
  puVar10 = puRam201220f0 + 2;
LAB_0c5d02ac:
  uVar8 = 1;
  uVar5 = 2;
  puVar4 = puRam201220f0;
  uVar7 = uVar8;
  if ((*(char *)((int)puVar10 + 1) == cVar2) && ((puVar10[0x18] & 0x1c) == 4)) goto LAB_0c5d02f4;
  do {
    do {
      uVar8 = uVar5 & 0xff;
      iVar14 = (int)(short)uVar7;
      if (*puVar4 <= uVar7) goto LAB_0c5d0304;
      uVar5 = uVar8 + 1;
      uVar7 = uVar8;
    } while ((*(char *)((int)puVar4 + iVar14 * 0x34 + 5) != cVar2) ||
            ((puVar4[iVar14 * 0x1a + 0x1a] & 0x1c) != 4));
LAB_0c5d02f4:
    FUN_0c5cde48();
    uVar5 = uVar8 + 1;
    puVar4 = puRam201220f0;
    uVar7 = uVar8;
  } while (puRam201220f0 != (ushort *)0x0);
LAB_0c5d0304:
  param_1[0x30] = param_1[0x30] & 0x62U | 0x85;
  FUN_0c5cda88(param_1,2);
  uVar3 = uRam201220f4 & 0xffffffe3 | 4;
  FUN_0c130d20(6,0x2cbf48b8,0x2cbb23e4,0x2cd41654,(uVar3 << 0x19) >> 0x1e,1,uRam201220f4 & 3);
  uRam201220f4 = uVar3;
  FUN_0c981584(0x430001,0,1);
  FUN_0c981584(0x430004,0);
  return 0;
}


