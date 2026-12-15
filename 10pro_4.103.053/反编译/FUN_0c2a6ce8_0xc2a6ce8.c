// FUN_0c2a6ce8 @ 0xc2a6ce8  (thumb)

undefined4 FUN_0c2a6ce8(int param_1)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  char *pcVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  char *pcVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  char *pcVar18;
  int *piVar19;
  int iStack_184;
  char *pcStack_174;
  undefined1 auStack_170 [64];
  undefined1 auStack_130 [268];
  undefined1 *puVar17;
  
  piVar19 = *(int **)(param_1 + 0xc3c);
  *(byte *)(param_1 + 0xce2) = *(byte *)(param_1 + 0xce2) & 0xfb;
joined_r0x0c2a6d06:
  do {
    while( true ) {
      if (piVar19 == (int *)0x0) {
        *(undefined4 *)(param_1 + 0xc3c) = 0;
        return 0;
      }
      pcVar13 = (char *)*piVar19;
      if (pcVar13 != (char *)0x0) break;
LAB_0c2a6ec0:
      piVar19 = (int *)piVar19[1];
    }
    cVar10 = *pcVar13;
    if (cVar10 != '-') {
      if (cVar10 == '+') {
        pcVar13 = pcVar13 + 1;
      }
      bVar1 = cVar10 != '+';
      iVar3 = FUN_0ca4edf8(pcVar13,0x3a);
      if (iVar3 == 0) {
LAB_0c2a6efe:
        iStack_184 = 0;
LAB_0c2a6f02:
        FUN_0c29cd8c(param_1,0x2cbea228,*piVar19);
        FUN_0c29bc28(iStack_184);
        return 0x31;
      }
      uVar11 = iVar3 - (int)pcVar13;
      uVar4 = FUN_0ca48634((char *)(iVar3 + 1),&pcStack_174,10);
      if (((0xffff < uVar4) || (pcStack_174 == (char *)(iVar3 + 1))) || (*pcStack_174 != ':'))
      goto LAB_0c2a6efe;
      iVar3 = 0;
      pcVar9 = pcStack_174 + 1;
      iStack_184 = 0;
      cVar10 = ':';
      while (cVar10 != '\0') {
        while( true ) {
          pcVar14 = pcStack_174;
          pcVar18 = pcStack_174 + 1;
          pcVar5 = (char *)FUN_0ca4edf8(pcVar18,0x2c);
          if (pcVar5 == (char *)0x0) {
            iVar8 = func_0x0c5975d8(pcVar18);
            pcVar5 = pcVar18 + iVar8;
          }
          pcStack_174 = pcVar5;
          if (pcVar14[1] == '[') {
            if ((pcVar5 == pcVar18) || (pcVar5[-1] != ']')) goto LAB_0c2a6f02;
            pcVar18 = pcVar14 + 2;
            iVar8 = -1 - (int)pcVar18;
          }
          else {
            iVar8 = -(int)pcVar18;
          }
          pcVar14 = pcVar5 + iVar8;
          if (pcVar14 == (char *)0x0) break;
          if ((char *)0x3f < pcVar14) goto LAB_0c2a6f02;
          func_0x0c595e30(auStack_170,pcVar18,pcVar14);
          auStack_170[(int)pcVar14] = 0;
          iVar6 = FUN_0ca4edf8(auStack_170,0x3a);
          iVar8 = iStack_184;
          if (iVar6 == 0) {
            iVar6 = FUN_0c29bed4(auStack_170,uVar4);
            if (iVar6 == 0) {
              if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                FUN_0c29ce60(param_1,0x2cbea204,auStack_170);
              }
              goto LAB_0c2a6f02;
            }
            iVar8 = iVar6;
            if (iVar3 != 0) {
              *(int *)(iVar3 + 0x1c) = iVar6;
              iVar8 = iStack_184;
            }
          }
          else {
            iVar6 = iVar3;
            if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
              FUN_0c29ce60(param_1,0x2cbea1cc,auStack_170);
            }
          }
          iStack_184 = iVar8;
          iVar3 = iVar6;
          if (*pcStack_174 == '\0') goto LAB_0c2a6dce;
        }
        cVar10 = *pcVar5;
      }
