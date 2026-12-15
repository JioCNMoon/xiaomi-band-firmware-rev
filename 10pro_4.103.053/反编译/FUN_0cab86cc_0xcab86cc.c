// FUN_0cab86cc @ 0xcab86cc  (thumb)

void FUN_0cab86cc(void)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  int iVar17;
  uint uStack_48;
  uint auStack_44 [8];
  
  cVar7 = cRam2013b5c0;
  cVar6 = cRam2013b588;
  cVar5 = cRam2013b550;
  cVar4 = cRam2013b518;
  cVar3 = cRam2013b4e0;
  cVar2 = cRam2013b4a8;
  puVar16 = &uStack_48;
  puVar12 = &uStack_48;
  puVar13 = &uStack_48;
  if (cRam2013b470 != '\0') {
    auStack_44[0] = uRam2013b4a4;
  }
  uVar11 = (uint)(cRam2013b470 != '\0');
  if (cRam2013b4a8 != '\0') {
    auStack_44[uVar11] = uRam2013b4dc;
    uVar11 = uVar11 + 1;
  }
  if (cRam2013b4e0 != '\0') {
    auStack_44[uVar11] = uRam2013b514;
    uVar11 = uVar11 + 1;
  }
  if (cRam2013b518 != '\0') {
    auStack_44[uVar11] = uRam2013b54c;
    uVar11 = uVar11 + 1;
  }
  if (cRam2013b550 != '\0') {
    auStack_44[uVar11] = uRam2013b584;
    uVar11 = uVar11 + 1;
  }
  if (cRam2013b588 == '\0') {
    uVar9 = uVar11;
    if (cRam2013b5c0 == '\0') {
      uVar15 = uVar11 - 1;
      if (0 < (int)uVar15) goto LAB_0cab8784;
      if (uVar11 != 1) {
        return;
      }
      goto joined_r0x0cab8882;
    }
LAB_0cab876a:
    auStack_44[uVar9] = uRam2013b5f4;
    uVar14 = uVar9 + 1;
    uVar15 = uVar9;
  }
  else {
    auStack_44[uVar11] = uRam2013b5bc;
    uVar9 = uVar11 + 1;
    uVar14 = uVar11 + 1;
    uVar15 = uVar11;
    if (cRam2013b5c0 != '\0') goto LAB_0cab876a;
  }
  uVar11 = uVar14;
  if (uVar15 != 0) {
LAB_0cab8784:
    puVar8 = auStack_44 + uVar11;
LAB_0cab878a:
    do {
      puVar8 = puVar8 + -1;
      uVar9 = *puVar8;
      if (auStack_44[0] <= uVar9) goto LAB_0cab879c;
LAB_0cab8796:
      *puVar8 = auStack_44[0];
      auStack_44[0] = uVar9;
LAB_0cab879c:
      uVar14 = uVar15;
      if (uVar15 == 1) goto joined_r0x0cab8882;
LAB_0cab87a2:
      uVar9 = *puVar8;
      uVar15 = uVar14;
      if (uVar9 < auStack_44[1]) goto LAB_0cab8804;
LAB_0cab87ac:
      if (uVar15 == 2) {
        puVar8 = puVar8 + -1;
        uVar9 = *puVar8;
        uVar15 = 1;
        if (uVar9 < auStack_44[0]) goto LAB_0cab8796;
        goto joined_r0x0cab8882;
      }
      uVar14 = uVar15;
      if (uVar9 < auStack_44[2]) goto LAB_0cab881a;
LAB_0cab87ba:
      if (uVar14 == 3) {
        puVar8 = puVar8 + -1;
        uVar9 = *puVar8;
        uVar15 = 2;
        uVar14 = uVar15;
        if (uVar9 < auStack_44[0]) goto LAB_0cab8796;
        goto LAB_0cab87a2;
      }
      if (uVar9 < auStack_44[3]) goto LAB_0cab8830;
LAB_0cab87ca:
      if (uVar14 == 4) {
        puVar8 = puVar8 + -1;
        uVar9 = *puVar8;
        uVar15 = 3;
        uVar14 = uVar15;
        if (uVar9 < auStack_44[0]) goto LAB_0cab8796;
        goto LAB_0cab87a2;
      }
      if (uVar9 < auStack_44[4]) goto LAB_0cab8846;
      while( true ) {
        if (uVar14 != 6) {
          puVar8 = puVar8 + -1;
          uVar9 = *puVar8;
          uVar15 = 4;
          uVar14 = 4;
          if (uVar9 < auStack_44[0]) goto LAB_0cab8796;
          goto LAB_0cab87a2;
        }
        if (uVar9 < auStack_44[5]) break;
        while( true ) {
          puVar8 = puVar8 + -1;
          uVar9 = *puVar8;
          uVar15 = 5;
          uVar14 = 5;
          if (uVar9 < auStack_44[0]) goto LAB_0cab8796;
          uVar9 = *puVar8;
          if (auStack_44[1] <= uVar9) goto LAB_0cab87ac;
LAB_0cab8804:
          *puVar8 = auStack_44[1];
          auStack_44[1] = uVar9;
          if (uVar14 == 2) goto LAB_0cab8868;
          uVar9 = *puVar8;
          if (auStack_44[2] <= uVar9) goto LAB_0cab87ba;
LAB_0cab881a:
          *puVar8 = auStack_44[2];
          auStack_44[2] = uVar9;
          if (uVar14 == 3) goto LAB_0cab8868;
          uVar9 = *puVar8;
          if (auStack_44[3] <= uVar9) goto LAB_0cab87ca;
LAB_0cab8830:
          *puVar8 = auStack_44[3];
          auStack_44[3] = uVar9;
          if (uVar14 == 4) goto LAB_0cab8868;
          uVar9 = *puVar8;
          if (auStack_44[4] <= uVar9) break;
LAB_0cab8846:
          *puVar8 = auStack_44[4];
          auStack_44[4] = uVar9;
          if (uVar14 != 6) {
            uVar15 = 4;
            goto LAB_0cab878a;
          }
          uVar9 = *puVar8;
          if (uVar9 < auStack_44[5]) goto LAB_0cab885e;
        }
      }
LAB_0cab885e:
      *puVar8 = auStack_44[5];
      uVar14 = 6;
      auStack_44[5] = uVar9;
LAB_0cab8868:
      uVar15 = uVar14 - 1;
    } while( true );
  }
  uVar11 = 1;
