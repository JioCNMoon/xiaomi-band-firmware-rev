// FUN_0c249650 @ 0xc249650  (thumb)

undefined4 FUN_0c249650(int param_1)

{
  bool bVar1;
  undefined1 uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 uVar13;
  char *pcVar14;
  undefined1 *puVar15;
  char *pcVar17;
  int *piVar18;
  int iVar19;
  int iStack_184;
  char *pcStack_174;
  undefined1 auStack_170 [64];
  undefined1 auStack_130 [268];
  undefined1 *puVar16;
  
  piVar18 = *(int **)(param_1 + 0xc3c);
  *(byte *)(param_1 + 0xce2) = *(byte *)(param_1 + 0xce2) & 0xfb;
joined_r0x0c24966e:
  do {
    while( true ) {
      if (piVar18 == (int *)0x0) {
        *(undefined4 *)(param_1 + 0xc3c) = 0;
        return 0;
      }
      pcVar11 = (char *)*piVar18;
      if (pcVar11 != (char *)0x0) break;
LAB_0c249840:
      piVar18 = (int *)piVar18[1];
    }
    cVar8 = *pcVar11;
    if (cVar8 == '-') {
      iVar19 = FUN_0c130bb0(pcVar11 + 1,0x3a);
      if (iVar19 != 0) {
        uVar9 = iVar19 - (int)(pcVar11 + 1);
        uVar3 = FUN_0c12c2f0(iVar19 + 1,0,10);
        if ((uVar9 != 0) && (uVar3 < 0x10000)) {
          if (0xfe < uVar9) {
            uVar9 = 0xff;
          }
          iVar19 = *piVar18;
          puVar6 = auStack_130;
          puVar16 = (undefined1 *)(iVar19 + 1);
          do {
            puVar15 = puVar16 + 1;
            uVar2 = FUN_0c2611ac(*puVar16);
            *puVar6 = uVar2;
            puVar6 = puVar6 + 1;
            puVar16 = puVar15;
          } while (puVar15 != (undefined1 *)(iVar19 + uVar9 + 1));
          iVar19 = wakeup_next_send(auStack_130 + uVar9,7,0x2cbbad64,uVar3);
          if (*(int *)(param_1 + 0x80) != 0) {
            FUN_0c25fcb0(param_1,3,2);
          }
          FUN_0c24851c(*(undefined4 *)(param_1 + 0x70),auStack_130,iVar19 + uVar9 + 1);
          if (*(int *)(param_1 + 0x80) == 0) goto LAB_0c249840;
          FUN_0c25fcd8(param_1,3);
          piVar18 = (int *)piVar18[1];
          goto joined_r0x0c24966e;
        }
      }
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) goto LAB_0c249840;
      FUN_0c23f820(param_1,0x2cb42b68,*piVar18);
      piVar18 = (int *)piVar18[1];
      goto joined_r0x0c24966e;
    }
    pcVar14 = pcVar11;
    if (cVar8 == '+') {
      pcVar14 = pcVar11 + 1;
    }
    bVar1 = cVar8 != '+';
    iStack_184 = FUN_0c130bb0(pcVar14,0x3a);
    if (iStack_184 == 0) {
LAB_0c249988:
      FUN_0c23f74c(param_1,0x2cb42bf4,pcVar11);
      FUN_0c23e600(iStack_184);
      return 0x31;
    }
    uVar9 = iStack_184 - (int)pcVar14;
    uVar3 = FUN_0c12c2f0((char *)(iStack_184 + 1),&pcStack_174,10);
    if (((0xffff < uVar3) || (pcStack_174 == (char *)(iStack_184 + 1))) || (*pcStack_174 != ':')) {
      pcVar11 = (char *)*piVar18;
      iStack_184 = 0;
      goto LAB_0c249988;
    }
    iVar19 = 0;
    pcVar11 = pcStack_174 + 1;
    iStack_184 = 0;
    cVar8 = ':';
    while (pcVar12 = pcStack_174, cVar8 != '\0') {
      while( true ) {
        pcVar17 = pcVar12 + 1;
        pcVar4 = (char *)FUN_0c130bb0(pcVar17,0x2c);
        if (pcVar4 == (char *)0x0) {
          iVar7 = func_0x0c4c85b0(pcVar17);
          pcVar4 = pcVar17 + iVar7;
        }
        pcStack_174 = pcVar4;
        if (pcVar12[1] == '[') {
          if ((pcVar4 == pcVar17) || (pcVar4[-1] != ']')) goto LAB_0c2499b4;
          pcVar17 = pcVar12 + 2;
          iVar7 = -1 - (int)pcVar17;
        }
        else {
          iVar7 = -(int)pcVar17;
        }
        pcVar12 = pcVar4 + iVar7;
        if (pcVar12 == (char *)0x0) break;
        if ((char *)0x3f < pcVar12) goto LAB_0c2499b4;
        func_0x0c4c8db0(auStack_170,pcVar17,pcVar12);
        auStack_170[(int)pcVar12] = 0;
        iVar5 = FUN_0c130bb0(auStack_170,0x3a);
        iVar7 = iStack_184;
        if (iVar5 == 0) {
          iVar5 = FUN_0c23e8ac(auStack_170,uVar3);
          if (iVar5 == 0) {
            if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) goto LAB_0c2499b4;
            FUN_0c23f820(param_1,0x2cb42bd0,auStack_170);
            pcVar11 = (char *)*piVar18;
            goto LAB_0c249988;
          }
          pcVar4 = pcStack_174;
          iVar7 = iVar5;
          if (iVar19 != 0) {
            *(int *)(iVar19 + 0x1c) = iVar5;
            iVar7 = iStack_184;
          }
        }
        else {
          iVar5 = iVar19;
          if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            FUN_0c23f820(param_1,0x2cb42b98,auStack_170);
            pcVar4 = pcStack_174;
          }
        }
        iStack_184 = iVar7;
        pcVar12 = pcVar4;
        iVar19 = iVar5;
        if (*pcVar4 == '\0') goto LAB_0c24974e;
      }
      cVar8 = *pcVar4;
    }
