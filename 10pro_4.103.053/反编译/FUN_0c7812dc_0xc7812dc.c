// FUN_0c7812dc @ 0xc7812dc  (thumb)

void FUN_0c7812dc(void)

{
  int *piVar1;
  byte *pbVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  byte bVar10;
  byte bVar11;
  undefined4 uVar12;
  uint uVar13;
  char cVar14;
  undefined1 *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  char cVar18;
  bool bVar19;
  
  FUN_0c780818();
  uVar4 = FUN_0c780954();
  iVar5 = FUN_0c5f323c(uVar4,0x2cdde26c,0x2010e8a8,0xcbc);
  if (iVar5 < 0) {
    FUN_0ca4ef40(4,0,0x2cc93090,0x2cc92be8,0x2cdde19c,iVar5);
    FUN_0c780ab0();
    FUN_0c777160();
  }
  iVar5 = 0;
  bVar19 = false;
  puVar15 = (undefined1 *)0x2010e8a8;
  do {
    while ((*(int *)(puVar15 + 8) == 0 && (*(char *)(iVar5 * 0x14 + 0x2010e8b8) == '\0'))) {
LAB_0c78133c:
      iVar5 = iVar5 + 1;
      puVar15 = puVar15 + 0x14;
      if (iVar5 == 0xa3) goto LAB_0c78137c;
    }
    iVar6 = FUN_0c77fd5c();
    if (iVar6 != 0) {
      uVar3 = FUN_0c77fdc8();
      cVar14 = *(char *)(iVar6 + 0xd);
      *puVar15 = uVar3;
      if (puVar15[1] != cVar14) {
        bVar19 = true;
      }
      puVar15[1] = *(undefined1 *)(iVar6 + 0xd);
      *(undefined1 *)(iVar5 * 0x14 + 0x2010e8b8) = 2;
      goto LAB_0c78133c;
    }
    iVar5 = iVar5 + 1;
    FUN_0ca4ef40(3,0,0x2cc930b4,0x2cc92be8,0x2cdde184);
    puVar15 = puVar15 + 0x14;
  } while (iVar5 != 0xa3);
LAB_0c78137c:
  uVar17 = 0;
  uVar13 = 0;
  puVar16 = (undefined4 *)0x2010e8a8;
  do {
    while (puVar16[2] == 0) {
LAB_0c78138e:
      puVar16 = puVar16 + 5;
      uVar17 = uVar17 + 1;
      if (puVar16 == (undefined4 *)0x2010f564) goto LAB_0c7813de;
    }
    iVar5 = FUN_0c77fd5c();
    if (iVar5 == 0) {
      if (puVar16[2] != 0) {
        bVar19 = true;
      }
      goto LAB_0c78138e;
    }
    if (uVar13 != uVar17) {
      bVar19 = true;
      uVar4 = puVar16[1];
      uVar9 = puVar16[2];
      uVar12 = puVar16[3];
      iVar5 = uVar13 * 0x14;
      *(undefined4 *)(iVar5 + 0x2010e8a8) = *puVar16;
      *(undefined4 *)(iVar5 + 0x2010e8ac) = uVar4;
      *(undefined4 *)(iVar5 + 0x2010e8b0) = uVar9;
      *(undefined4 *)(iVar5 + 0x2010e8b4) = uVar12;
      *(undefined4 *)(iVar5 + 0x2010e8b8) = puVar16[4];
    }
    puVar16 = puVar16 + 5;
    uVar13 = uVar13 + 1;
    uVar17 = uVar17 + 1;
  } while (puVar16 != (undefined4 *)0x2010f564);
LAB_0c7813de:
  if (uVar13 < 0xa3) {
    func_0x0c596e18(uVar13 * 0x14 + 0x2010e8a8,0,uVar13 * -0x14 + 0xcbc);
    if (uVar13 == 0) {
      bVar11 = 0;
    }
    else {
      iVar5 = 0x2010e8a8;
      uVar17 = 0;
      bVar11 = 0;
      do {
        while (-1 < (int)((uint)*(byte *)(uVar17 * 0x14 + 0x2010e8b9) << 0x1f)) {
LAB_0c781416:
          uVar17 = uVar17 + 1;
          iVar5 = iVar5 + 0x14;
          if (uVar17 == uVar13) goto LAB_0c781456;
        }
        iVar6 = FUN_0c77ff24(*(undefined4 *)(iVar5 + 8));
        bVar10 = bVar11 + 1;
        if (iVar6 != 0) goto LAB_0c781416;
        uVar17 = uVar17 + 1;
        iVar5 = iVar5 + 0x14;
        bVar11 = bVar10;
      } while (uVar17 != uVar13);
    }
LAB_0c781456:
    iVar5 = 0;
    uVar17 = uVar13;
LAB_0c781464:
    do {
      iVar6 = FUN_0c77fd8c(iVar5);
      if (iVar6 != 0) {
        if (uVar13 != 0) {
          iVar8 = 0x2010e8a8;
          do {
            piVar1 = (int *)(iVar8 + 8);
            iVar8 = iVar8 + 0x14;
            if (*piVar1 == *(int *)(iVar6 + 8)) goto LAB_0c78148a;
          } while (iVar8 != uVar13 * 0x14 + 0x2010e8a8);
        }
        if (uVar17 < 0xa3) {
          iVar8 = uVar17 * 0x14;
          *(char *)(uVar17 * 0x14 + 0x2010e8a8) = (char)iVar5;
          uVar3 = *(undefined1 *)(iVar6 + 0xd);
          *(undefined1 *)(iVar8 + 0x2010e8aa) = 0xff;
          *(undefined1 *)(iVar8 + 0x2010e8a9) = uVar3;
          uVar4 = *(undefined4 *)(iVar6 + 8);
          *(ushort *)(iVar8 + 0x2010e8b8) = *(ushort *)(iVar8 + 0x2010e8b8) & 0xc000 | 2;
          *(undefined4 *)(iVar8 + 0x2010e8b0) = uVar4;
          *(undefined4 *)(iVar8 + 0x2010e8b4) = 0;
          iVar7 = FUN_0c77ff24(*(undefined4 *)(iVar6 + 8));
          if ((iVar7 == 0) && (bVar11 < 0x19)) {
            if (*(int *)(iVar6 + 8) == 0x70) goto LAB_0c78148a;
            bVar11 = bVar11 + 1;
            *(byte *)(iVar8 + 0x2010e8b9) = *(byte *)(iVar8 + 0x2010e8b9) | 1;
          }
          iVar5 = iVar5 + 1;
          uVar17 = uVar17 + 1;
          if (iVar5 == 0xa3) break;
          goto LAB_0c781464;
        }
      }
LAB_0c78148a:
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0xa3);
    FUN_0c780dc0(0x2010e8a8,0,0xa2);
  }
  else {
    iVar5 = FUN_0c780dc0(0x2010e8a8,0,0xa2);
    if ((iVar5 == 0) && (!bVar19)) goto LAB_0c7814ac;
  }
  FUN_0c780fa4();
LAB_0c7814ac:
  iVar6 = 0x2010e8a8;
  iVar8 = 0x2010e8a8;
  iVar5 = 0;
  do {
    while ((-1 < (int)((uint)*(byte *)(iVar5 * 0x14 + 0x2010e8b9) << 0x1f) ||
           (iVar7 = FUN_0c77ff24(*(undefined4 *)(iVar8 + 8)), iVar7 == 0))) {
      iVar5 = iVar5 + 1;
      iVar8 = iVar8 + 0x14;
      if (iVar5 == 0xa3) goto LAB_0c7814f0;
    }
    iVar7 = iVar5 + 1;
    dump_media_work_done_2(0x2010e8a8,0xa3,iVar5);
    iVar8 = iVar8 + 0x14;
    iVar5 = iVar7;
  } while (iVar7 != 0xa3);
LAB_0c7814f0:
  uVar13 = 0;
  iVar5 = 0x2010e8a8;
  do {
    pbVar2 = (byte *)(iVar5 + 0x11);
    iVar5 = iVar5 + 0x14;
    if ((*pbVar2 & 0x3e) != 0) {
      uVar13 = uVar13 + 1;
    }
  } while (iVar5 != 0x2010f564);
  if (uVar13 != 0) {
    iVar5 = 0x2010e8a8;
    while( true ) {
      bVar11 = *(byte *)(iVar5 + 0x11);
      while ((bVar11 & 0x3e) != 0) {
        *(byte *)(iVar5 + 0x11) = bVar11 & 0xc1 | (byte)((uVar13 & 0x1f) << 1);
        if ((iVar5 == 0x2010f550) || (uVar13 - 1 == 0)) goto LAB_0c781560;
        bVar11 = *(byte *)(iVar5 + 0x25);
        uVar13 = uVar13 - 1;
        iVar5 = iVar5 + 0x14;
      }
      if (iVar5 == 0x2010f550) break;
      iVar5 = iVar5 + 0x14;
    }
  }
LAB_0c781560:
  iVar5 = 0;
  uVar13 = 0;
  iVar8 = 0x2010e8a8;
  do {
    if ((((int)((uint)*(byte *)(iVar5 * 0x14 + 0x2010e8b9) << 0x1f) < 0) &&
        (iVar7 = FUN_0c77ff24(*(undefined4 *)(iVar8 + 8)), iVar7 == 0)) &&
       (uVar13 = uVar13 + 1, 0x19 < uVar13)) {
      uRam2010e8a4 = 0x19;
      uVar13 = uRam2010e8a4;
      goto LAB_0c7815a6;
    }
    iVar5 = iVar5 + 1;
    iVar8 = iVar8 + 0x14;
  } while (iVar5 != 0xa3);
  if (uVar13 == 0) {
    iVar5 = 0;
    uRam2010e8a0 = 0;
    uRam2010e8a4 = 0;
    iVar8 = 0x2010e8a8;
    cVar14 = '\0';
    while( true ) {
      while( true ) {
        iVar7 = FUN_0c77ff24(*(undefined4 *)(iVar8 + 8));
        cVar18 = cVar14 + '\x01';
        if (iVar7 != 0) break;
        bVar19 = iVar5 == 0xa2;
        *(byte *)(iVar5 * 0x14 + 0x2010e8b9) = *(byte *)(iVar5 * 0x14 + 0x2010e8b9) | 1;
        *(char *)(iVar8 + 2) = cVar18;
        iVar5 = iVar5 + 1;
        if ((bVar19) || (iVar8 = iVar8 + 0x14, cVar14 = cVar18, cVar18 == '\t')) goto LAB_0c7816ac;
      }
      if (iVar5 == 0xa2) break;
      iVar5 = iVar5 + 1;
      iVar8 = iVar8 + 0x14;
    }
LAB_0c7816ac:
    FUN_0c780fa4();
    iVar5 = 0;
    iVar8 = 0x2010e8a8;
    do {
      if ((((int)((uint)*(byte *)(iVar5 * 0x14 + 0x2010e8b9) << 0x1f) < 0) &&
          (iVar7 = FUN_0c77ff24(*(undefined4 *)(iVar8 + 8)), iVar7 == 0)) &&
         (uVar13 = uVar13 + 1, 0x19 < uVar13)) {
        uVar13 = 0x19;
        break;
      }
      iVar5 = iVar5 + 1;
      iVar8 = iVar8 + 0x14;
    } while (iVar5 != 0xa3);
  }
LAB_0c7815a6:
  uRam2010e8a4 = uVar13;
  iVar5 = 0;
  uVar13 = 0;
  uRam2010e8a0 = uRam2010e8a4;
  while (((-1 < (int)((uint)*(byte *)(iVar5 * 0x14 + 0x2010e8b9) << 0x1f) ||
          (iVar8 = FUN_0c77ff24(*(undefined4 *)(iVar6 + 8)), iVar8 != 0)) ||
         (uVar13 = uVar13 + 1, uVar13 < 0x1a))) {
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 0x14;
    if (iVar5 == 0xa3) {
      uRam2010e8a0 = uVar13;
      uRam2010e86c = 0xc780969;
      uRam2010e870 = 0xc78105d;
      uRam2010e874 = 0xc780cad;
      uRam2010e878 = 0xc780a51;
      uRam2010e87c = 0xc78099d;
      uRam2010e880 = 0xc780a65;
      uRam2010e884 = 0xc780a95;
      uRam2010e888 = 0xc7811c9;
      uRam2010e88c = 0xc780cf5;
      uRam2010e890 = 0xc780c3d;
      uRam2010e894 = 0xc780bad;
      uRam2010e898 = 0xc780f95;
      uRam2010e8a4 = uVar13;
      uRam2010e89c = 0xc78114d;
      return;
    }
  }
  uRam2010e86c = 0xc780969;
  uRam2010e870 = 0xc78105d;
  uRam2010e874 = 0xc780cad;
  uRam2010e878 = 0xc780a51;
  uRam2010e87c = 0xc78099d;
  uRam2010e880 = 0xc780a65;
  uRam2010e884 = 0xc780a95;
  uRam2010e888 = 0xc7811c9;
  uRam2010e88c = 0xc780cf5;
  uRam2010e890 = 0xc780c3d;
  uRam2010e894 = 0xc780bad;
  uRam2010e898 = 0xc780f95;
  uRam2010e89c = 0xc78114d;
  uRam2010e8a0 = 0x19;
  uRam2010e8a4 = 0x19;
  return;
}


