// FUN_0c71d6f8 @ 0xc71d6f8  (thumb)

void FUN_0c71d6f8(void)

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
  
  cVar7 = cRam20139628;
  cVar6 = cRam201395f0;
  cVar5 = cRam201395b8;
  cVar4 = cRam20139580;
  cVar3 = cRam20139548;
  cVar2 = cRam20139510;
  puVar16 = &uStack_48;
  puVar12 = &uStack_48;
  puVar13 = &uStack_48;
  if (cRam201394d8 != '\0') {
    auStack_44[0] = uRam2013950c;
  }
  uVar11 = (uint)(cRam201394d8 != '\0');
  if (cRam20139510 != '\0') {
    auStack_44[uVar11] = uRam20139544;
    uVar11 = uVar11 + 1;
  }
  if (cRam20139548 != '\0') {
    auStack_44[uVar11] = uRam2013957c;
    uVar11 = uVar11 + 1;
  }
  if (cRam20139580 != '\0') {
    auStack_44[uVar11] = uRam201395b4;
    uVar11 = uVar11 + 1;
  }
  if (cRam201395b8 != '\0') {
    auStack_44[uVar11] = uRam201395ec;
    uVar11 = uVar11 + 1;
  }
  if (cRam201395f0 == '\0') {
    uVar9 = uVar11;
    if (cRam20139628 == '\0') {
      uVar15 = uVar11 - 1;
      if (0 < (int)uVar15) goto LAB_0c71d7b0;
      if (uVar11 != 1) {
        return;
      }
      goto joined_r0x0c71d8ae;
    }
LAB_0c71d796:
    auStack_44[uVar9] = uRam2013965c;
    uVar14 = uVar9 + 1;
    uVar15 = uVar9;
  }
  else {
    auStack_44[uVar11] = uRam20139624;
    uVar9 = uVar11 + 1;
    uVar14 = uVar11 + 1;
    uVar15 = uVar11;
    if (cRam20139628 != '\0') goto LAB_0c71d796;
  }
  uVar11 = uVar14;
  if (uVar15 != 0) {
LAB_0c71d7b0:
    puVar8 = auStack_44 + uVar11;
LAB_0c71d7b6:
    do {
      puVar8 = puVar8 + -1;
      uVar9 = *puVar8;
      if (auStack_44[0] <= uVar9) goto LAB_0c71d7c8;
LAB_0c71d7c2:
      *puVar8 = auStack_44[0];
      auStack_44[0] = uVar9;
LAB_0c71d7c8:
      uVar14 = uVar15;
      if (uVar15 == 1) goto joined_r0x0c71d8ae;
LAB_0c71d7ce:
      uVar9 = *puVar8;
      uVar15 = uVar14;
      if (uVar9 < auStack_44[1]) goto LAB_0c71d830;
LAB_0c71d7d8:
      if (uVar15 == 2) {
        puVar8 = puVar8 + -1;
        uVar9 = *puVar8;
        uVar15 = 1;
        if (uVar9 < auStack_44[0]) goto LAB_0c71d7c2;
        goto joined_r0x0c71d8ae;
      }
      uVar14 = uVar15;
      if (uVar9 < auStack_44[2]) goto LAB_0c71d846;
LAB_0c71d7e6:
      if (uVar14 == 3) {
        puVar8 = puVar8 + -1;
        uVar9 = *puVar8;
        uVar15 = 2;
        uVar14 = uVar15;
        if (uVar9 < auStack_44[0]) goto LAB_0c71d7c2;
        goto LAB_0c71d7ce;
      }
      if (uVar9 < auStack_44[3]) goto LAB_0c71d85c;
LAB_0c71d7f6:
      if (uVar14 == 4) {
        puVar8 = puVar8 + -1;
        uVar9 = *puVar8;
        uVar15 = 3;
        uVar14 = uVar15;
        if (uVar9 < auStack_44[0]) goto LAB_0c71d7c2;
        goto LAB_0c71d7ce;
      }
      if (uVar9 < auStack_44[4]) goto LAB_0c71d872;
      while( true ) {
        if (uVar14 != 6) {
          puVar8 = puVar8 + -1;
          uVar9 = *puVar8;
          uVar15 = 4;
          uVar14 = 4;
          if (uVar9 < auStack_44[0]) goto LAB_0c71d7c2;
          goto LAB_0c71d7ce;
        }
        if (uVar9 < auStack_44[5]) break;
        while( true ) {
          puVar8 = puVar8 + -1;
          uVar9 = *puVar8;
          uVar15 = 5;
          uVar14 = 5;
          if (uVar9 < auStack_44[0]) goto LAB_0c71d7c2;
          uVar9 = *puVar8;
          if (auStack_44[1] <= uVar9) goto LAB_0c71d7d8;
LAB_0c71d830:
          *puVar8 = auStack_44[1];
          auStack_44[1] = uVar9;
          if (uVar14 == 2) goto LAB_0c71d894;
          uVar9 = *puVar8;
          if (auStack_44[2] <= uVar9) goto LAB_0c71d7e6;
LAB_0c71d846:
          *puVar8 = auStack_44[2];
          auStack_44[2] = uVar9;
          if (uVar14 == 3) goto LAB_0c71d894;
          uVar9 = *puVar8;
          if (auStack_44[3] <= uVar9) goto LAB_0c71d7f6;
LAB_0c71d85c:
          *puVar8 = auStack_44[3];
          auStack_44[3] = uVar9;
          if (uVar14 == 4) goto LAB_0c71d894;
          uVar9 = *puVar8;
          if (auStack_44[4] <= uVar9) break;
LAB_0c71d872:
          *puVar8 = auStack_44[4];
          auStack_44[4] = uVar9;
          if (uVar14 != 6) {
            uVar15 = 4;
            goto LAB_0c71d7b6;
          }
          uVar9 = *puVar8;
          if (uVar9 < auStack_44[5]) goto LAB_0c71d88a;
        }
      }
LAB_0c71d88a:
      *puVar8 = auStack_44[5];
      uVar14 = 6;
      auStack_44[5] = uVar9;
LAB_0c71d894:
      uVar15 = uVar14 - 1;
    } while( true );
  }
  uVar11 = 1;