LAB_0c24974e:
    if (iStack_184 == 0) {
LAB_0c2499b4:
      pcVar11 = (char *)*piVar18;
      goto LAB_0c249988;
    }
    if (uVar9 == 0) {
      uVar10 = func_0x0c4c85b0(pcVar14);
      if (uVar10 != 0) {
        if (0xfe < uVar10) {
          uVar10 = 0xff;
        }
        goto LAB_0c249768;
      }
      puVar6 = auStack_130;
      iVar19 = 1;
    }
    else {
      uVar10 = uVar9;
      if (0xfe < uVar9) {
        uVar10 = 0xff;
      }
LAB_0c249768:
      pcVar12 = pcVar14;
      puVar6 = auStack_130;
      do {
        pcVar17 = pcVar12 + 1;
        uVar2 = FUN_0c2611ac(*pcVar12);
        *puVar6 = uVar2;
        pcVar12 = pcVar17;
        puVar6 = puVar6 + 1;
      } while (pcVar14 + (uVar10 - (int)pcVar17) != (char *)0x0);
      puVar6 = auStack_130 + uVar10;
      iVar19 = uVar10 + 1;
    }
    iVar7 = wakeup_next_send(puVar6,7,0x2cbbad64,uVar3);
    if (*(int *)(param_1 + 0x80) != 0) {
      FUN_0c25fcb0(param_1,3,2);
    }
    iVar5 = FUN_0c24857c(*(undefined4 *)(param_1 + 0x70),auStack_130,iVar19 + iVar7);
    if (iVar5 != 0) {
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(param_1,0x2cb42c20,uVar9,pcVar14,uVar3);
      }
      FUN_0c24851c(*(undefined4 *)(param_1 + 0x70),auStack_130,iVar19 + iVar7);
    }
    uVar10 = uVar3;
    iVar19 = FUN_0c249094(param_1,iStack_184,pcVar14,uVar9,uVar3);
    if (iVar19 == 0) {
      if (*(int *)(param_1 + 0x80) != 0) {
        FUN_0c25fcd8(param_1,3);
      }
      FUN_0c23e600(iStack_184);
      return 0x1b;
    }
    if (bVar1) {
      *(undefined4 *)(iVar19 + 8) = 0;
      *(undefined4 *)(iVar19 + 0xc) = 0;
    }
    *(int *)(iVar19 + 0x10) = *(int *)(iVar19 + 0x10) + -1;
    if (*(int *)(param_1 + 0x80) != 0) {
      FUN_0c25fcd8(param_1,3);
    }
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      uVar13 = 0x2cb42b54;
      if (bVar1) {
        uVar13 = 0x2cb31d9c;
      }
      uVar10 = uVar3;
      FUN_0c23f820(param_1,0x2cb42c4c,uVar9,pcVar14,uVar3,pcVar11,uVar13);
    }
    if ((uVar9 != 1) || (*pcVar14 != '*')) goto LAB_0c249840;
    iVar19 = (uint)*(byte *)(param_1 + 0x65e) << 0x1c;
    if (iVar19 < 0) {
      FUN_0c23f820(param_1,0x2cb42c6c,uVar3,iVar19,uVar10);
    }
    *(byte *)(param_1 + 0xce2) = *(byte *)(param_1 + 0xce2) | 4;
    piVar18 = (int *)piVar18[1];
  } while( true );
}


