// FUN_0c3ed460 @ 0xc3ed460  (thumb)

void FUN_0c3ed460(char *param_1,int param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  char cVar9;
  char *pcVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  bool bVar18;
  
  cVar1 = param_1[0xb8];
  iVar16 = (int)cVar1;
  cVar11 = *param_1;
  if (cVar11 == '\0') {
    if ((*(int *)(param_1 + 0x148) < 3) || ('\x02' < param_1[0x2f0])) {
      if (((499 < *(int *)(param_1 + 0x78)) ||
          ((499 < *(int *)(param_1 + 0x74) || (499 < *(int *)(param_1 + 0x70))))) ||
         ((*(int *)(param_1 + 0x60) == 3 && (9 < *(int *)(param_1 + 0x68))))) goto LAB_0c3ed68a;
      cVar9 = '\0';
      while( true ) {
        cVar1 = cVar1 + -1;
        iVar14 = (int)cVar1;
        if (iVar14 < iVar16 + -3) break;
        if ((param_1[iVar14 * 0x28 + 0x160] == '\x01') && (param_1[iVar14 * 0x28 + 0x163] < '_')) {
          cVar9 = cVar9 + '\x01';
        }
      }
      if (cVar9 < '\x02') {
        bVar17 = false;
      }
      else {
        bVar17 = true;
      }
      goto LAB_0c3ed4d8;
    }
LAB_0c3ed486:
    bVar17 = false;
  }
  else {
LAB_0c3ed68a:
    bVar17 = false;
LAB_0c3ed4d8:
    iVar12 = iVar16 + -1;
    cVar1 = param_1[iVar12 * 0x28 + 0x161];
    cVar9 = param_1[iVar12 * 0x28 + 0x162];
    sVar4 = *(short *)(param_1 + iVar12 * 0x28 + 0x168);
    sVar5 = *(short *)(param_1 + iVar12 * 0x28 + 0x16c);
    sVar6 = *(short *)(param_1 + iVar12 * 0x28 + 0x170);
    iVar14 = iVar16 + -2;
    iVar15 = *(int *)(param_1 + iVar12 * 0x28 + 0x178);
    cVar2 = param_1[iVar14 * 0x28 + 0x162];
    sVar7 = *(short *)(param_1 + iVar14 * 0x28 + 0x168);
    sVar8 = *(short *)(param_1 + iVar14 * 0x28 + 0x170);
    cVar3 = param_1[iVar14 * 0x28 + 0x161];
    if (param_1[0x318] == '\0') {
      iVar13 = *(int *)(param_1 + 0x300);
      if (param_1[0x2f3] <= iVar13) {
LAB_0c3ed6b8:
        param_1[0x318] = '\x01';
        *(int *)(param_1 + 0x324) = *(int *)(param_1 + 0x324) + iVar13;
        *(int *)(param_1 + 0x328) = *(int *)(param_1 + 0x328) + *(int *)(param_1 + 0x304);
        goto LAB_0c3ed6d6;
      }
      if (cVar11 == '\x01') {
        if ((6 < iVar13) &&
           (((param_1[iVar12 * 0x28 + 0x160] == '\x01' && (199 < sVar6)) ||
            ((param_1[iVar14 * 0x28 + 0x160] == '\x01' && (199 < sVar8)))))) goto LAB_0c3ed6b8;
        goto LAB_0c3ed692;
      }
LAB_0c3ed542:
      iVar14 = 0x3c;
    }
    else {
LAB_0c3ed6d6:
      if (cVar11 != '\x01') goto LAB_0c3ed542;
LAB_0c3ed692:
      if (*(short *)(param_1 + 0x2f4) < 0x15) goto LAB_0c3ed542;
      iVar14 = 0x55;
    }
    if (((!bVar17) &&
        ((*(int *)(param_1 + 0x30c) < 1 ||
         (*(int *)(param_1 + 0x13c) - *(int *)(param_1 + 0x30c) <= iVar14 + 0xb)))) &&
       (((iVar12 = *(int *)(param_1 + 0x308), iVar12 < 1 ||
         (*(int *)(param_1 + 0x13c) - iVar12 <= iVar14)) &&
        ((param_1[0x2f2] < '\x01' ||
         (iVar13 = *(int *)(param_1 + 0x13c) - iVar12, iVar14 = *(short *)(param_1 + 0x2f4) * 4,
         iVar13 == iVar14 ||
         iVar13 + *(short *)(param_1 + 0x2f4) * -4 < 0 != SBORROW4(iVar13,iVar14))))))) {
      if (cVar11 == '\0') {
        if (*(int *)(param_1 + 0x60) != 3) {
          if ((((((*(int *)(param_1 + 0x78) < 1000) && (0 < (int)cVar9 + (int)cVar1)) &&
                (0 < (int)cVar2 + (int)cVar3)) && ((0 < iVar15 && (sVar6 < 0x1a)))) &&
              (0x18 < *(int *)(param_1 + 0x13c) - iVar12)) && (iVar14 = tRNS(param_1), iVar14 == 0))
          goto LAB_0c3ed486;
          goto LAB_0c3ed5d2;
        }
        bVar18 = SBORROW4(param_2,2);
        iVar14 = param_2 + -2;
        bVar17 = param_2 == 2;
      }
      else {
LAB_0c3ed5d2:
        if (param_2 < 3) {
          return;
        }
        iVar12 = *(int *)(param_1 + 0x60);
        bVar18 = SBORROW4(iVar12,1);
        iVar14 = iVar12 + -1;
        bVar17 = iVar12 == 1;
      }
      if (((((bVar17 || iVar14 < 0 != bVar18) || (*(int *)(param_1 + 0x300) < 6)) ||
           ((8 < sVar4 || (((8 < sVar7 || (0x95 < sVar6)) || (0xf9 < sVar8)))))) ||
          ((8 < *(short *)(param_1 + (iVar16 + -3) * 0x28 + 0x168) ||
           (0x62 < ((int)sVar5 - (int)*(short *)(param_1 + (iVar16 + -4) * 0x28 + 0x16c)) + 0x31U)))
          ) || (0x16 < (int)sVar4 + (int)sVar7 +
                       (int)*(short *)(param_1 + (iVar16 + -3) * 0x28 + 0x168))) {
        return;
      }
      iVar14 = 0;
      pcVar10 = param_1 + iVar16 * 0x28;
      do {
        if ((pcVar10[0x138] == '\x01') &&
           (*(int *)(param_1 + 0x300) = *(int *)(param_1 + 0x300) + -1, param_1[0x318] == '\x01')) {
          *(int *)(param_1 + 0x324) = *(int *)(param_1 + 0x324) + -1;
        }
        iVar14 = iVar14 + 1;
        pcVar10[0x138] = -1;
        pcVar10 = pcVar10 + -0x28;
      } while (iVar14 != 4);
      goto LAB_0c3ed486;
    }
  }
  iVar16 = *(int *)(param_1 + 0x300);
  iVar14 = (int)param_1[0x2f3];
  if (iVar16 < iVar14) {
    if (iVar14 + -1 <= iVar16) {
      iVar15 = 0;
      for (iVar12 = 1; iVar12 <= iVar16 + 1; iVar12 = (int)(char)((char)iVar12 + '\x01')) {
        iVar13 = (int)(char)(param_1[0xb8] - (char)iVar12);
        if ((((-1 < iVar13) && (param_1[iVar13 * 0x28 + 0x160] == '\x01')) &&
            (300 < *(short *)(param_1 + iVar13 * 0x28 + 0x170))) &&
           ('`' < param_1[iVar13 * 0x28 + 0x163])) {
          iVar15 = (int)(char)((char)iVar15 + '\x01');
        }
      }
      if (iVar16 + -2 <= iVar15) {
        *(undefined4 *)(param_1 + 0x2fc) = *(undefined4 *)(param_1 + 0x13c);
        *(int *)(param_1 + 0x324) = *(int *)(param_1 + 0x324) + iVar16;
        *(int *)(param_1 + 0x328) = *(int *)(param_1 + 0x328) + *(int *)(param_1 + 0x304);
      }
    }
  }
  else {
    iVar15 = *(int *)(param_1 + 0x13c);
    iVar12 = (int)(char)(param_1[0xb8] + -1);
    *(int *)(param_1 + 0x2fc) = iVar15;
    if (((param_1[iVar12 * 0x28 + 0x160] == '\x01') &&
        (param_1[(iVar12 + -1) * 0x28 + 0x160] == '\0')) &&
       (((int)*(short *)(param_1 + iVar12 * 0x28 + 0x170) < (int)*(short *)(param_1 + 0x2f6) / 2 &&
        ('\0' < param_1[0x2f2])))) {
      *(int *)(param_1 + 0x300) = iVar16 + -1;
      *(int *)(param_1 + 0x324) = *(int *)(param_1 + 0x324) + -1;
    }
    if (bVar17) {
      iVar16 = iVar12;
      for (pcVar10 = param_1 + iVar12 * 0x28;
          (0 < iVar16 && (iVar15 + -0x4b < *(int *)(pcVar10 + 0x174))); pcVar10 = pcVar10 + -0x28) {
        if (pcVar10[0x160] == '\x01') {
          *(int *)(param_1 + 0x300) = *(int *)(param_1 + 0x300) + -1;
          *(int *)(param_1 + 0x324) = *(int *)(param_1 + 0x324) + -1;
        }
        pcVar10[0x160] = -1;
        iVar16 = (int)(char)((char)iVar16 + -1);
      }
    }
    iVar16 = *(int *)(param_1 + 0x300);
    if (iVar16 < iVar14) {
      if (iVar14 + -1 <= iVar16) {
        do {
          iVar15 = iVar12;
          if (iVar15 << 0x18 < 0) break;
          iVar12 = iVar15 + -1;
        } while (param_1[(iVar15 + -1) * 0x28 + 0x188] != '\x01');
        if ((int)param_1[0xbc] <= (int)*(short *)(param_1 + iVar15 * 0x28 + 0x16c))
        goto LAB_0c3ed1a4;
      }
      for (cVar11 = '\0'; cVar11 < (char)iVar16; cVar11 = cVar11 + '\x01') {
        *(int *)(param_1 + 0x300) = *(int *)(param_1 + 0x300) + -1;
        *(int *)(param_1 + 0x324) = *(int *)(param_1 + 0x324) + -1;
      }
    }
  }
LAB_0c3ed1a4:
  if ((*param_1 == '\x01') && (iVar14 <= *(int *)(param_1 + 0x300))) {
    *(int *)(param_1 + 0x324) = *(int *)(param_1 + 0x324) + 1;
  }
  param_1[0x300] = '\0';
  param_1[0x301] = '\0';
  param_1[0x302] = '\0';
  param_1[0x303] = '\0';
  param_1[0x304] = '\0';
  param_1[0x305] = '\0';
  param_1[0x306] = '\0';
  param_1[0x307] = '\0';
  param_1[0x308] = '\0';
  param_1[0x309] = '\0';
  param_1[0x30a] = '\0';
  param_1[0x30b] = '\0';
  param_1[0x30c] = '\0';
  param_1[0x30d] = '\0';
  param_1[0x30e] = '\0';
  param_1[0x30f] = '\0';
  param_1[0x2f4] = '\0';
  param_1[0x2f5] = '\0';
  param_1[0x2f6] = '\0';
  param_1[0x2f7] = '\0';
  param_1[0x2f8] = '\0';
  param_1[0x2f9] = '\0';
  param_1[0x2fa] = '\0';
  param_1[0x2fb] = '\0';
  param_1[0x318] = '\0';
  param_1[0xbb] = '\0';
  param_1[0x148] = '\0';
  param_1[0x149] = '\0';
  param_1[0x14a] = '\0';
  param_1[0x14b] = '\0';
  param_1[0x310] = '\0';
  param_1[0x311] = '\0';
  param_1[0x312] = '\0';
  param_1[0x313] = '\0';
  param_1[0x2f0] = '\0';
  param_1[0x2f1] = '\0';
  param_1[0x2f2] = '\0';
  return;
}


