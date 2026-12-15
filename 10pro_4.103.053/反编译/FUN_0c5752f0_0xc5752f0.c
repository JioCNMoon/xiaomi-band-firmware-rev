// FUN_0c5752f0 @ 0xc5752f0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c5754ba) */

void FUN_0c5752f0(int param_1)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  byte bVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  char *pcVar17;
  char *pcStack_54;
  uint uStack_50;
  char *pcStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  char *pcStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  char *pcStack_2c;
  
  iStack_48 = 0;
  uStack_44 = FUN_0c9c4dc0();
  pcVar11 = pcRam2ce08068;
  uStack_40 = 0;
  uStack_3c = 0;
  pcStack_38 = (char *)0x0;
  pcVar2 = pcRam2ce08068;
  uVar12 = uStack_3c;
  if (*pcRam2ce08068 == '\0') goto LAB_0c575402;
  do {
    pcVar2 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  uVar14 = (int)pcVar2 - (int)pcRam2ce08068;
  if (uVar14 == 0) goto LAB_0c575402;
  pcStack_54 = (char *)((int)&uStack_40 + 1);
  if ((pcRam2ce08068 < pcStack_54) || ((char *)((int)&uStack_40 + 2) <= pcRam2ce08068)) {
    if (uVar14 < 0xb) {
      pcStack_38 = (char *)0x0;
      uStack_40 = 0;
    }
    else {
      if (0xffffffe4 < uVar14 - 10 && uVar14 != 0xffffffef) goto LAB_0c5756cc;
      uVar12 = uVar14;
      if (uVar14 < 0x14) {
        uVar12 = 0x14;
      }
      uVar12 = uVar12 + 0x10 & 0xfffffff0;
      pcStack_54 = (char *)FUN_0c9c1e5c(uVar12);
      uStack_40 = uVar12 | 1;
      pcStack_38 = pcStack_54;
    }
    uStack_3c = 0;
    pcVar5 = pcStack_54;
    if (pcVar11 != pcVar2) {
      if ((uVar14 - 1 < 6) || ((uint)((int)pcStack_54 - (int)(pcVar11 + 1)) < 3)) {
        pcVar11 = pcVar11 + -1;
        pcVar2 = pcStack_54;
        do {
          pcVar11 = pcVar11 + 1;
          pcVar7 = pcVar2 + 1;
          *pcVar2 = *pcVar11;
          pcVar2 = pcVar7;
          pcVar5 = pcStack_54 + uVar14;
        } while (pcStack_54 + uVar14 != pcVar7);
      }
      else {
        uVar12 = uVar14 & 0xfffffffc;
        pcVar7 = pcVar11;
        do {
          pcVar9 = pcVar7;
          *(undefined4 *)pcVar5 = *(undefined4 *)pcVar9;
          pcVar5 = pcVar5 + 4;
          pcVar7 = pcVar9 + 4;
        } while (pcVar9 + 4 != pcVar11 + uVar12);
        pcVar5 = pcStack_54 + uVar12;
        if (uVar14 != uVar12) {
          pcStack_54[(uVar14 >> 2) * 4] = pcVar11[(uVar14 >> 2) * 4];
          if ((pcVar2 == pcVar9 + 5) || (pcVar5[1] = pcVar9[5], pcVar2 == pcVar9 + 6)) {
            pcVar5 = pcStack_54 + uVar14;
          }
          else {
            pcVar5[2] = pcVar9[6];
            pcVar5 = pcStack_54 + uVar14;
          }
        }
      }
    }
    *pcVar5 = '\0';
    uVar12 = uVar14;
    if (-1 < (int)(uStack_40 << 0x1f)) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)uVar14 * '\x02');
      uVar12 = uStack_3c;
    }
    goto LAB_0c575402;
  }
  if (0xffffffef < uVar14) {
LAB_0c5756cc:
    FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar14 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)uVar14 * '\x02');
    pcVar5 = (char *)((int)&uStack_34 + 1);
    bVar8 = 0;
  }
  else {
    uVar12 = uVar14 + 0x10 & 0xfffffff0;
    pcVar5 = (char *)FUN_0c9c1e5c(uVar12);
    uStack_34 = uVar12 | 1;
    bVar8 = (byte)uStack_40 & 1;
    uStack_30 = uVar14;
    pcStack_2c = pcVar5;
  }
  uVar1 = uStack_34;
  uVar12 = uStack_3c;
  if (pcVar11 != pcVar2) {
    if ((uVar14 - 1 < 6) || ((uint)((int)pcVar5 - (int)(pcVar11 + 1)) < 3)) {
      pcVar11 = pcVar11 + -1;
      pcVar2 = pcVar5;
      do {
        pcVar11 = pcVar11 + 1;
        pcVar7 = pcVar2 + 1;
        *pcVar2 = *pcVar11;
        pcVar2 = pcVar7;
      } while (pcVar7 != pcVar5 + uVar14);
    }
    else {
      uVar16 = uVar14 & 0xfffffffc;
      pcVar17 = pcVar5 + uVar16;
      pcVar7 = pcVar11;
      pcVar9 = pcVar5;
      do {
        pcVar10 = pcVar9 + 4;
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar10;
      } while (pcVar17 != pcVar10);
      if (((uVar14 != uVar16) &&
          (pcVar5[(uVar14 >> 2) * 4] = pcVar11[(uVar14 >> 2) * 4], pcVar2 != pcVar11 + uVar16 + 1))
         && (pcVar17[1] = pcVar11[uVar16 + 1], pcVar2 != pcVar11 + uVar16 + 2)) {
        pcVar17[2] = pcVar11[uVar16 + 2];
      }
    }
    pcVar5 = pcVar5 + uVar14;
  }
  *pcVar5 = '\0';
  pcVar2 = pcStack_2c;
  uVar14 = uStack_30;
  if ((uStack_34 & 1) == 0) {
    pcVar2 = (char *)((int)&uStack_34 + 1);
    uVar14 = uStack_34 >> 1 & 0x7f;
  }
  if (bVar8 == 0) {
    uVar12 = uStack_40 >> 1 & 0x7f;
    if (uVar14 <= 10 - uVar12) goto joined_r0x0c5754c8;
    uVar16 = uVar14 + uVar12;
    if (0xffffffe4 < uVar16 - 10) goto LAB_0c5756cc;
    uVar6 = uVar16;
    if (uVar16 < 0x14) {
      uVar6 = 0x14;
    }
    uVar13 = 0xb;
    uVar15 = 10;
LAB_0c575576:
    uVar6 = uVar6 + 0x10 & 0xfffffff0;
    uStack_50 = uVar6 >> 1;
LAB_0c575580:
    pcStack_4c = (char *)FUN_0c9c1e5c(uVar6);
    if (uVar12 != 0) {
LAB_0c5756a6:
      func_0x0c595c58(pcStack_4c,pcStack_54,uVar12);
    }
    func_0x0c595e30(pcStack_4c + uVar12,pcVar2,uVar14);
    if (uVar15 != 10) goto LAB_0c57568c;
LAB_0c5755a2:
    uStack_40 = uStack_50 << 1 | 1;
    pcStack_4c[uVar16] = '\0';
    pcStack_38 = pcStack_4c;
    uStack_3c = uVar16;
  }
  else {
    uVar13 = uStack_40 & 0xfffffffe;
    uVar15 = uVar13 - 1;
    pcStack_54 = pcStack_38;
    if (uVar15 - uStack_3c < uVar14) {
      uVar16 = uVar14 + uStack_3c;
      if (-uVar15 - 0x12 < uVar16 - uVar15) goto LAB_0c5756cc;
      if (uVar15 < 0x7fffffe7) {
        uVar6 = uVar15 * 2;
        if (uVar15 * 2 < uVar16) {
          uVar6 = uVar16;
        }
        if (10 < uVar6) goto LAB_0c575576;
        uVar6 = 0xb;
        uStack_50 = 5;
        goto LAB_0c575580;
      }
      pcStack_4c = (char *)FUN_0c9c1e5c(0xffffffef);
      if (uVar12 != 0) {
        uStack_50 = 0x7ffffff7;
        goto LAB_0c5756a6;
      }
      func_0x0c595e30(pcStack_4c,pcVar2,uVar16);
      uStack_50 = 0x7ffffff7;
LAB_0c57568c:
      FUN_0c9c1eac(pcStack_54,uVar13);
      goto LAB_0c5755a2;
    }
joined_r0x0c5754c8:
    if (uVar14 != 0) {
      func_0x0c595c58(pcStack_54 + uVar12,pcVar2,uVar14);
      uVar12 = uVar12 + uVar14;
      uVar14 = uVar12;
      if (-1 < (int)(uStack_40 << 0x1f)) {
        uStack_40 = CONCAT31(uStack_40._1_3_,(char)uVar12 * '\x02');
        uVar14 = uStack_3c;
      }
      uStack_3c = uVar14;
      pcStack_54[uVar12] = '\0';
    }
  }
  uVar12 = uStack_3c;
  if ((uVar1 & 1) != 0) {
    FUN_0c9c1eac(pcStack_2c,uStack_34 & 0xfffffffe);
    uVar12 = uStack_3c;
  }
LAB_0c575402:
  uStack_3c = uVar12;
  FUN_0c9c7b88(&uStack_40,&iStack_48);
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c9c1eac(pcStack_38,uStack_40 & 0xfffffffe);
  }
  if (iStack_48 != 0) {
    FUN_0ca4ef40(3,0,0x2cc32c44,0x2cc32858,iStack_48);
    return;
  }
  iVar3 = FUN_0c54f31c(param_1,0x2ce0a798,0,6);
  *(int *)(param_1 + 0x14) = iVar3;
  if (iVar3 < 0) {
    FUN_0ca4ef40(3,0,0x2cc32c58,0x2cc32858,iVar3);
  }
  uVar4 = FUN_0c287898(0x2ce0685c,0,0,1,0);
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  FUN_0c56fea4(param_1);
  FUN_0c57407c(param_1);
  return;
}