joined_r0x0c71d8ae:
  if (cRam201394d8 == '\0') {
    iVar17 = 1;
    if (cRam20139510 != '\0') {
      do {
        puVar12 = puVar12 + 1;
        uVar9 = *puVar12;
        if (uRam20139544 == uVar9) {
          iVar10 = 1;
LAB_0c71da66:
          *(int *)(iVar10 * 0x38 + 0x2013950c) = iVar17;
        }
        else {
          if ((cVar3 != '\0') && (uVar9 == uRam2013957c)) {
            iVar10 = 2;
            goto LAB_0c71da66;
          }
          if ((cVar4 != '\0') && (uRam201395b4 == uVar9)) {
            iVar10 = 3;
            goto LAB_0c71da66;
          }
          if ((cVar5 != '\0') && (uVar9 == uRam201395ec)) {
            iVar10 = 4;
            goto LAB_0c71da66;
          }
          if ((cVar6 != '\0') && (uRam20139624 == uVar9)) {
            iVar10 = 5;
            goto LAB_0c71da66;
          }
          if ((cVar7 != '\0') && (uVar9 == uRam2013965c)) {
            iVar10 = 6;
            goto LAB_0c71da66;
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
      if ((cVar3 == '\0') || (uRam2013957c != *puVar13)) {
        if ((cVar4 != '\0') && (uRam201395b4 == *puVar13)) {
          iVar10 = 3;
          goto LAB_0c71daac;
        }
        if ((cVar5 != '\0') && (uRam201395ec == *puVar13)) {
          iVar10 = 4;
          goto LAB_0c71daac;
        }
        if ((cVar6 != '\0') && (uRam20139624 == *puVar13)) {
          iVar10 = 5;
          goto LAB_0c71daac;
        }
        if ((cVar7 != '\0') && (uRam2013965c == *puVar13)) {
          iVar10 = 6;
          goto LAB_0c71daac;
        }
      }
      else {
        iVar10 = 2;
LAB_0c71daac:
        *(int *)(iVar10 * 0x38 + 0x2013950c) = iVar17;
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
    if (uRam2013950c == uVar9) {
      iVar10 = 0;
LAB_0c71da78:
      *(int *)(iVar10 * 0x38 + 0x2013950c) = iVar17;
    }
    else {
      if ((cVar2 != '\0') && (uVar9 == uRam20139544)) {
        iVar10 = 1;
        goto LAB_0c71da78;
      }
      if ((cVar3 != '\0') && (uVar9 == uRam2013957c)) {
        iVar10 = 2;
        goto LAB_0c71da78;
      }
      if ((cVar4 != '\0') && (uVar9 == uRam201395b4)) {
        iVar10 = 3;
        goto LAB_0c71da78;
      }
      if ((cVar5 != '\0') && (uVar9 == uRam201395ec)) {
        iVar10 = 4;
        goto LAB_0c71da78;
      }
      if ((cVar6 != '\0') && (uVar9 == uRam20139624)) {
        iVar10 = 5;
        goto LAB_0c71da78;
      }
      if ((cVar7 != '\0') && (uVar9 == uRam2013965c)) {
        iVar10 = 6;
        goto LAB_0c71da78;
      }
    }
    bVar1 = (int)uVar11 <= iVar17;
    iVar17 = iVar17 + 1;
    if (bVar1) {
      return;
    }
  } while( true );
}