joined_r0x0cab8882:
  if (cRam2013b470 == '\0') {
    iVar17 = 1;
    if (cRam2013b4a8 != '\0') {
      do {
        puVar12 = puVar12 + 1;
        uVar9 = *puVar12;
        if (uRam2013b4dc == uVar9) {
          iVar10 = 1;
LAB_0cab8a3a:
          *(int *)(iVar10 * 0x38 + 0x2013b4a4) = iVar17;
        }
        else {
          if ((cVar3 != '\0') && (uVar9 == uRam2013b514)) {
            iVar10 = 2;
            goto LAB_0cab8a3a;
          }
          if ((cVar4 != '\0') && (uRam2013b54c == uVar9)) {
            iVar10 = 3;
            goto LAB_0cab8a3a;
          }
          if ((cVar5 != '\0') && (uVar9 == uRam2013b584)) {
            iVar10 = 4;
            goto LAB_0cab8a3a;
          }
          if ((cVar6 != '\0') && (uRam2013b5bc == uVar9)) {
            iVar10 = 5;
            goto LAB_0cab8a3a;
          }
          if ((cVar7 != '\0') && (uVar9 == uRam2013b5f4)) {
            iVar10 = 6;
            goto LAB_0cab8a3a;
          }
        }
        bVar1 = (int)uVar11 <= iVar17;
        iVar17 = iVar17 + 1;
        if (bVar1) {
          return;
        }
      } while( true );
    }
    do {
      puVar13 = puVar13 + 1;
      if ((cVar3 == '\0') || (uRam2013b514 != *puVar13)) {
        if ((cVar4 != '\0') && (uRam2013b54c == *puVar13)) {
          iVar10 = 3;
          goto LAB_0cab8a80;
        }
        if ((cVar5 != '\0') && (uRam2013b584 == *puVar13)) {
          iVar10 = 4;
          goto LAB_0cab8a80;
        }
        if ((cVar6 != '\0') && (uRam2013b5bc == *puVar13)) {
          iVar10 = 5;
          goto LAB_0cab8a80;
        }
        if ((cVar7 != '\0') && (uRam2013b5f4 == *puVar13)) {
          iVar10 = 6;
          goto LAB_0cab8a80;
        }
      }
      else {
        iVar10 = 2;
LAB_0cab8a80:
        *(int *)(iVar10 * 0x38 + 0x2013b4a4) = iVar17;
      }
      bVar1 = (int)uVar11 <= iVar17;
      iVar17 = iVar17 + 1;
      if (bVar1) {
        return;
      }
    } while( true );
  }
  iVar17 = 1;
  do {
    puVar16 = puVar16 + 1;
    uVar9 = *puVar16;
    if (uRam2013b4a4 == uVar9) {
      iVar10 = 0;
LAB_0cab8a4c:
      *(int *)(iVar10 * 0x38 + 0x2013b4a4) = iVar17;
    }
    else {
      if ((cVar2 != '\0') && (uVar9 == uRam2013b4dc)) {
        iVar10 = 1;
        goto LAB_0cab8a4c;
      }
      if ((cVar3 != '\0') && (uVar9 == uRam2013b514)) {
        iVar10 = 2;
        goto LAB_0cab8a4c;
      }
      if ((cVar4 != '\0') && (uVar9 == uRam2013b54c)) {
        iVar10 = 3;
        goto LAB_0cab8a4c;
      }
      if ((cVar5 != '\0') && (uVar9 == uRam2013b584)) {
        iVar10 = 4;
        goto LAB_0cab8a4c;
      }
      if ((cVar6 != '\0') && (uVar9 == uRam2013b5bc)) {
        iVar10 = 5;
        goto LAB_0cab8a4c;
      }
      if ((cVar7 != '\0') && (uVar9 == uRam2013b5f4)) {
        iVar10 = 6;
        goto LAB_0cab8a4c;
      }
    }
    bVar1 = (int)uVar11 <= iVar17;
    iVar17 = iVar17 + 1;
    if (bVar1) {
      return;
    }
  } while( true );
}


