// FUN_0c3f7468 @ 0xc3f7468  (thumb)

void FUN_0c3f7468(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  
  iVar2 = func_0x0c4c8310();
  iVar3 = func_0x0c4c94a8();
  pcVar4 = *(char **)(iVar2 + 0x25c);
  pcVar10 = pcVar4 + -1;
  if ((int)pcVar10 < 0) {
    if (pcVar4 != (char *)0x0) goto LAB_0c3f7608;
    pcVar10 = (char *)0x0;
    pcVar4 = (char *)0x1;
    *(undefined4 *)(iVar2 + 0x25c) = 1;
  }
  else {
    pcVar8 = pcVar4 + iVar2 + 0x23c;
    do {
      pcVar8 = pcVar8 + -1;
      if (*pcVar8 == '\0') goto LAB_0c3f749c;
      bVar15 = pcVar10 != (char *)0x0;
      pcVar10 = pcVar10 + -1;
    } while (bVar15);
LAB_0c3f7608:
    pcVar10 = (char *)0x0;
LAB_0c3f749c:
    pcVar8 = (char *)(iVar2 + 0x23b);
    iVar9 = iVar2;
    do {
      pcVar8 = pcVar8 + 1;
      if (*pcVar8 != '\x01') {
        pcVar7 = pcVar10 + 1;
        iVar13 = iVar2 + (int)pcVar7 * 0x10;
        iVar14 = iVar2 + (int)pcVar10 * 0x10;
        if ((*(int *)(iVar9 + 0x40) < 0xf0) && (iVar5 = *(int *)(iVar9 + 0x48), 0xef < iVar5)) {
          if (0x1e < (int)pcVar10) {
            *(undefined4 *)(iVar2 + 0x3c) = 0;
            *(undefined4 *)(iVar2 + 0x40) = 0;
            iVar9 = func_0x0c4c86f8(iVar2);
            *(int *)(iVar2 + 0x44) = iVar9 + -1;
            *(undefined4 *)(iVar2 + 0x48) = 0xef;
            *(undefined4 *)(iVar2 + 0x50) = 0xf0;
            *(undefined4 *)(iVar2 + 0x4c) = 0;
            iVar9 = func_0x0c4c86f8(iVar2);
            *(int *)(iVar2 + 0x54) = iVar9 + -1;
            iVar9 = func_0x0c4c8aa0(iVar2);
            pcVar4 = (char *)0x2;
            pcVar10 = (char *)0x1;
            *(int *)(iVar2 + 0x58) = iVar9 + -1;
            *(undefined4 *)(iVar2 + 0x25c) = 2;
            goto LAB_0c3f750e;
          }
          *(undefined4 *)(iVar13 + 0x3c) = *(undefined4 *)(iVar9 + 0x3c);
          *(undefined4 *)(iVar14 + 0x54) = *(undefined4 *)(iVar9 + 0x44);
          *(int *)(iVar14 + 0x58) = iVar5;
          *(undefined4 *)(iVar9 + 0x48) = 0xef;
          *(undefined4 *)(iVar13 + 0x40) = 0xf0;
          pcVar7[iVar2 + 0x23c] = '\0';
          pcVar10 = pcVar7;
        }
      }
      iVar9 = iVar9 + 0x10;
    } while (pcVar8 != pcVar4 + iVar2 + 0x23b);
    pcVar8 = pcVar10 + 1;
    if (pcVar4 < pcVar8) {
      *(char **)(iVar2 + 0x25c) = pcVar8;
      pcVar4 = pcVar8;
    }
    if ((int)pcVar10 < 0) goto LAB_0c3f7582;
  }
LAB_0c3f750e:
  pcVar7 = (char *)(iVar2 + 0x23c);
  iVar9 = iVar2;
  pcVar8 = pcVar7;
  iVar13 = iVar2;
  do {
    do {
      iVar5 = *(int *)(iVar9 + 0x40);
      iVar14 = *(int *)(iVar13 + 0x40);
      if (iVar5 < iVar14) {
        uVar6 = *(undefined4 *)(iVar13 + 0x3c);
        *(undefined4 *)(iVar13 + 0x3c) = *(undefined4 *)(iVar9 + 0x3c);
        *(int *)(iVar13 + 0x40) = iVar5;
        uVar12 = *(undefined4 *)(iVar13 + 0x44);
        *(undefined4 *)(iVar13 + 0x44) = *(undefined4 *)(iVar9 + 0x44);
        uVar11 = *(undefined4 *)(iVar13 + 0x48);
        *(undefined4 *)(iVar13 + 0x48) = *(undefined4 *)(iVar9 + 0x48);
        *(undefined4 *)(iVar9 + 0x3c) = uVar6;
        *(int *)(iVar9 + 0x40) = iVar14;
        *(undefined4 *)(iVar9 + 0x44) = uVar12;
        *(undefined4 *)(iVar9 + 0x48) = uVar11;
        cVar1 = *pcVar8;
        *pcVar8 = *pcVar7;
        *pcVar7 = cVar1;
      }
      pcVar7 = pcVar7 + 1;
      iVar9 = iVar9 + 0x10;
    } while ((int)(pcVar7 + (-0x23c - iVar2)) <= (int)pcVar10);
    pcVar7 = pcVar8 + 1;
    iVar9 = iVar13 + 0x10;
    pcVar8 = pcVar7;
    iVar13 = iVar9;
  } while (pcVar7 != pcVar10 + iVar2 + 0x23d);
LAB_0c3f7582:
  if (*(short *)(iVar3 + 0x298) == 0) {
    return;
  }
  iVar9 = 0;
  iVar13 = iVar3 + 0x98;
  do {
    if (pcVar4 != (char *)0x0) {
      iVar14 = iVar2 + 0x3c;
      pcVar10 = (char *)(iVar2 + 0x23b);
      do {
        if (pcVar10[1] == '\0') {
          iVar5 = func_0x0c4c8ac8(iVar13,iVar14);
          if (iVar5 != 0) goto LAB_0c3f75de;
          pcVar4 = *(char **)(iVar2 + 0x25c);
        }
        pcVar8 = pcVar10 + (-0x23a - iVar2);
        iVar14 = iVar14 + 0x10;
        pcVar10 = pcVar10 + 1;
      } while (pcVar8 < pcVar4);
    }
    iVar14 = iVar3 + 0x60;
    if (*(int *)(iVar3 + 0x2c) == *(int *)(iVar3 + 0x34)) {
      iVar14 = iVar3 + 0x44;
    }
    func_0x0c4c8008(iVar14,iVar13,iVar3 + 0x7c,iVar13);
LAB_0c3f75de:
    iVar9 = iVar9 + 1;
    iVar13 = iVar13 + 0x10;
    if ((int)(uint)*(ushort *)(iVar3 + 0x298) <= iVar9) {
      *(undefined2 *)(iVar3 + 0x298) = 0;
      return;
    }
    pcVar4 = *(char **)(iVar2 + 0x25c);
  } while( true );
}


