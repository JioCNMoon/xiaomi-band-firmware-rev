// FUN_0c12cf20 @ 0xc12cf20  (thumb)

void FUN_0c12cf20(int *param_1,char *param_2)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  short *psVar15;
  char *pcVar16;
  char *pcVar17;
  int iVar18;
  int iVar19;
  
  iVar8 = (int)sRam3c086110;
  piVar13 = param_1 + -1;
  iVar5 = 0;
  pcVar16 = param_2;
  do {
    iVar9 = 0;
    iVar18 = 0x7fffffff;
    psVar15 = (short *)0x3c086110;
    iVar10 = iVar8;
    while( true ) {
      psVar15 = psVar15 + 1;
      sVar2 = *psVar15;
      sVar3 = (short)((ulonglong)((longlong)(sVar2 - iVar10) * 0x199a) >> 0x10);
      iVar7 = piVar13[1] - (sVar3 + iVar10);
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      cVar4 = (char)iVar9;
      iVar11 = (int)cVar4;
      iVar9 = iVar9 + 1;
      if (iVar18 <= iVar7) break;
      *pcVar16 = cVar4;
      pcVar16[1] = '\0';
      iVar18 = sVar3 * 3 + iVar10;
      iVar5 = piVar13[1] - iVar18;
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      iVar12 = sVar3 + iVar10;
      if (iVar7 <= iVar5) goto LAB_0c12d004;
      pcVar16[1] = '\x01';
      iVar19 = sVar3 * 5 + iVar10;
      iVar7 = piVar13[1] - iVar19;
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      iVar12 = iVar18;
      if (iVar5 <= iVar7) goto LAB_0c12d004;
      pcVar16[1] = '\x02';
      iVar14 = sVar3 * 7 + iVar10;
      iVar6 = piVar13[1] - iVar14;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      iVar12 = iVar19;
      if (iVar7 <= iVar6) goto LAB_0c12d004;
      iVar5 = sVar3 * 9 + iVar10;
      pcVar16[1] = '\x03';
      uVar1 = piVar13[1] - iVar5 >> 0x1f;
      iVar18 = (piVar13[1] - iVar5 ^ uVar1) - uVar1;
      iVar12 = iVar14;
      if ((iVar6 <= iVar18) ||
         (pcVar16[1] = '\x04', iVar10 = (int)sVar2, iVar12 = iVar5, iVar9 == 0xf))
      goto LAB_0c12d004;
    }
    iVar11 = (int)*pcVar16;
    iVar12 = iVar5;
LAB_0c12d004:
    cVar4 = (char)((ulonglong)((longlong)iVar11 * 0x55555556) >> 0x20) - (char)(iVar11 >> 0x1f);
    pcVar16[2] = cVar4;
    pcVar17 = pcVar16 + 3;
    *pcVar16 = (char)iVar11 + cVar4 * -3;
    piVar13 = piVar13 + 1;
    *piVar13 = iVar12;
    iVar5 = iVar12;
    pcVar16 = pcVar17;
    if (pcVar17 == param_2 + 6) {
      *param_1 = *param_1 - param_1[1];
      return;
    }
  } while( true );
}


