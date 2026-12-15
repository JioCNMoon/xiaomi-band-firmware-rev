// FUN_0c57407c @ 0xc57407c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c574330) */
/* WARNING: Removing unreachable block (ram,0x0c574368) */

void FUN_0c57407c(void)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  byte bVar9;
  char *pcVar10;
  int *piVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  char *pcStack_64;
  uint uStack_60;
  char *pcStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  char *pcStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  char *pcStack_2c;
  
  iStack_58 = 0;
  uStack_54 = FUN_0c9c4dc0();
  pcVar12 = pcRam2ce08068;
  uStack_3c = 0;
  pcStack_38 = (char *)0x0;
  uStack_40 = 0;
  pcVar8 = pcRam2ce08068;
  uVar13 = uStack_3c;
  if (*pcRam2ce08068 == '\0') goto LAB_0c574192;
  do {
    pcVar8 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  uVar16 = (int)pcVar8 - (int)pcRam2ce08068;
  if (uVar16 == 0) goto LAB_0c574192;
  pcStack_64 = (char *)((int)&uStack_40 + 1);
  if ((pcRam2ce08068 < pcStack_64) || ((char *)((int)&uStack_40 + 2) <= pcRam2ce08068)) {
    if (uVar16 < 0xb) {
      pcStack_38 = (char *)0x0;
      uStack_40 = 0;
    }
    else {
      if (0xffffffe4 < uVar16 - 10 && uVar16 != 0xffffffef) goto LAB_0c5745ac;
      uVar13 = uVar16;
      if (uVar16 < 0x14) {
        uVar13 = 0x14;
      }
      uVar13 = uVar13 + 0x10 & 0xfffffff0;
      pcStack_64 = (char *)FUN_0c9c1e5c(uVar13);
      uStack_40 = uVar13 | 1;
      pcStack_38 = pcStack_64;
    }
    uStack_3c = 0;
    pcVar6 = pcStack_64;
    if (pcVar12 != pcVar8) {
      if ((uVar16 - 1 < 6) || ((uint)((int)pcStack_64 - (int)(pcVar12 + 1)) < 3)) {
        pcVar12 = pcVar12 + -1;
        pcVar8 = pcStack_64;
        do {
          pcVar12 = pcVar12 + 1;
          pcVar3 = pcVar8 + 1;
          *pcVar8 = *pcVar12;
          pcVar6 = pcStack_64 + uVar16;
          pcVar8 = pcVar3;
        } while (pcStack_64 + uVar16 != pcVar3);
      }
      else {
        uVar13 = uVar16 & 0xfffffffc;
        pcVar15 = pcVar12 + uVar13;
        pcVar3 = pcVar12;
        do {
          pcVar10 = pcVar3 + 4;
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar3;
          pcVar6 = pcVar6 + 4;
          pcVar3 = pcVar10;
        } while (pcVar15 != pcVar10);
        pcVar6 = pcStack_64 + uVar13;
        if (uVar16 != uVar13) {
          pcStack_64[(uVar16 >> 2) * 4] = pcVar12[(uVar16 >> 2) * 4];
          if ((pcVar8 == pcVar15 + 1) || (pcVar6[1] = pcVar15[1], pcVar8 == pcVar15 + 2)) {
            pcVar6 = pcStack_64 + uVar16;
          }
          else {
            pcVar6[2] = pcVar15[2];
            pcVar6 = pcStack_64 + uVar16;
          }
        }
      }
    }
    *pcVar6 = '\0';
    uVar13 = uVar16;
    if (-1 < (int)(uStack_40 << 0x1f)) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)uVar16 * '\x02');
      uVar13 = uStack_3c;
    }
    goto LAB_0c574192;
  }
  if (0xffffffef < uVar16) {
LAB_0c5745ac:
    FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar16 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)uVar16 * '\x02');
    pcVar6 = (char *)((int)&uStack_34 + 1);
    bVar9 = 0;
  }
  else {
    uVar13 = uVar16 + 0x10 & 0xfffffff0;
    pcVar6 = (char *)FUN_0c9c1e5c(uVar13);
    uStack_34 = uVar13 | 1;
    bVar9 = (byte)uStack_40 & 1;
    uStack_30 = uVar16;
    pcStack_2c = pcVar6;
  }
  uVar2 = uStack_34;
  uVar13 = uStack_3c;
  pcVar3 = pcVar6;
  if (pcVar12 != pcVar8) {
    if ((uVar16 - 1 < 6) || ((uint)((int)pcVar6 - (int)(pcVar12 + 1)) < 3)) {
      pcVar12 = pcVar12 + -1;
      pcVar3 = pcVar6 + uVar16;
      do {
        pcVar12 = pcVar12 + 1;
        pcVar8 = pcVar6 + 1;
        *pcVar6 = *pcVar12;
        pcVar6 = pcVar8;
      } while (pcVar8 != pcVar3);
    }
    else {
      uVar18 = uVar16 & 0xfffffffc;
      pcVar15 = pcVar12;
      do {
        pcVar10 = pcVar3;
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar15;
        pcVar3 = pcVar10 + 4;
        pcVar15 = pcVar15 + 4;
      } while (pcVar10 + 4 != pcVar6 + uVar18);
      if (uVar18 == uVar16) {
        pcVar3 = pcVar6 + uVar18;
      }
      else {
        pcVar6[(uVar16 >> 2) * 4] = pcVar12[(uVar16 >> 2) * 4];
        if ((pcVar8 == pcVar12 + uVar18 + 1) ||
           (pcVar10[5] = pcVar12[uVar18 + 1], pcVar8 == pcVar12 + uVar18 + 2)) {
          pcVar3 = pcVar6 + uVar16;
        }
        else {
          pcVar3 = pcVar6 + uVar16;
          pcVar10[6] = pcVar12[uVar18 + 2];
        }
      }
    }
  }
  *pcVar3 = '\0';
  if ((uStack_34 & 1) == 0) {
    pcStack_5c = (char *)((int)&uStack_34 + 1);
    uVar16 = uStack_34 >> 1 & 0x7f;
  }
  else {
    pcStack_5c = pcStack_2c;
    uVar16 = uStack_30;
  }
  if (bVar9 == 0) {
    uVar13 = uStack_40 >> 1 & 0x7f;
    if (10 - uVar13 < uVar16) {
      uVar18 = uVar16 + uVar13;
      if (0xffffffe4 < uVar18 - 10) goto LAB_0c5745ac;
      uVar7 = uVar18;
      if (uVar18 < 0x14) {
        uVar7 = 0x14;
      }
      uVar17 = 10;
      uVar14 = 0xb;
LAB_0c574444:
      uVar7 = uVar7 + 0x10 & 0xfffffff0;
      uStack_60 = uVar7 >> 1;
LAB_0c57444e:
      pcVar8 = (char *)FUN_0c9c1e5c(uVar7);
      if (uVar13 != 0) {
LAB_0c57457c:
        pcVar8 = (char *)func_0x0c595c58(pcVar8,pcStack_64,uVar13);
      }
      func_0x0c595e30(pcVar8 + uVar13,pcStack_5c,uVar16);
      if (uVar17 != 10) goto LAB_0c574566;
      goto LAB_0c57446e;
    }
joined_r0x0c574392:
    if (uVar16 != 0) {
      func_0x0c595c58(pcStack_64 + uVar13,pcStack_5c,uVar16);
      uVar13 = uVar13 + uVar16;
      uVar16 = uVar13;
      if (-1 < (int)(uStack_40 << 0x1f)) {
        uStack_40 = CONCAT31(uStack_40._1_3_,(char)uVar13 * '\x02');
        uVar16 = uStack_3c;
      }
      uStack_3c = uVar16;
      pcStack_64[uVar13] = '\0';
    }
  }
  else {
    uVar14 = uStack_40 & 0xfffffffe;
    uVar17 = uVar14 - 1;
    pcStack_64 = pcStack_38;
    if (uVar16 <= uVar17 - uStack_3c) goto joined_r0x0c574392;
    uVar18 = uVar16 + uStack_3c;
    if (-uVar17 - 0x12 < uVar18 - uVar17) goto LAB_0c5745ac;
    if (uVar17 < 0x7fffffe7) {
      uVar7 = uVar17 * 2;
      if (uVar17 * 2 < uVar18) {
        uVar7 = uVar18;
      }
      if (10 < uVar7) goto LAB_0c574444;
      uVar7 = 0xb;
      uStack_60 = 5;
      goto LAB_0c57444e;
    }
    pcVar8 = (char *)FUN_0c9c1e5c(0xffffffef);
    if (uVar13 != 0) {
      uStack_60 = 0x7ffffff7;
      goto LAB_0c57457c;
    }
    func_0x0c595e30(pcVar8,pcStack_5c,uVar18);
    uStack_60 = 0x7ffffff7;
LAB_0c574566:
    FUN_0c9c1eac(pcStack_64,uVar14);
LAB_0c57446e:
    uStack_40 = uStack_60 << 1 | 1;
    pcVar8[uVar18] = '\0';
    pcStack_38 = pcVar8;
    uStack_3c = uVar18;
  }
  uVar13 = uStack_3c;
  if ((uVar2 & 1) != 0) {
    FUN_0c9c1eac(pcStack_2c,uStack_34 & 0xfffffffe);
    uVar13 = uStack_3c;
  }
