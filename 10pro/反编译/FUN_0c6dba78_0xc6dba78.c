// FUN_0c6dba78 @ 0xc6dba78  (thumb)

undefined4 FUN_0c6dba78(char *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char cVar13;
  uint uVar14;
  char cVar15;
  int iVar16;
  char cVar17;
  undefined1 *puVar18;
  char cVar19;
  int iVar20;
  int iVar21;
  float fVar22;
  
  iVar5 = *param_3;
  iVar4 = *(int *)(iVar5 + 8);
  iVar21 = *(int *)(iVar5 + 0x10);
  iVar5 = *(int *)(iVar5 + 0xc);
  iVar20 = *(int *)(*param_2 + 0xc);
  cVar15 = param_1[1];
  uVar14 = (uint)(byte)param_1[2];
  pcVar7 = *(char **)(*param_2 + 0x10);
  if (*param_1 == '\0') {
    if (cVar15 == '\x02') {
      iVar6 = 0;
      for (iVar9 = 0; iVar9 < iVar4; iVar9 = iVar9 + 1) {
        pcVar3 = pcVar7;
        pcVar8 = (char *)(iVar21 + iVar6);
        for (iVar12 = 0; iVar12 < iVar5; iVar12 = iVar12 + 4) {
          cVar15 = pcVar3[2];
          if (pcVar3[2] < pcVar3[3]) {
            cVar15 = pcVar3[3];
          }
          cVar19 = pcVar3[5];
          if (pcVar3[5] < pcVar3[4]) {
            cVar19 = pcVar3[4];
          }
          cVar2 = pcVar3[1];
          cVar13 = pcVar3[7];
          if (pcVar3[7] < pcVar3[6]) {
            cVar13 = pcVar3[6];
          }
          cVar17 = *pcVar3;
          pcVar8[3] = cVar13;
          if (cVar17 < cVar2) {
            cVar17 = cVar2;
          }
          *pcVar8 = cVar17;
          pcVar8[1] = cVar15;
          pcVar8[2] = cVar19;
          pcVar3 = pcVar3 + uVar14 * 4;
          pcVar8 = pcVar8 + 4;
        }
        pcVar7 = pcVar7 + iVar20;
        iVar6 = iVar6 + iVar5;
      }
    }
    else if (cVar15 == '\x04') {
      iVar6 = 0;
      for (iVar9 = 0; iVar9 < iVar4; iVar9 = iVar9 + 1) {
        iVar12 = 0;
        pcVar3 = (char *)(iVar21 + iVar6);
        for (iVar10 = 0; iVar10 < iVar5; iVar10 = iVar10 + 1) {
          iVar16 = 0;
          cVar15 = -0x80;
          pcVar8 = pcVar7 + iVar12;
          do {
            iVar16 = iVar16 + 1;
            if (cVar15 < *pcVar8) {
              cVar15 = *pcVar8;
            }
            pcVar8 = pcVar8 + 1;
          } while (iVar16 != 4);
          *pcVar3 = cVar15;
          iVar12 = iVar12 + uVar14;
          pcVar3 = pcVar3 + 1;
        }
        iVar6 = iVar6 + iVar5;
        pcVar7 = pcVar7 + iVar20;
      }
    }
  }
  else if ((*param_1 == '\x01') && (cVar15 == '\x03')) {
    iVar6 = 0;
    for (iVar9 = 0; iVar9 < iVar4; iVar9 = iVar9 + 1) {
      iVar12 = 0;
      puVar18 = (undefined1 *)(iVar21 + iVar6);
      for (iVar10 = 0; iVar10 < iVar5; iVar10 = iVar10 + 1) {
        iVar11 = 0;
        iVar16 = 0;
        pcVar3 = pcVar7 + iVar12;
        do {
          iVar11 = iVar11 + 1;
          iVar16 = iVar16 + *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (iVar11 != 3);
        fVar22 = (float)(longlong)iVar16 / 3.0;
        bVar1 = fVar22 < 0.0 == NAN(fVar22);
        *puVar18 = (char)(int)(fVar22 + (float)((uint)(fVar22 != 0.0 && bVar1) * 0x3f000000 +
                                               (uint)(fVar22 == 0.0 || !bVar1) * -0x41000000));
        iVar12 = iVar12 + uVar14;
        puVar18 = puVar18 + 1;
      }
      iVar6 = iVar6 + iVar5;
      pcVar7 = pcVar7 + iVar20;
    }
  }
  return 0;
}