LAB_0c2a6dce:
      if (iStack_184 == 0) goto LAB_0c2a6efe;
      if (uVar11 == 0) {
        uVar12 = func_0x0c5975d8(pcVar13);
        if (uVar12 != 0) {
          if (0xfe < uVar12) {
            uVar12 = 0xff;
          }
          goto LAB_0c2a6de8;
        }
        puVar7 = auStack_130;
        iVar3 = 1;
      }
      else {
        uVar12 = uVar11;
        if (0xfe < uVar11) {
          uVar12 = 0xff;
        }
LAB_0c2a6de8:
        pcVar18 = pcVar13;
        puVar7 = auStack_130;
        do {
          pcVar14 = pcVar18 + 1;
          uVar2 = FUN_0c2be400(*pcVar18);
          *puVar7 = uVar2;
          pcVar18 = pcVar14;
          puVar7 = puVar7 + 1;
        } while (pcVar13 + (uVar12 - (int)pcVar14) != (char *)0x0);
        puVar7 = auStack_130 + uVar12;
        iVar3 = uVar12 + 1;
      }
      iVar8 = FUN_0c2b0b2c(puVar7,7,0x2cc3f128,uVar4);
      if (*(int *)(param_1 + 0x80) != 0) {
        FUN_0c2bcf0c(param_1,3,2);
      }
      iVar6 = FUN_0c2a5be4(*(undefined4 *)(param_1 + 0x70),auStack_130,iVar3 + iVar8);
      if (iVar6 != 0) {
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c29ce60(param_1,0x2cbea254,uVar11,pcVar13,uVar4);
        }
        FUN_0c2a5b84(*(undefined4 *)(param_1 + 0x70),auStack_130,iVar3 + iVar8);
      }
      uVar12 = uVar4;
      iVar3 = FUN_0c2a6700(param_1,iStack_184,pcVar13,uVar11,uVar4);
      if (iVar3 == 0) {
        if (*(int *)(param_1 + 0x80) != 0) {
          FUN_0c2bcf34(param_1,3);
        }
        FUN_0c29bc28(iStack_184);
        return 0x1b;
      }
      if (bVar1) {
        *(undefined4 *)(iVar3 + 8) = 0;
        *(undefined4 *)(iVar3 + 0xc) = 0;
      }
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
      if (*(int *)(param_1 + 0x80) != 0) {
        FUN_0c2bcf34(param_1,3);
      }
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        uVar15 = 0x2cbea188;
        if (bVar1) {
          uVar15 = 0x2ccef414;
        }
        uVar12 = uVar4;
        FUN_0c29ce60(param_1,0x2cbea280,uVar11,pcVar13,uVar4,pcVar9,uVar15);
      }
      if ((uVar11 != 1) || (*pcVar13 != '*')) goto LAB_0c2a6ec0;
      iVar3 = (uint)*(byte *)(param_1 + 0x65e) << 0x1c;
      if (iVar3 < 0) {
        FUN_0c29ce60(param_1,0x2cbea2a0,uVar4,iVar3,uVar12);
      }
      *(byte *)(param_1 + 0xce2) = *(byte *)(param_1 + 0xce2) | 4;
      piVar19 = (int *)piVar19[1];
      goto joined_r0x0c2a6d06;
    }
    iVar3 = FUN_0ca4edf8(pcVar13 + 1,0x3a);
    if (iVar3 != 0) {
      uVar11 = iVar3 - (*piVar19 + 1);
      uVar4 = FUN_0ca48634(iVar3 + 1,0,10);
      if ((uVar11 != 0) && (uVar4 < 0x10000)) {
        iVar3 = *piVar19;
        if (0xfe < uVar11) {
          uVar11 = 0xff;
        }
        puVar7 = auStack_130;
        puVar17 = (undefined1 *)(iVar3 + 1);
        do {
          puVar16 = puVar17 + 1;
          uVar2 = FUN_0c2be400(*puVar17);
          *puVar7 = uVar2;
          puVar7 = puVar7 + 1;
          puVar17 = puVar16;
        } while (puVar16 != (undefined1 *)(iVar3 + uVar11 + 1));
        iVar3 = FUN_0c2b0b2c(auStack_130 + uVar11,7,0x2cc3f128,uVar4);
        if (*(int *)(param_1 + 0x80) != 0) {
          FUN_0c2bcf0c(param_1,3,2);
        }
        FUN_0c2a5b84(*(undefined4 *)(param_1 + 0x70),auStack_130,iVar3 + uVar11 + 1);
        if (*(int *)(param_1 + 0x80) == 0) goto LAB_0c2a6ec0;
        FUN_0c2bcf34(param_1,3);
        piVar19 = (int *)piVar19[1];
        goto joined_r0x0c2a6d06;
      }
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) goto LAB_0c2a6ec0;
    FUN_0c29ce60(param_1,0x2cbea19c,*piVar19);
    piVar19 = (int *)piVar19[1];
  } while( true );
}