LAB_0c574192:
  uStack_3c = uVar13;
  FUN_0c9c5f18(&iStack_50,&uStack_40,&iStack_58,0);
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c9c1eac(pcStack_38,uStack_40 & 0xfffffffe);
  }
  if (iStack_58 == 0) {
    while (iStack_50 != 0) {
      pbVar4 = (byte *)FUN_0c9c6158(&iStack_50);
      FUN_0c9c803c(&uStack_48,pbVar4);
      uVar13 = uStack_44;
      uVar1 = uStack_48;
      if (0xffffffef < uStack_44) goto LAB_0c5745ac;
      if (uStack_44 < 0xb) {
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uStack_44 << 1));
        pcVar8 = (char *)((int)&uStack_34 + 1);
        if (uStack_44 != 0) goto LAB_0c574292;
      }
      else {
        uVar16 = uStack_44 + 0x10 & 0xfffffff0;
        pcVar8 = (char *)FUN_0c9c1e5c(uVar16);
        uStack_30 = uVar13;
        uStack_34 = uVar16 | 1;
        pcStack_2c = pcVar8;
LAB_0c574292:
        pcVar8 = (char *)func_0x0c595c58(pcVar8,uVar1,uVar13);
      }
      pcVar8[uVar13] = '\0';
      pcVar8 = pcStack_2c;
      uStack_40 = uStack_34;
      uStack_3c = uStack_30;
      pcStack_38 = pcStack_2c;
      uVar13 = uStack_34 & 1;
      if ((uStack_34 & 1) == 0) {
        iVar5 = FUN_0ca4ea60((int)&uStack_40 + 1,0x2cc32aa0);
        if (iVar5 != 0) goto LAB_0c5741d0;
      }
      else {
        iVar5 = FUN_0ca4ea60(pcStack_2c,0x2cc32aa0);
        if (iVar5 == 0) {
          FUN_0c9c1eac(pcVar8,uStack_40 & 0xfffffffe);
        }
        else {
LAB_0c5741d0:
          uStack_34 = 0;
          uStack_30 = FUN_0c9c4dc0();
          FUN_0c9c7724(pbVar4,&uStack_34);
          if ((int)((uint)*pbVar4 << 0x1f) < 0) {
            pbVar4 = *(byte **)(pbVar4 + 8);
          }
          else {
            pbVar4 = pbVar4 + 1;
          }
          FUN_0ca4ef40(6,0,0x2cc32ab0,0x2cc32858,pbVar4);
          if (uVar13 != 0) {
            FUN_0c9c1eac(pcStack_38,uStack_40 & 0xfffffffe);
          }
        }
      }
      FUN_0c9c6a9c(&iStack_50,0);
    }
    if (piStack_4c == (int *)0x0) {
      return;
    }
    iVar5 = piStack_4c[1];
    piStack_4c[1] = iVar5 + -1;
    piVar11 = piStack_4c;
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc32a84,0x2cc32858,iStack_58);
    if (piStack_4c == (int *)0x0) {
      return;
    }
    iVar5 = piStack_4c[1];
    piStack_4c[1] = iVar5 + -1;
    piVar11 = piStack_4c;
  }
  if (iVar5 == 0) {
    if (*(code **)(*piVar11 + 8) == (code *)&UNK_0c5210d9) {
      if ((int)((uint)*(byte *)(piVar11 + 9) << 0x1f) < 0) {
        FUN_0c9c1eac(piVar11[0xb],piVar11[9] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar11 + 6) << 0x1f) < 0) {
        FUN_0c9c1eac(piVar11[8],piVar11[6] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar11 + 3) << 0x1f) < 0) {
        FUN_0c9c1eac(piVar11[5],piVar11[3] & 0xfffffffe);
      }
    }
    else {
      (**(code **)(*piVar11 + 8))(piVar11);
    }
    FUN_0c9c1c5c(piVar11);
  }
  return;
}


