// FUN_0c541270 @ 0xc541270  (thumb)

int FUN_0c541270(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  char *pcVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  char *pcVar16;
  undefined4 *puVar17;
  undefined1 uVar18;
  undefined1 auStack_88 [100];
  
  param_2 = param_2 + 0xd;
  iVar2 = FUN_0c543b0c();
  iVar3 = FUN_0c5426d0(param_2);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc2a738,0x2cdbb3bc,0x167,param_2);
    return -0x16;
  }
  iVar4 = FUN_0c5428cc(iVar3,0x2cc09a88);
  iVar5 = FUN_0c542910(iVar3,0x2cbc1eb8,0);
  iVar6 = FUN_0c542910(iVar3,0x2cbc9800,1);
  iVar7 = FUN_0c5428cc(iVar3,0x2cbd5034);
  if (iVar7 != 0) {
    iVar8 = func_0x0c597140(iVar7,0x2cd74870);
    if (iVar8 == 0) {
      if (iVar4 != 0) {
        uVar18 = 0;
LAB_0c540be2:
        iVar7 = func_0x0c5975d8(iVar4);
        puVar9 = (undefined4 *)ps_record_2(iVar7 + 0x15);
        if (puVar9 == (undefined4 *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc2a7fc,0x2cdbb3bc,0x174);
          iVar4 = -0xc;
          goto LAB_0c540d4e;
        }
        iVar8 = (int)puVar9 + 0x11;
        func_0x0c595e30(iVar8,iVar4,iVar7 + 1);
        *(undefined1 *)(puVar9 + 1) = uVar18;
        puVar9[3] = 0;
        iVar4 = FUN_0ca284b8(iVar8,0x441);
        puVar9[2] = iVar4;
        if (iVar4 < 0) {
          FUN_0ca4ef40(3,0,0x2cc2a828,0x2cdbb3bc,0x17f,iVar8);
          piVar12 = (int *)FUN_0ca40254();
          iVar4 = -*piVar12;
        }
        else {
          if (*(char *)(puVar9 + 1) == '\x01') {
            iVar4 = FUN_0ca27b7c(iVar4,0x2c05);
            if (-1 < iVar4) goto LAB_0c540c30;
            FUN_0ca4ef40(3,0,0x2cc2a848,0x2cdbb3bc,0x187,iVar8,iVar4);
            piVar12 = (int *)FUN_0ca40254();
            iVar4 = -*piVar12;
          }
          else {
            iVar4 = 0;
LAB_0c540c30:
            if ((iVar5 == 0) || (iVar4 = FUN_0ca27b7c(puVar9[2],0x1802,iVar5), -1 < iVar4)) {
              pcVar10 = (char *)FUN_0c5428cc(iVar3,0x2cbf6a18);
              if (pcVar10 == (char *)0x0) {
LAB_0c540d6c:
                if (iVar6 == 0) {
LAB_0c540d8a:
                  FUN_0c5428b8(iVar3);
                  *puVar9 = *(undefined4 *)(iVar2 + 0x1c8);
                  *(undefined4 **)(iVar2 + 0x1c8) = puVar9;
                  FUN_0ca4ef40(6,0,0x2cc2a9c8,0x2cdbb3bc,0x1b1,iVar8,(int)*(char *)(puVar9 + 1),
                               puVar9[2]);
                  return iVar4;
                }
                if ((*(char *)(puVar9 + 1) == '\x01') && (iVar5 = FUN_0c542e4c(), iVar5 == 0)) {
                  FUN_0ca4ef40(6,0,0x2cc2a978,0x2cdbb3bc,0x1a3,iVar8);
                  goto LAB_0c540d8a;
                }
                iVar4 = FUN_0c543b50(iVar2,puVar9[2],puVar9);
                if (-1 < iVar4) goto LAB_0c540d8a;
                uVar13 = puVar9[2];
                puVar11 = (undefined4 *)FUN_0ca40254();
                FUN_0ca4ef40(3,0,0x2cc2a9a0,0x2cdbb3bc,0x1a7,uVar13,*puVar11);
              }
              else {
                FUN_0ca4ef40(6,0,0x2cc2a8a8,0x2cdbb374,0x10c,pcVar10);
                if (*pcVar10 != '\0') {
                  iVar4 = 0;
                  do {
                    do {
                      do {
                        pcVar16 = pcVar10;
                        cVar1 = *pcVar16;
                        pcVar10 = pcVar16 + 1;
                      } while (cVar1 == ',');
                    } while ((cVar1 == ' ') || (cVar1 == '\t'));
                    pcVar10 = pcVar16;
                    if (cVar1 == '\0') {
LAB_0c540d60:
                      if (iVar4 == 0) goto LAB_0c540f6a;
                      break;
                    }
                    do {
                      pcVar10 = pcVar10 + 1;
                      cVar1 = *pcVar10;
                      if (((cVar1 == '\0') || (cVar1 == ',')) || (cVar1 == ' ')) break;
                    } while (cVar1 != '\t');
                    if (((int)pcVar10 - (int)pcVar16 == 0) ||
                       (0x5f < ((int)pcVar10 - (int)pcVar16) + 1U)) goto LAB_0c540d60;
                    FUN_0ca4ecfc(auStack_88);
                    iVar5 = FUN_0c541910(auStack_88);
                    if (iVar5 == 0) {
                      FUN_0ca4ef40(3,0,0x2cc2a8d8,0x2cdbb35c,0x101,auStack_88);
                      goto LAB_0c540d60;
                    }
                    puVar11 = (undefined4 *)ps_record_2(1,8);
                    if (puVar11 == (undefined4 *)0x0) {
                      FUN_0ca4ef40(3,0,0x2cc2a8f8,0x2cdbb374,0x118,pcVar10);
                      iVar4 = -0xc;
                      goto LAB_0c540eec;
                    }
                    uVar13 = puVar9[3];
                    puVar11[1] = iVar5;
                    *puVar11 = uVar13;
                    puVar9[3] = puVar11;
                    FUN_0ca4ef40(6,0,0x2cc2a920,0x2cdbb374,0x11c,iVar8,*(undefined4 *)(iVar5 + 0x38)
                                );
                    iVar4 = iVar4 + 1;
                  } while (*pcVar10 != '\0');
                  iVar4 = 0;
                  goto LAB_0c540d6c;
                }
LAB_0c540f6a:
                FUN_0ca4ef40(4,0,0x2cc2a950,0x2cdbb374,0x121,pcVar10);
                iVar4 = -0x16;
              }
LAB_0c540eec:
              puVar14 = (undefined4 *)puVar9[3];
              puVar11 = puVar14;
              if (puVar14 != (undefined4 *)0x0) {
                while( true ) {
                  puVar17 = (undefined4 *)*puVar11;
                  if (puVar11 == puVar14) {
                    puVar9[3] = *puVar14;
                  }
                  else {
                    do {
                      puVar15 = puVar14;
                      puVar14 = (undefined4 *)*puVar15;
                    } while (puVar11 != puVar14);
                    *puVar15 = *puVar11;
                  }
                  FUN_0ca57f88();
                  if (puVar17 == (undefined4 *)0x0) break;
                  puVar14 = (undefined4 *)puVar9[3];
                  puVar11 = puVar17;
                }
              }
            }
            else {
              FUN_0ca4ef40(3,0,0x2cc2a874,0x2cdbb3bc,0x192,iVar8);
              piVar12 = (int *)FUN_0ca40254();
              iVar4 = -*piVar12;
            }
          }
          FUN_0ca2661c(puVar9[2]);
        }
        FUN_0ca57f88(puVar9);
        goto LAB_0c540d4e;
      }
    }
    else {
      iVar8 = func_0x0c597140(iVar7,0x2cc2a768);
      if (iVar8 == 0) {
        uVar18 = 1;
        if (iVar4 != 0) goto LAB_0c540be2;
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc2a770,0x2cdbb394,0xcd,iVar7);
      }
    }
  }
  FUN_0ca4ef40(3,0,0x2cc2a790,0x2cdbb3a8,0xdb);
  FUN_0ca4ef40(3,0,0x2cc2a7cc,0x2cdbb3bc,0x16d,param_2);
  iVar4 = -0x16;
LAB_0c540d4e:
  FUN_0c5428b8(iVar3);
  return iVar4;
}


