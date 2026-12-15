// FUN_0c42e23c @ 0xc42e23c  (thumb)

void FUN_0c42e23c(uint ******param_1,uint ******param_2,undefined4 param_3,int *param_4,
                 undefined4 param_5,int param_6,undefined4 param_7)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  uint ***pppuVar5;
  uint ***pppuVar6;
  short sVar7;
  undefined1 *puVar8;
  uint *****pppppuVar9;
  uint ******ppppppuVar10;
  char *pcVar11;
  uint ****ppppuVar12;
  int *piVar13;
  uint ******ppppppuVar14;
  int iVar15;
  uint ******ppppppuVar16;
  uint ******extraout_r1;
  uint ******extraout_r1_00;
  undefined4 uVar17;
  byte *pbVar18;
  uint *****pppppuVar19;
  uint *****pppppuVar20;
  uint ****ppppuVar21;
  uint ******ppppppuVar22;
  byte *pbVar23;
  uint uVar24;
  uint *****pppppuVar25;
  uint ******ppppppuVar26;
  uint uVar27;
  uint ******ppppppuVar28;
  uint ******ppppppuVar29;
  uint *****pppppuVar30;
  uint uVar31;
  uint *puVar32;
  uint ******unaff_r7;
  uint ******ppppppuVar33;
  undefined1 uVar34;
  uint ******unaff_r9;
  uint ******ppppppuVar35;
  undefined4 unaff_r10;
  uint uVar36;
  uint ******unaff_r11;
  uint ******in_r12;
  int *in_lr;
  uint ******ppppppuVar37;
  uint *puVar38;
  undefined4 uVar39;
  bool bVar40;
  char cVar41;
  undefined8 uVar42;
  uint *****pppppuStack_90;
  uint *****pppppuStack_8c;
  uint *****pppppuStack_88;
  uint *****pppppuStack_84;
  uint *****pppppuStack_80;
  uint *****pppppuStack_7c;
  uint ****ppppuStack_78;
  uint *****pppppuStack_74;
  uint *****pppppuStack_70;
  uint *****pppppuStack_6c;
  uint ****ppppuStack_68;
  int iStack_64;
  uint ****ppppuStack_60;
  uint ****ppppuStack_5c;
  uint ****ppppuStack_58;
  undefined4 uStack_54;
  uint *****pppppuStack_50;
  uint ****ppppuStack_4c;
  uint ****ppppuStack_48;
  uint *****pppppuStack_44;
  uint *****pppppuStack_40;
  uint *****pppppuStack_3c;
  uint *****pppppuStack_38;
  uint ***pppuStack_34;
  uint ***pppuStack_30;
  uint ****ppppuStack_2c;
  uint ***pppuStack_28;
  int *piStack_4;
  
  ppppppuVar33 = (uint ******)param_1[0x30];
  ppppppuVar28 = (uint ******)param_1[0x31];
  pppppuStack_6c = (uint *****)param_1;
  if (ppppppuVar33 == ppppppuVar28) {
    FUN_0c9c2d70(param_2,0x2ccef414);
    if (iRam200d7038 < 3) {
      pppppuStack_38 = (uint *****)&pppuStack_28;
      ppppuStack_2c = (uint ****)&piStack_4;
      pppuStack_28 = (uint ***)0x2cc1cafc;
      piStack_4 = param_4;
      FUN_0ca4ef40(iRam2cdae82c,iRam2cdae82c >> 0x1f,0x2cc1d08c,0x2cc1cb0c);
    }
    return;
  }
  ppppuStack_68 = (uint ****)0x0;
  iStack_64 = 0;
  ppppuStack_60 = (uint ****)0x0;
  ppppuStack_5c = (uint ****)0x0;
  ppppuStack_58 = (uint ****)0x0;
  uStack_54 = 0x100;
  ppppuStack_4c = (uint ****)0x0;
  ppppuStack_48 = (uint ****)0x0;
  pppppuStack_44 = (uint *****)0x0;
  pppppuStack_40 = (uint *****)0x0;
  pppuStack_34 = (uint ***)0x144;
  pppppuStack_3c = (uint *****)0x0;
  pppuStack_30 = (uint ***)((uint)pppuStack_30 & 0xffffff00);
  pppppuStack_50 = &ppppuStack_68;
  pppppuStack_38 = (uint *****)0x100;
  piStack_4 = in_lr;
  FUN_0c415304(&pppppuStack_50,4);
  ppppppuVar10 = (uint ******)(pppppuStack_40 + 2);
  ppppppuVar22 = (uint ******)pppppuStack_3c;
  ppppppuVar29 = (uint ******)pppppuStack_40;
  ppppppuVar35 = unaff_r9;
  ppppppuVar14 = ppppppuVar10;
  if (pppppuStack_3c < ppppppuVar10) goto LAB_0c42e3ec;
LAB_0c42e298:
  pppppuVar9 = pppppuStack_50;
  if (ppppppuVar29 != (uint ******)0x0) {
    *ppppppuVar29 = (uint *****)0x0;
    *(byte *)(ppppppuVar29 + 1) = 1;
  }
  pppppuStack_40 = (uint *****)ppppppuVar10;
  puVar8 = (undefined1 *)FUN_0c42b2d8(pppppuStack_50);
  *puVar8 = 0x5b;
  ppppppuVar29 = (uint ******)pppppuVar9;
  if ((int)ppppppuVar28 - (int)ppppppuVar33 < 1) goto LAB_0c42e7d2;
  pppppuStack_70 = (uint *****)0x0;
  ppppppuVar28 = (uint ******)((int)ppppppuVar28 - (int)ppppppuVar33 >> 2);
  ppppuStack_78 = (uint ****)((int)ppppppuVar28 * -0x49249249);
  ppppppuVar14 = ppppppuVar10;
  pppppuStack_7c = (uint *****)param_2;
LAB_0c42e2cc:
  ppppppuVar35 = (uint ******)pppppuStack_6c[0x30];
  param_2 = (uint ******)((int)ppppppuVar14 - (int)pppppuStack_44);
  ppppppuVar10 = ppppppuVar14;
  if ((uint ******)pppppuStack_44 == ppppppuVar14) {
    if (((uint)pppuStack_30 & 0xff) != 0) goto LAB_0c42edaa;
    pppuStack_30 = (uint ***)CONCAT31(pppuStack_30._1_3_,1);
    unaff_r11 = ppppppuVar14 + 2;
    ppppppuVar37 = (uint ******)pppppuStack_44;
    ppppppuVar16 = ppppppuVar14;
    if (pppppuStack_3c < unaff_r11) goto LAB_0c42e89a;
LAB_0c42e876:
    ppppppuVar10 = ppppppuVar14;
    pppppuStack_40 = (uint *****)unaff_r11;
    if (ppppppuVar14 == (uint ******)0x0) goto LAB_0c42e33a;
  }
  else {
    ppppppuVar22 = (uint ******)pppppuStack_6c;
    if (param_2 < (uint ******)0x8) goto LAB_0c42e634;
    if (ppppppuVar14[-2] == (uint *****)0x0) {
      ppppppuVar22 = (uint ******)0x0;
      ppppppuVar37 = (uint ******)0x0;
      ppppppuVar16 = (uint ******)pppppuStack_44;
      if (*(byte *)(ppppppuVar14 + -1) == 0) goto LAB_0c42e3e0;
    }
    else {
      pppppuStack_74 = pppppuStack_44;
      if (*(byte *)(ppppppuVar14 + -1) == 0) {
        if (((uint)ppppppuVar14[-2] & 1) == 0) {
          ppppppuVar28 = (uint ******)0x2c;
        }
        else {
          ppppppuVar28 = (uint ******)0x3a;
        }
        puVar8 = (undefined1 *)FUN_0c42b2d8(ppppppuVar29);
        *puVar8 = (char)ppppppuVar28;
      }
      else {
        puVar8 = (undefined1 *)FUN_0c42b2d8(ppppppuVar29);
        *puVar8 = 0x2c;
      }
      ppppppuVar22 = (uint ******)ppppppuVar14[-2];
      ppppppuVar16 = (uint ******)pppppuStack_74;
      ppppppuVar37 = ppppppuVar22;
      if ((*(byte *)(ppppppuVar14 + -1) == 0) && (-1 < (int)ppppppuVar22 << 0x1f))
      goto LAB_0c42e3e0;
    }
    ppppppuVar14[-2] = (uint *****)((int)ppppppuVar37 + 1);
    unaff_r11 = ppppppuVar14 + 2;
    ppppppuVar37 = ppppppuVar16;
    if (pppppuStack_3c < unaff_r11) {
LAB_0c42e89a:
      unaff_r11 = ppppppuVar14 + 2;
      if (ppppppuVar37 == (uint ******)0x0) {
        ppppppuVar22 = (uint ******)pppppuStack_38;
        if ((uint *****)ppppuStack_4c == (uint *****)0x0) {
          pppppuStack_74 = (uint *****)ppppppuVar37;
          ppppuStack_4c = (uint ****)FUN_0c9c1e5c(1);
          ppppppuVar37 = (uint ******)pppppuStack_74;
          ppppppuVar22 = (uint ******)pppppuStack_38;
          ppppuStack_48 = ppppuStack_4c;
        }
      }
      else {
        ppppppuVar22 = (uint ******)
                       ((int)pppppuStack_3c +
                       (((uint)((int)pppppuStack_3c + (1 - (int)ppppppuVar37)) >> 1) -
                       (int)ppppppuVar37));
      }
      ppppppuVar28 = param_2 + 2;
      if (param_2 + 2 < ppppppuVar22) {
        ppppppuVar28 = ppppppuVar22;
      }
      if (ppppppuVar28 == (uint ******)0x0) {
        ppppppuVar28 = (uint ******)0x0;
        goto LAB_0c42ecbe;
      }
      ppppppuVar10 = (uint ******)norflash_calib_magic_word_valid_3(ppppppuVar37,ppppppuVar28);
      param_2 = (uint ******)((int)param_2 + (int)ppppppuVar10);
      ppppppuVar28 = (uint ******)((int)ppppppuVar28 + (int)ppppppuVar10);
      unaff_r11 = param_2 + 2;
      ppppppuVar14 = param_2;
      ppppppuVar16 = ppppppuVar10;
      pppppuStack_44 = (uint *****)ppppppuVar10;
      pppppuStack_40 = (uint *****)param_2;
      pppppuStack_3c = (uint *****)ppppppuVar28;
      if (ppppppuVar28 < unaff_r11) goto LAB_0c42e42e;
      goto LAB_0c42e876;
    }
  }
  *ppppppuVar14 = (uint *****)0x0;
  *(byte *)(ppppppuVar14 + 1) = 0;
  ppppppuVar10 = ppppppuVar14;
  pppppuStack_40 = (uint *****)unaff_r11;
LAB_0c42e33a:
  unaff_r11 = (uint ******)pppppuStack_40;
  ppppppuVar28 = (uint ******)ppppppuVar29[3];
  param_2 = (uint ******)ppppppuVar29[4];
  ppppppuVar14 = (uint ******)((int)ppppppuVar28 + 1);
  if (param_2 < ppppppuVar14) {
    pppppuVar9 = ppppppuVar29[2];
    if (pppppuVar9 == (uint *****)0x0) {
      if (*ppppppuVar29 == (uint *****)0x0) {
        pppppuStack_74 = (uint *****)ppppppuVar16;
        pppppuVar25 = (uint *****)FUN_0c9c1e5c(1);
        pppppuVar9 = ppppppuVar29[2];
        ppppppuVar28 = (uint ******)ppppppuVar29[3];
        *ppppppuVar29 = pppppuVar25;
        ppppppuVar29[1] = pppppuVar25;
        ppppppuVar16 = (uint ******)pppppuStack_74;
      }
      param_2 = (uint ******)ppppppuVar29[5];
    }
    else {
      param_2 = (uint ******)
                ((int)param_2 +
                (((uint)((int)param_2 + (1 - (int)pppppuVar9)) >> 1) - (int)pppppuVar9));
    }
    ppppppuVar28 = (uint ******)((int)ppppppuVar28 - (int)pppppuVar9);
    ppppppuVar22 = (uint ******)((int)ppppppuVar28 + 1);
    if (param_2 < ppppppuVar22) {
      param_2 = ppppppuVar22;
    }
    if (param_2 == (uint ******)0x0) {
      FUN_0ca57f88();
      ppppppuVar29[2] = (uint *****)0x0;
      ppppppuVar29[3] = (uint *****)ppppppuVar28;
      ppppppuVar29[4] = (uint *****)0x0;
      param_2 = (uint ******)0x0;
      goto LAB_0c42e42e;
    }
    pppppuStack_74 = (uint *****)ppppppuVar16;
    pppppuVar9 = (uint *****)norflash_calib_magic_word_valid_3(pppppuVar9,param_2);
    ppppppuVar28 = (uint ******)((int)ppppppuVar28 + (int)pppppuVar9);
    param_2 = (uint ******)((int)param_2 + (int)pppppuVar9);
    ppppppuVar14 = (uint ******)((int)ppppppuVar28 + 1);
    ppppppuVar29[2] = pppppuVar9;
    ppppppuVar29[3] = (uint *****)ppppppuVar28;
    ppppppuVar29[4] = (uint *****)param_2;
    ppppppuVar16 = (uint ******)pppppuStack_74;
    if (param_2 < ppppppuVar14) goto LAB_0c42e42e;
  }
  ppppppuVar33 = (uint ******)0x2ccd0384;
  ppppppuVar29[3] = (uint *****)ppppppuVar14;
  *(byte *)ppppppuVar28 = 0x7b;
  pcVar1 = (char *)0x2ccd0384;
  do {
    pcVar11 = pcVar1;
    pcVar1 = pcVar11 + 1;
  } while (*pcVar1 != '\0');
  ppppppuVar22 = (uint ******)((int)unaff_r11 - (int)ppppppuVar16);
  param_2 = (uint ******)(pcVar11 + -0x2ccd0383);
  ppppppuVar28 = (uint ******)0x0;
  pppppuStack_74 = (uint *****)ppppppuVar22;
  if (unaff_r11 == ppppppuVar16) {
    ppppppuVar14 = ppppppuVar10;
    if (((uint)pppuStack_30 & 0xff) != 0) goto LAB_0c42edaa;
    pppuStack_30 = (uint ***)CONCAT31(pppuStack_30._1_3_,1);
    goto LAB_0c42e37e;
  }
  if (ppppppuVar22 < (uint ******)0x8) goto LAB_0c42e634;
  ppppppuVar22 = (uint ******)unaff_r11[-2];
  if (ppppppuVar22 != (uint ******)0x0) goto LAB_0c42e438;
LAB_0c42e378:
  unaff_r11[-2] = (uint *****)((int)ppppppuVar22 + 1);
LAB_0c42e37e:
  iVar15 = (int)param_2 * 6 + 2;
  ppppppuVar22 = (uint ******)ppppppuVar29[3];
  in_r12 = (uint ******)ppppppuVar29[4];
  if (in_r12 < (uint ******)((int)ppppppuVar22 + iVar15)) {
    pppppuStack_80 = ppppppuVar29[2];
    pppppuStack_88 = (uint *****)ppppppuVar16;
    pppppuStack_84 = (uint *****)iVar15;
    if ((uint ******)pppppuStack_80 == (uint ******)0x0) {
      if (*ppppppuVar29 == (uint *****)0x0) {
        pppppuVar9 = (uint *****)FUN_0c9c1e5c(1);
        pppppuStack_80 = ppppppuVar29[2];
        ppppppuVar22 = (uint ******)ppppppuVar29[3];
        *ppppppuVar29 = pppppuVar9;
        ppppppuVar29[1] = pppppuVar9;
      }
      in_r12 = (uint ******)ppppppuVar29[5];
    }
    else {
      in_r12 = (uint ******)
               ((int)in_r12 +
               (((uint)((int)in_r12 + (1 - (int)pppppuStack_80)) >> 1) - (int)pppppuStack_80));
    }
    ppppppuVar22 = (uint ******)((int)ppppppuVar22 - (int)pppppuStack_80);
    ppppppuVar14 = (uint ******)((int)pppppuStack_84 + (int)ppppppuVar22);
    if ((uint ******)((int)pppppuStack_84 + (int)ppppppuVar22) < in_r12) {
      ppppppuVar14 = in_r12;
    }
    ppppppuVar16 = (uint ******)pppppuStack_88;
    if (ppppppuVar14 == (uint ******)0x0) goto LAB_0c42f166;
    pppppuStack_84 = (uint *****)ppppppuVar22;
    pppppuStack_80 = (uint *****)ppppppuVar14;
    ppppppuVar14 = (uint ******)norflash_calib_magic_word_valid_3();
    in_r12 = (uint ******)pppppuStack_80;
    ppppppuVar16 = (uint ******)pppppuStack_88;
    goto LAB_0c42ea44;
  }
LAB_0c42e392:
  if (in_r12 < (uint ******)((int)ppppppuVar22 + 1)) goto LAB_0c42e42e;
  ppppppuVar29[3] = (uint *****)((int)ppppppuVar22 + 1);
  *(byte *)ppppppuVar22 = 0x22;
  if (param_2 == (uint ******)0x0) goto LAB_0c42e4b0;
  ppppppuVar14 = (uint ******)0x2ccd0384;
  iVar15 = 0x2cdabe4c;
  ppppppuVar37 = ppppppuVar28;
  pppppuStack_84 = (uint *****)ppppppuVar16;
  pppppuStack_80 = (uint *****)ppppppuVar35;
LAB_0c42e3ae:
  pppppuVar9 = ppppppuVar29[3];
  uVar42 = CONCAT44(iVar15,pppppuVar9);
  ppppppuVar22 = (uint ******)((int)ppppppuVar14 + 1);
  bVar2 = *(byte *)ppppppuVar14;
  in_r12 = (uint ******)(uint)bVar2;
  ppppppuVar35 = (uint ******)ppppppuVar29[4];
  ppppppuVar28 = (uint ******)((int)pppppuVar9 + 1);
  if (ppppppuVar37 != (uint ******)0x0) goto LAB_0c42e63e;
  if (ppppppuVar35 < ppppppuVar28) goto LAB_0c42e42e;
  ppppppuVar29[3] = (uint *****)ppppppuVar28;
  *(byte *)pppppuVar9 = bVar2;
  ppppppuVar14 = ppppppuVar22;
LAB_0c42e3cc:
  ppppppuVar16 = (uint ******)pppppuStack_84;
  ppppppuVar35 = (uint ******)pppppuStack_80;
  if ((uint ******)((int)ppppppuVar14 - (int)ppppppuVar33) < param_2) goto code_r0x0c42e3d4;
LAB_0c42e4b0:
  ppppppuVar22 = (uint ******)ppppppuVar29[3];
  if (ppppppuVar29[4] < (uint *****)((int)ppppppuVar22 + 1)) goto LAB_0c42e42e;
  ppppppuVar29[3] = (uint *****)((int)ppppppuVar22 + 1);
  *(byte *)ppppppuVar22 = 0x22;
  pppppuStack_80 = (uint *****)(ppppppuVar35 + (int)pppppuStack_70 * 7);
  if ((int)((uint)*(byte *)(ppppppuVar35 + (int)pppppuStack_70 * 7) << 0x1f) < 0) {
    ppppppuVar28 = (uint ******)((uint ******)pppppuStack_80)[2];
  }
  else {
    ppppppuVar28 = (uint ******)((int)pppppuStack_80 + 1);
  }
  param_2 = (uint ******)(uint)*(byte *)ppppppuVar28;
  ppppppuVar22 = ppppppuVar28;
  if (param_2 != (uint ******)0x0) {
    do {
      ppppppuVar22 = (uint ******)((int)ppppppuVar22 + 1);
    } while (*(byte *)ppppppuVar22 != 0);
    param_2 = (uint ******)((int)ppppppuVar22 - (int)ppppppuVar28);
  }
  if (unaff_r11 != ppppppuVar16) {
    ppppppuVar22 = (uint ******)pppppuStack_74;
    if ((uint ******)0x7 < pppppuStack_74) {
      pppppuVar9 = unaff_r11[-2];
      if (pppppuVar9 != (uint *****)0x0) {
        pppppuStack_84 = (uint *****)ppppppuVar16;
        if (*(byte *)(unaff_r11 + -1) == 0) {
          if (((uint)pppppuVar9 & 1) == 0) {
            ppppppuVar33 = (uint ******)0x2c;
          }
          else {
            ppppppuVar33 = (uint ******)0x3a;
          }
          puVar8 = (undefined1 *)FUN_0c42b2d8(ppppppuVar29);
          *puVar8 = (char)ppppppuVar33;
          pppppuVar9 = unaff_r11[-2];
          ppppppuVar16 = (uint ******)pppppuStack_84;
        }
        else {
          puVar8 = (undefined1 *)FUN_0c42b2d8(ppppppuVar29);
          *puVar8 = 0x2c;
          pppppuVar9 = unaff_r11[-2];
          ppppppuVar16 = (uint ******)pppppuStack_84;
        }
      }
      unaff_r11[-2] = (uint *****)((int)pppppuVar9 + 1);
      goto LAB_0c42e52c;
    }
LAB_0c42e634:
    ppppppuVar37 = (uint ******)0xc42e63f;
    uVar42 = FUN_0ca3dfe4(0x2cc09334,0x90,0);
LAB_0c42e63e:
    iVar15 = (int)((ulonglong)uVar42 >> 0x20);
    if (ppppppuVar28 <= ppppppuVar35) {
      ppppppuVar29[3] = (uint *****)ppppppuVar28;
      *(undefined1 *)uVar42 = 0x5c;
      ppppppuVar28 = (uint ******)ppppppuVar29[3];
      if ((uint *****)((int)ppppppuVar28 + 1) <= ppppppuVar29[4]) goto code_r0x0c42e656;
    }
    goto LAB_0c42e42e;
  }
  ppppppuVar14 = ppppppuVar10;
  if (((uint)pppuStack_30 & 0xff) != 0) goto LAB_0c42edaa;
  pppuStack_30 = (uint ***)CONCAT31(pppuStack_30._1_3_,1);
LAB_0c42e52c:
  ppppppuVar35 = (uint ******)((int)param_2 * 6 + 2);
  pppppuVar9 = ppppppuVar29[3];
  ppppppuVar22 = (uint ******)ppppppuVar29[4];
  if (ppppppuVar22 < (uint ******)((int)pppppuVar9 + (int)ppppppuVar35)) {
    pppppuVar25 = ppppppuVar29[2];
    if (pppppuVar25 == (uint *****)0x0) {
      if (*ppppppuVar29 == (uint *****)0x0) {
        pppppuStack_84 = (uint *****)ppppppuVar16;
        pppppuVar30 = (uint *****)FUN_0c9c1e5c(1);
        pppppuVar25 = ppppppuVar29[2];
        pppppuVar9 = ppppppuVar29[3];
        *ppppppuVar29 = pppppuVar30;
        ppppppuVar29[1] = pppppuVar30;
        ppppppuVar16 = (uint ******)pppppuStack_84;
      }
      ppppppuVar22 = (uint ******)ppppppuVar29[5];
    }
    else {
      in_r12 = (uint ******)((int)ppppppuVar22 + (1 - (int)pppppuVar25));
      ppppppuVar22 = (uint ******)((int)ppppppuVar22 + (((uint)in_r12 >> 1) - (int)pppppuVar25));
    }
    ppppppuVar33 = (uint ******)((int)pppppuVar9 - (int)pppppuVar25);
    ppppppuVar35 = (uint ******)((int)ppppppuVar35 + (int)ppppppuVar33);
    if (ppppppuVar35 < ppppppuVar22) {
      ppppppuVar35 = ppppppuVar22;
    }
    if (ppppppuVar35 == (uint ******)0x0) {
      pppppuStack_6c = (uint *****)ppppppuVar33;
      FUN_0ca57f88();
      ppppppuVar29[2] = (uint *****)0x0;
      ppppppuVar29[3] = pppppuStack_6c;
      ppppppuVar29[4] = (uint *****)0x0;
      goto LAB_0c42e42e;
    }
    pppppuStack_84 = (uint *****)ppppppuVar16;
    pppppuVar25 = (uint *****)norflash_calib_magic_word_valid_3(pppppuVar25,ppppppuVar35);
    pppppuVar9 = (uint *****)((int)pppppuVar25 + (int)ppppppuVar33);
    ppppppuVar22 = (uint ******)((int)pppppuVar25 + (int)ppppppuVar35);
    ppppppuVar29[2] = pppppuVar25;
    ppppppuVar29[3] = pppppuVar9;
    ppppppuVar29[4] = (uint *****)ppppppuVar22;
    ppppppuVar16 = (uint ******)pppppuStack_84;
  }
  if (ppppppuVar22 < (uint ******)((int)pppppuVar9 + 1)) goto LAB_0c42e42e;
  ppppppuVar29[3] = (uint *****)((int)pppppuVar9 + 1);
  *(byte *)pppppuVar9 = 0x22;
  ppppppuVar14 = ppppppuVar28;
  if (param_2 != (uint ******)0x0) {
    do {
      ppppppuVar22 = (uint ******)((int)ppppppuVar14 + 1);
      bVar2 = *(byte *)ppppppuVar14;
      in_r12 = (uint ******)(uint)bVar2;
      pppppuVar9 = ppppppuVar29[3];
      bVar3 = *(byte *)(in_r12 + 0xb36af93);
      ppppppuVar33 = (uint ******)(uint)bVar3;
      ppppppuVar35 = (uint ******)ppppppuVar29[4];
      ppppppuVar14 = (uint ******)((int)pppppuVar9 + 1);
      if (ppppppuVar33 == (uint ******)0x0) {
        pppppuStack_84 = (uint *****)ppppppuVar16;
        if (ppppppuVar35 < ppppppuVar14) goto LAB_0c42e42e;
        ppppppuVar29[3] = (uint *****)ppppppuVar14;
        *(byte *)pppppuVar9 = bVar2;
      }
      else {
        pppppuStack_84 = (uint *****)ppppppuVar16;
        if (ppppppuVar35 < ppppppuVar14) goto LAB_0c42e42e;
        ppppppuVar29[3] = (uint *****)ppppppuVar14;
        *(byte *)pppppuVar9 = 0x5c;
        pppppuVar9 = ppppppuVar29[3];
        ppppppuVar35 = (uint ******)((int)pppppuVar9 + 1);
        if (ppppppuVar29[4] < ppppppuVar35) goto LAB_0c42e42e;
        ppppppuVar29[3] = (uint *****)ppppppuVar35;
        *(byte *)pppppuVar9 = bVar3;
        if (ppppppuVar33 == (uint ******)0x75) {
          pppppuVar9 = ppppppuVar29[3];
          ppppppuVar33 = (uint ******)((int)pppppuVar9 + 1);
          if (ppppppuVar29[4] < ppppppuVar33) goto LAB_0c42e42e;
          ppppppuVar29[3] = (uint *****)ppppppuVar33;
          ppppppuVar33 = (uint ******)0x30;
          *(undefined1 *)pppppuVar9 = 0x30;
          pppppuVar9 = ppppppuVar29[3];
          ppppppuVar35 = (uint ******)((int)pppppuVar9 + 1);
          if (ppppppuVar29[4] < ppppppuVar35) goto LAB_0c42e42e;
          ppppppuVar29[3] = (uint *****)ppppppuVar35;
          *(undefined1 *)pppppuVar9 = 0x30;
          pppppuVar9 = ppppppuVar29[3];
          bVar2 = *(byte *)((bVar2 >> 4) + 0x2cdabf4c);
          ppppppuVar35 = (uint ******)(uint)bVar2;
          ppppppuVar33 = (uint ******)((int)pppppuVar9 + 1);
          if (ppppppuVar29[4] < ppppppuVar33) goto LAB_0c42e42e;
          ppppppuVar29[3] = (uint *****)ppppppuVar33;
          in_r12 = (uint ******)((uint)in_r12 & 0xf);
          *(byte *)pppppuVar9 = bVar2;
          bVar2 = *(byte *)(in_r12 + 0xb36afd3);
          ppppppuVar33 = (uint ******)(uint)bVar2;
          pppppuVar9 = ppppppuVar29[3];
          pppppuVar25 = (uint *****)((int)pppppuVar9 + 1);
          if (ppppppuVar29[4] < pppppuVar25) goto LAB_0c42e42e;
          ppppppuVar29[3] = pppppuVar25;
          *(byte *)pppppuVar9 = bVar2;
        }
      }
      ppppppuVar14 = ppppppuVar22;
      pppppuStack_84 = (uint *****)ppppppuVar16;
    } while ((uint ******)((int)ppppppuVar22 - (int)ppppppuVar28) < param_2);
  }
  ppppppuVar22 = (uint ******)ppppppuVar29[3];
  if (ppppppuVar29[4] < (uint *****)((int)ppppppuVar22 + 1)) goto LAB_0c42e42e;
  ppppppuVar33 = (uint ******)0x2cbdacdc;
  ppppppuVar29[3] = (uint *****)((int)ppppppuVar22 + 1);
  *(byte *)ppppppuVar22 = 0x22;
  pcVar1 = (char *)0x2cbdacdc;
  do {
    pcVar11 = pcVar1;
    pcVar1 = pcVar11 + 1;
  } while (*pcVar1 != '\0');
  param_2 = (uint ******)(pcVar11 + -0x2cbdacdb);
  ppppppuVar28 = (uint ******)0x0;
  if (unaff_r11 == ppppppuVar16) goto LAB_0c42edee;
  ppppppuVar22 = (uint ******)pppppuStack_74;
  if (pppppuStack_74 < (uint ******)0x8) goto LAB_0c42e634;
  pppppuVar9 = unaff_r11[-2];
  if (pppppuVar9 != (uint *****)0x0) {
    if (*(byte *)(unaff_r11 + -1) == 0) {
      bVar40 = ((uint)pppppuVar9 & 1) != 0;
      if (bVar40) {
        ppppppuVar35 = (uint ******)0x3a;
      }
      uVar34 = SUB41(ppppppuVar35,0);
      if (!bVar40) {
        uVar34 = 0x2c;
      }
      pppppuStack_84 = (uint *****)ppppppuVar16;
      puVar8 = (undefined1 *)FUN_0c42b2d8(ppppppuVar29);
      *puVar8 = uVar34;
      pppppuVar9 = unaff_r11[-2];
      ppppppuVar16 = (uint ******)pppppuStack_84;
    }
    else {
      pppppuStack_84 = (uint *****)ppppppuVar16;
      puVar8 = (undefined1 *)FUN_0c42b2d8(ppppppuVar29);
      *puVar8 = 0x2c;
      pppppuVar9 = unaff_r11[-2];
      ppppppuVar16 = (uint ******)pppppuStack_84;
    }
  }
  unaff_r11[-2] = (uint *****)((int)pppppuVar9 + 1);
  ppppppuVar14 = param_2;
LAB_0c42e5cc:
  ppppppuVar35 = (uint ******)((int)ppppppuVar14 * 6 + 2);
  pppppuVar9 = ppppppuVar29[3];
  ppppppuVar22 = (uint ******)ppppppuVar29[4];
  if (ppppppuVar22 < (uint ******)((int)pppppuVar9 + (int)ppppppuVar35)) {
    pppppuVar25 = ppppppuVar29[2];
    if (pppppuVar25 == (uint *****)0x0) {
      if (*ppppppuVar29 == (uint *****)0x0) {
        pppppuStack_84 = (uint *****)ppppppuVar16;
        pppppuVar30 = (uint *****)FUN_0c9c1e5c(1);
        pppppuVar25 = ppppppuVar29[2];
        pppppuVar9 = ppppppuVar29[3];
        *ppppppuVar29 = pppppuVar30;
        ppppppuVar29[1] = pppppuVar30;
        ppppppuVar16 = (uint ******)pppppuStack_84;
      }
      in_r12 = (uint ******)ppppppuVar29[5];
    }
    else {
      in_r12 = (uint ******)
               ((int)ppppppuVar22 +
               (((uint)((int)ppppppuVar22 + (1 - (int)pppppuVar25)) >> 1) - (int)pppppuVar25));
    }
    param_2 = (uint ******)((int)pppppuVar9 - (int)pppppuVar25);
    ppppppuVar35 = (uint ******)((int)ppppppuVar35 + (int)param_2);
    if (ppppppuVar35 < in_r12) {
      ppppppuVar35 = in_r12;
    }
    if (ppppppuVar35 == (uint ******)0x0) {
      ppppppuVar22 = param_2;
      FUN_0ca57f88();
      ppppppuVar29[3] = (uint *****)param_2;
      ppppppuVar29[4] = (uint *****)0x0;
      ppppppuVar29[2] = (uint *****)0x0;
      goto LAB_0c42e42e;
    }
    pppppuStack_88 = (uint *****)ppppppuVar16;
    pppppuStack_84 = (uint *****)param_2;
    pppppuVar25 = (uint *****)norflash_calib_magic_word_valid_3(pppppuVar25,ppppppuVar35);
    pppppuVar9 = (uint *****)((int)pppppuVar25 + (int)pppppuStack_84);
    ppppppuVar22 = (uint ******)((int)pppppuVar25 + (int)ppppppuVar35);
    ppppppuVar29[2] = pppppuVar25;
    ppppppuVar29[3] = pppppuVar9;
    ppppppuVar29[4] = (uint *****)ppppppuVar22;
    ppppppuVar16 = (uint ******)pppppuStack_88;
  }
  param_2 = ppppppuVar14;
  if (ppppppuVar22 < (uint ******)((int)pppppuVar9 + 1)) goto LAB_0c42e42e;
  ppppppuVar29[3] = (uint *****)((int)pppppuVar9 + 1);
  *(byte *)pppppuVar9 = 0x22;
  if (ppppppuVar14 != (uint ******)0x0) {
    ppppppuVar35 = (uint ******)0x2cbdacdc;
    ppppppuVar37 = ppppppuVar28;
    while( true ) {
      pppppuVar9 = ppppppuVar29[3];
      ppppppuVar22 = (uint ******)((int)ppppppuVar35 + 1);
      bVar2 = *(byte *)ppppppuVar35;
      in_r12 = (uint ******)(uint)bVar2;
      ppppppuVar35 = (uint ******)ppppppuVar29[4];
      ppppppuVar28 = (uint ******)((int)pppppuVar9 + 1);
      if (ppppppuVar37 == (uint ******)0x0) {
        pppppuStack_84 = (uint *****)ppppppuVar16;
        if (ppppppuVar35 < ppppppuVar28) goto LAB_0c42e42e;
        ppppppuVar29[3] = (uint *****)ppppppuVar28;
        *(byte *)pppppuVar9 = bVar2;
      }
      else {
        pppppuStack_84 = (uint *****)ppppppuVar16;
        if (ppppppuVar35 < ppppppuVar28) goto LAB_0c42e42e;
        ppppppuVar29[3] = (uint *****)ppppppuVar28;
        *(byte *)pppppuVar9 = 0x5c;
        ppppppuVar28 = (uint ******)ppppppuVar29[3];
        if (ppppppuVar29[4] < (uint *****)((int)ppppppuVar28 + 1)) goto LAB_0c42e42e;
        ppppppuVar29[3] = (uint *****)((int)ppppppuVar28 + 1);
        *(byte *)ppppppuVar28 = (byte)ppppppuVar37;
        if (ppppppuVar37 == (uint ******)0x75) {
          ppppppuVar28 = (uint ******)ppppppuVar29[3];
          if (ppppppuVar29[4] < (uint *****)((int)ppppppuVar28 + 1)) goto LAB_0c42e42e;
          ppppppuVar29[3] = (uint *****)((int)ppppppuVar28 + 1);
          *(byte *)ppppppuVar28 = 0x30;
          ppppppuVar28 = (uint ******)ppppppuVar29[3];
          if (ppppppuVar29[4] < (uint *****)((int)ppppppuVar28 + 1)) goto LAB_0c42e42e;
          ppppppuVar29[3] = (uint *****)((int)ppppppuVar28 + 1);
          *(byte *)ppppppuVar28 = 0x30;
          ppppppuVar28 = (uint ******)ppppppuVar29[3];
          bVar2 = *(byte *)((bVar2 >> 4) + 0x2cdabf4c);
          ppppppuVar35 = (uint ******)(uint)bVar2;
          if (ppppppuVar29[4] < (uint *****)((int)ppppppuVar28 + 1)) goto LAB_0c42e42e;
          ppppppuVar29[3] = (uint *****)((int)ppppppuVar28 + 1);
          *(byte *)ppppppuVar28 = bVar2;
          ppppppuVar28 = (uint ******)ppppppuVar29[3];
          in_r12 = (uint ******)((uint)in_r12 & 0xf);
          bVar2 = *(byte *)(in_r12 + 0xb36afd3);
          if (ppppppuVar29[4] < (uint *****)((int)ppppppuVar28 + 1)) goto LAB_0c42e42e;
          ppppppuVar29[3] = (uint *****)((int)ppppppuVar28 + 1);
          *(byte *)ppppppuVar28 = bVar2;
        }
      }
      pppppuStack_84 = (uint *****)ppppppuVar16;
      if (ppppppuVar14 <= (uint ******)((int)ppppppuVar22 - (int)ppppppuVar33)) break;
      ppppppuVar37 = (uint ******)(uint)*(byte *)(*(byte *)ppppppuVar22 + 0x2cdabe4c);
      ppppppuVar35 = ppppppuVar22;
    }
  }
  ppppppuVar22 = (uint ******)ppppppuVar29[3];
  if (ppppppuVar29[4] < (uint *****)((int)ppppppuVar22 + 1)) goto LAB_0c42e42e;
  ppppppuVar29[3] = (uint *****)((int)ppppppuVar22 + 1);
  *(byte *)ppppppuVar22 = 0x22;
  param_2 = (uint ******)pppppuStack_80[3];
  ppppppuVar14 = ppppppuVar10;
  if (unaff_r11 == ppppppuVar16) {
    if (((uint)pppuStack_30 & 0xff) != 0) goto LAB_0c42edaa;
    pppuStack_30 = (uint ***)CONCAT31(pppuStack_30._1_3_,1);
LAB_0c42eaba:
    ppppppuVar35 = (uint ******)ppppppuVar29[3];
    ppppppuVar28 = (uint ******)ppppppuVar29[4];
    ppppppuVar22 = (uint ******)((int)ppppppuVar35 + 0xb);
    ppppppuVar37 = ppppppuVar35;
    if (ppppppuVar28 < ppppppuVar22) {
      pppppuVar9 = ppppppuVar29[2];
      if (pppppuVar9 == (uint *****)0x0) {
        if (*ppppppuVar29 == (uint *****)0x0) {
          pppppuStack_84 = (uint *****)ppppppuVar16;
          pppppuVar25 = (uint *****)FUN_0c9c1e5c(1);
          pppppuVar9 = ppppppuVar29[2];
          ppppppuVar35 = (uint ******)ppppppuVar29[3];
          *ppppppuVar29 = pppppuVar25;
          ppppppuVar29[1] = pppppuVar25;
          ppppppuVar16 = (uint ******)pppppuStack_84;
        }
        ppppppuVar22 = (uint ******)ppppppuVar29[5];
      }
      else {
        ppppppuVar22 = (uint ******)
                       ((int)ppppppuVar28 +
                       (((uint)((int)ppppppuVar28 + (1 - (int)pppppuVar9)) >> 1) - (int)pppppuVar9))
        ;
      }
      ppppppuVar28 = (uint ******)((int)ppppppuVar35 - (int)pppppuVar9);
      ppppppuVar33 = (uint ******)((int)ppppppuVar28 + 0xb);
      if ((uint ******)((int)ppppppuVar28 + 0xb) < ppppppuVar22) {
        ppppppuVar33 = ppppppuVar22;
      }
      if (ppppppuVar33 == (uint ******)0x0) {
        FUN_0ca57f88();
        ppppppuVar29[2] = (uint *****)0x0;
        ppppppuVar29[3] = (uint *****)ppppppuVar28;
        ppppppuVar29[4] = (uint *****)0x0;
        goto LAB_0c42e42e;
      }
      pppppuStack_84 = (uint *****)ppppppuVar16;
      pppppuVar9 = (uint *****)norflash_calib_magic_word_valid_3(pppppuVar9,ppppppuVar33);
      ppppppuVar35 = (uint ******)((int)pppppuVar9 + (int)ppppppuVar28);
      ppppppuVar22 = (uint ******)((int)ppppppuVar35 + 0xb);
      ppppppuVar29[2] = pppppuVar9;
      ppppppuVar29[3] = (uint *****)ppppppuVar35;
      ppppppuVar29[4] = (uint *****)((int)pppppuVar9 + (int)ppppppuVar33);
      ppppppuVar16 = (uint ******)pppppuStack_84;
      ppppppuVar37 = ppppppuVar35;
      if ((uint ******)((int)pppppuVar9 + (int)ppppppuVar33) < ppppppuVar22) goto LAB_0c42e42e;
    }
    ppppppuVar29[3] = (uint *****)ppppppuVar22;
    ppppppuVar35 = ppppppuVar37;
    if ((int)param_2 < 0) goto LAB_0c42edb6;
LAB_0c42ead2:
    if (param_2 < (uint ******)0x2710) {
      ppppppuVar28 = (uint ******)((int)param_2 * 0x51eb851f);
      ppppppuVar22 = (uint ******)((uint)param_2 / 100);
      if (param_2 < (uint ******)0x3e8) {
        if ((uint ******)0x63 < param_2) goto LAB_0c42eafe;
        if ((uint ******)0x9 < param_2) {
          ppppppuVar22 = (uint ******)0x2cdabf5d;
          ppppppuVar14 = ppppppuVar37;
          goto LAB_0c42eb0a;
        }
      }
      else {
        *(byte *)ppppppuVar37 = *(byte *)((int)ppppppuVar22 * 2 + 0x2cdabf5c);
        ppppppuVar37 = (uint ******)((int)ppppppuVar37 + 1);
LAB_0c42eafe:
        ppppppuVar28 = (uint ******)0x2cdabf5d;
        bVar2 = *(byte *)((int)ppppppuVar22 * 2 + 0x2cdabf5d);
        ppppppuVar22 = (uint ******)(uint)bVar2;
        *(byte *)ppppppuVar37 = bVar2;
        ppppppuVar14 = (uint ******)((int)ppppppuVar37 + 1);
LAB_0c42eb0a:
        ppppppuVar37 = (uint ******)((int)ppppppuVar14 + 1);
        *(byte *)ppppppuVar14 = *(byte *)(((uint)param_2 % 100) * 2 + 0x2cdabf5c);
      }
      pbVar23 = (byte *)((int)ppppppuVar37 + 1);
      *(byte *)ppppppuVar37 = *(byte *)(((uint)param_2 % 100) * 2 + 0x2cdabf5d);
      param_2 = ppppppuVar22;
    }
    else if (param_2 < (uint ******)0x5f5e100) {
      in_r12 = (uint ******)0x64;
      ppppppuVar33 = (uint ******)(((uint)param_2 / 10000) / 100);
      uVar31 = ((uint)param_2 / 10000) % 100;
      uVar24 = ((uint)param_2 % 10000) / 100;
      ppppppuVar28 = (uint ******)(((uint)param_2 % 10000) % 100);
      if (param_2 < (uint ******)0x989680) {
        if ((uint ******)0xf423f < param_2) goto LAB_0c42ed66;
        ppppppuVar22 = ppppppuVar37;
        if ((uint ******)0x1869f < param_2) goto LAB_0c42ed72;
      }
      else {
        *(byte *)ppppppuVar37 = *(byte *)((int)ppppppuVar33 * 2 + 0x2cdabf5c);
        ppppppuVar37 = (uint ******)((int)ppppppuVar37 + 1);
LAB_0c42ed66:
        *(byte *)ppppppuVar37 = *(byte *)((int)ppppppuVar33 * 2 + 0x2cdabf5d);
        ppppppuVar22 = (uint ******)((int)ppppppuVar37 + 1);
LAB_0c42ed72:
        ppppppuVar37 = (uint ******)((int)ppppppuVar22 + 1);
        *(byte *)ppppppuVar22 = *(byte *)(uVar31 * 2 + 0x2cdabf5c);
      }
      pppppuStack_84 = (uint *****)0x2cdabf5d;
      pbVar23 = (byte *)((int)ppppppuVar37 + 5);
      *(byte *)ppppppuVar37 = *(byte *)(uVar31 * 2 + 0x2cdabf5d);
      *(byte *)((int)ppppppuVar37 + 1) = *(byte *)(uVar24 * 2 + 0x2cdabf5c);
      *(byte *)((int)ppppppuVar37 + 2) = *(byte *)(uVar24 * 2 + 0x2cdabf5d);
      *(byte *)((int)ppppppuVar37 + 3) = *(byte *)((int)ppppppuVar28 * 2 + 0x2cdabf5c);
      *(byte *)(ppppppuVar37 + 1) = *(byte *)((int)ppppppuVar28 * 2 + 0x2cdabf5d);
      param_2 = (uint ******)pppppuStack_84;
    }
    else {
      if (param_2 < (uint ******)0x3b9aca00) {
        pbVar18 = (byte *)((int)ppppppuVar37 + 1);
        *(byte *)ppppppuVar37 = (char)((uint)param_2 / 100000000) + 0x30;
      }
      else {
        pbVar18 = (byte *)((int)ppppppuVar37 + 2);
        *(byte *)ppppppuVar37 = *(byte *)(((uint)param_2 / 100000000) * 2 + 0x2cdabf5c);
        *(byte *)((int)ppppppuVar37 + 1) = *(byte *)(((uint)param_2 / 100000000) * 2 + 0x2cdabf5d);
      }
      uVar36 = ((uint)param_2 % 100000000) / 10000;
      uVar24 = ((uint)param_2 % 100000000) % 10000;
      pbVar23 = pbVar18 + 8;
      uVar31 = uVar24 / 100;
      ppppppuVar28 = (uint ******)(uVar24 % 100);
      uVar24 = uVar36 / 100;
      uVar36 = uVar36 % 100;
      bVar2 = *(byte *)(uVar24 * 2 + 0x2cdabf5c);
      ppppppuVar33 = (uint ******)(uint)bVar2;
      param_2 = (uint ******)0x2cdabf5d;
      *pbVar18 = bVar2;
      pbVar18[1] = *(byte *)(uVar24 * 2 + 0x2cdabf5d);
      pbVar18[2] = *(byte *)(uVar36 * 2 + 0x2cdabf5c);
      pbVar18[3] = *(byte *)(uVar36 * 2 + 0x2cdabf5d);
      bVar2 = *(byte *)(uVar31 * 2 + 0x2cdabf5c);
      in_r12 = (uint ******)(uint)bVar2;
      pbVar18[4] = bVar2;
      pbVar18[5] = *(byte *)(uVar31 * 2 + 0x2cdabf5d);
      pbVar18[6] = *(byte *)((int)ppppppuVar28 * 2 + 0x2cdabf5c);
      pbVar18[7] = *(byte *)((int)ppppppuVar28 * 2 + 0x2cdabf5d);
      pppppuStack_88 = (uint *****)ppppppuVar28;
    }
    pppppuStack_84 = (uint *****)0x2cdabf5d;
    uVar24 = 0xb - ((int)pbVar23 - (int)ppppppuVar35);
    if ((uint)((int)ppppppuVar29[3] - (int)ppppppuVar29[2]) < uVar24) {
LAB_0c42ede4:
      ppppppuVar16 = (uint ******)0x0;
      FUN_0ca3dfe4(0x2cc09334,0x89);
LAB_0c42edee:
      ppppppuVar14 = ppppppuVar10;
      if (((uint)pppuStack_30 & 0xff) == 0) goto code_r0x0c42edf6;
LAB_0c42edaa:
      ppppppuVar16 = (uint ******)0x0;
      FUN_0ca3dfe4(0x2cc1c558,0x1c4);
      param_2 = extraout_r1;
LAB_0c42edb6:
      param_2 = (uint ******)-(int)param_2;
      ppppppuVar37 = (uint ******)((int)ppppppuVar35 + 1);
      *(byte *)ppppppuVar35 = 0x2d;
      ppppppuVar10 = ppppppuVar14;
      goto LAB_0c42ead2;
    }
    ppppppuVar33 = (uint ******)0x2cbe094c;
    ppppppuVar35 = (uint ******)((int)ppppppuVar29[3] - uVar24);
    ppppppuVar29[3] = (uint *****)ppppppuVar35;
    pcVar1 = (char *)0x2cbe094c;
    do {
      pcVar11 = pcVar1;
      pcVar1 = pcVar11 + 1;
    } while (*pcVar1 != '\0');
    param_2 = (uint ******)(pcVar11 + -0x2cbe094b);
    ppppppuVar28 = (uint ******)0x0;
    ppppppuVar14 = ppppppuVar10;
    if (unaff_r11 == ppppppuVar16) {
      if (((uint)pppuStack_30 & 0xff) == 0) {
        pppuStack_30 = (uint ***)CONCAT31(pppuStack_30._1_3_,1);
        goto LAB_0c42eb92;
      }
      goto LAB_0c42edaa;
    }
    ppppppuVar22 = (uint ******)pppppuStack_74;
    if (pppppuStack_74 < (uint ******)0x8) goto LAB_0c42e634;
    pppppuVar9 = unaff_r11[-2];
    if (pppppuVar9 != (uint *****)0x0) {
      pppppuStack_88 = (uint *****)ppppppuVar16;
      if (*(byte *)(unaff_r11 + -1) == 0) {
        bVar40 = ((uint)pppppuVar9 & 1) != 0;
        if (bVar40) {
          ppppppuVar35 = (uint ******)0x3a;
        }
        uVar34 = SUB41(ppppppuVar35,0);
        if (!bVar40) {
          uVar34 = 0x2c;
        }
        puVar8 = (undefined1 *)FUN_0c42b2d8(ppppppuVar29);
        *puVar8 = uVar34;
        pppppuVar9 = unaff_r11[-2];
        ppppppuVar16 = (uint ******)pppppuStack_88;
      }
      else {
        puVar8 = (undefined1 *)FUN_0c42b2d8(ppppppuVar29);
        *puVar8 = 0x2c;
        pppppuVar9 = unaff_r11[-2];
        ppppppuVar16 = (uint ******)pppppuStack_88;
      }
    }
    unaff_r11[-2] = (uint *****)((int)pppppuVar9 + 1);
    ppppppuVar35 = (uint ******)ppppppuVar29[3];
LAB_0c42eb92:
    ppppppuVar37 = (uint ******)ppppppuVar29[4];
    pppppuVar9 = (uint *****)((int)param_2 * 6 + 2);
    if (ppppppuVar37 < (uint ******)((int)ppppppuVar35 + (int)pppppuVar9)) {
      pppppuVar25 = ppppppuVar29[2];
      pppppuStack_88 = pppppuVar9;
      if (pppppuVar25 == (uint *****)0x0) {
        if (*ppppppuVar29 == (uint *****)0x0) {
          pppppuVar9 = (uint *****)FUN_0c9c1e5c(1);
          pppppuVar25 = ppppppuVar29[2];
          *ppppppuVar29 = pppppuVar9;
          ppppppuVar29[1] = pppppuVar9;
        }
        ppppppuVar37 = (uint ******)ppppppuVar29[5];
        ppppppuVar35 = (uint ******)ppppppuVar29[3];
      }
      else {
        ppppppuVar37 = (uint ******)
                       ((int)ppppppuVar37 +
                       (((uint)((int)ppppppuVar37 + (1 - (int)pppppuVar25)) >> 1) - (int)pppppuVar25
                       ));
      }
      ppppppuVar22 = (uint ******)((int)pppppuStack_88 + ((int)ppppppuVar35 - (int)pppppuVar25));
      pppppuStack_88 = (uint *****)ppppppuVar37;
      if (ppppppuVar37 < ppppppuVar22) {
        pppppuStack_88 = (uint *****)ppppppuVar22;
      }
      if ((uint ******)pppppuStack_88 == (uint ******)0x0) {
        FUN_0ca57f88();
        ppppppuVar22 = (uint ******)pppppuStack_88;
      }
      else {
        ppppppuVar22 = (uint ******)norflash_calib_magic_word_valid_3();
      }
      ppppppuVar35 = (uint ******)(((int)ppppppuVar35 - (int)pppppuVar25) + (int)ppppppuVar22);
      ppppppuVar37 = (uint ******)((int)pppppuStack_88 + (int)ppppppuVar22);
      ppppppuVar29[2] = (uint *****)ppppppuVar22;
      ppppppuVar29[3] = (uint *****)ppppppuVar35;
      ppppppuVar29[4] = (uint *****)ppppppuVar37;
      pppppuStack_8c = (uint *****)ppppppuVar16;
    }
    ppppppuVar22 = (uint ******)((int)ppppppuVar35 + 1);
    if (ppppppuVar37 < ppppppuVar22) goto LAB_0c42e42e;
    ppppppuVar29[3] = (uint *****)ppppppuVar22;
    *(byte *)ppppppuVar35 = 0x22;
    if (param_2 != (uint ******)0x0) {
      ppppppuVar35 = (uint ******)0x2cdabe4c;
      in_r12 = (uint ******)0x0;
      ppppppuVar37 = (uint ******)0x2cbe094c;
      while( true ) {
        pppppuVar9 = ppppppuVar29[3];
        ppppppuVar22 = (uint ******)((int)ppppppuVar37 + 1);
        bVar2 = *(byte *)ppppppuVar37;
        ppppppuVar28 = (uint ******)((int)pppppuVar9 + 1);
        if (in_r12 == (uint ******)0x0) {
          pppppuStack_88 = (uint *****)ppppppuVar16;
          if (ppppppuVar29[4] < ppppppuVar28) goto LAB_0c42e42e;
          ppppppuVar29[3] = (uint *****)ppppppuVar28;
          *(byte *)pppppuVar9 = bVar2;
        }
        else {
          pppppuStack_88 = (uint *****)ppppppuVar16;
          if (ppppppuVar29[4] < ppppppuVar28) goto LAB_0c42e42e;
          ppppppuVar29[3] = (uint *****)ppppppuVar28;
          *(byte *)pppppuVar9 = 0x5c;
          ppppppuVar28 = (uint ******)ppppppuVar29[3];
          if (ppppppuVar29[4] < (uint *****)((int)ppppppuVar28 + 1)) goto LAB_0c42e42e;
          ppppppuVar29[3] = (uint *****)((int)ppppppuVar28 + 1);
          *(byte *)ppppppuVar28 = (byte)in_r12;
          if (in_r12 == (uint ******)0x75) {
            ppppppuVar28 = (uint ******)ppppppuVar29[3];
            if (ppppppuVar29[4] < (uint *****)((int)ppppppuVar28 + 1)) goto LAB_0c42e42e;
            ppppppuVar29[3] = (uint *****)((int)ppppppuVar28 + 1);
            *(byte *)ppppppuVar28 = 0x30;
            ppppppuVar28 = (uint ******)ppppppuVar29[3];
            if (ppppppuVar29[4] < (uint *****)((int)ppppppuVar28 + 1)) goto LAB_0c42e42e;
            ppppppuVar29[3] = (uint *****)((int)ppppppuVar28 + 1);
            *(byte *)ppppppuVar28 = 0x30;
            ppppppuVar28 = (uint ******)ppppppuVar29[3];
            bVar3 = *(byte *)((bVar2 >> 4) + 0x2cdabf4c);
            if (ppppppuVar29[4] < (uint *****)((int)ppppppuVar28 + 1)) goto LAB_0c42e42e;
            ppppppuVar29[3] = (uint *****)((int)ppppppuVar28 + 1);
            *(byte *)ppppppuVar28 = bVar3;
            bVar2 = *(byte *)((bVar2 & 0xf) + 0x2cdabf4c);
            in_r12 = (uint ******)(uint)bVar2;
            pppppuVar9 = ppppppuVar29[3];
            ppppppuVar28 = (uint ******)((int)pppppuVar9 + 1);
            if (ppppppuVar29[4] < ppppppuVar28) goto LAB_0c42e42e;
            ppppppuVar29[3] = (uint *****)ppppppuVar28;
            *(byte *)pppppuVar9 = bVar2;
          }
        }
        pppppuStack_88 = (uint *****)ppppppuVar16;
        if (param_2 <= (uint ******)((int)ppppppuVar37 + -0x2cbe094b)) break;
        in_r12 = (uint ******)(uint)*(byte *)(*(byte *)ppppppuVar22 + 0x2cdabe4c);
        ppppppuVar37 = ppppppuVar22;
      }
    }
    ppppppuVar22 = (uint ******)ppppppuVar29[3];
    if (ppppppuVar29[4] < (uint *****)((int)ppppppuVar22 + 1)) goto LAB_0c42e42e;
    ppppppuVar29[3] = (uint *****)((int)ppppppuVar22 + 1);
    *(byte *)ppppppuVar22 = 0x22;
    ppppppuVar33 = (uint ******)pppppuStack_80[4];
    if (unaff_r11 == ppppppuVar16) {
      if (((uint)pppuStack_30 & 0xff) != 0) goto LAB_0c42edaa;
      pppuStack_30 = (uint ***)CONCAT31(pppuStack_30._1_3_,1);
    }
    else {
      ppppppuVar22 = (uint ******)pppppuStack_74;
      if (pppppuStack_74 < (uint ******)0x8) goto LAB_0c42e634;
      if (unaff_r11[-2] == (uint *****)0x0) {
        ppppppuVar22 = (uint ******)0x0;
        if (*(byte *)(unaff_r11 + -1) == 0) {
          ppppppuVar22 = (uint ******)0x0;
          goto LAB_0c42e3e0;
        }
      }
      else {
        if (*(byte *)(unaff_r11 + -1) == 0) {
          if (((uint)unaff_r11[-2] & 1) == 0) {
            param_2 = (uint ******)0x2c;
          }
          else {
            param_2 = (uint ******)0x3a;
          }
          pppppuStack_88 = (uint *****)ppppppuVar16;
          puVar8 = (undefined1 *)FUN_0c42b2d8(ppppppuVar29);
          *puVar8 = (char)param_2;
        }
        else {
          pppppuStack_88 = (uint *****)ppppppuVar16;
          puVar8 = (undefined1 *)FUN_0c42b2d8(ppppppuVar29);
          *puVar8 = 0x2c;
        }
        ppppppuVar22 = (uint ******)unaff_r11[-2];
        ppppppuVar16 = (uint ******)pppppuStack_88;
        if ((*(byte *)(unaff_r11 + -1) == 0) && (-1 < (int)ppppppuVar22 << 0x1f)) goto LAB_0c42e3e0;
      }
      unaff_r11[-2] = (uint *****)((int)ppppppuVar22 + 1);
    }
    ppppppuVar35 = (uint ******)ppppppuVar29[3];
    ppppppuVar22 = (uint ******)ppppppuVar29[4];
    ppppppuVar37 = (uint ******)((int)ppppppuVar35 + 0xb);
    if (ppppppuVar22 < ppppppuVar37) {
      pppppuVar9 = ppppppuVar29[2];
      param_2 = ppppppuVar35;
      if (pppppuVar9 == (uint *****)0x0) {
        if (*ppppppuVar29 == (uint *****)0x0) {
          pppppuStack_88 = (uint *****)ppppppuVar16;
          pppppuVar25 = (uint *****)FUN_0c9c1e5c(1);
          pppppuVar9 = ppppppuVar29[2];
          param_2 = (uint ******)ppppppuVar29[3];
          *ppppppuVar29 = pppppuVar25;
          ppppppuVar29[1] = pppppuVar25;
          ppppppuVar16 = (uint ******)pppppuStack_88;
        }
        ppppppuVar22 = (uint ******)ppppppuVar29[5];
      }
      else {
        ppppppuVar22 = (uint ******)
                       ((int)ppppppuVar22 +
                       (((uint)((int)ppppppuVar22 + (1 - (int)pppppuVar9)) >> 1) - (int)pppppuVar9))
        ;
      }
      param_2 = (uint ******)((int)param_2 - (int)pppppuVar9);
      ppppppuVar28 = (uint ******)((int)param_2 + 0xb);
      if ((uint ******)((int)param_2 + 0xb) < ppppppuVar22) {
        ppppppuVar28 = ppppppuVar22;
      }
      if (ppppppuVar28 == (uint ******)0x0) {
        FUN_0ca57f88();
        ppppppuVar29[2] = (uint *****)0x0;
        ppppppuVar29[3] = (uint *****)param_2;
        ppppppuVar29[4] = (uint *****)0x0;
        ppppppuVar28 = (uint ******)0x0;
        goto LAB_0c42e42e;
      }
      pppppuStack_88 = (uint *****)ppppppuVar16;
      pppppuVar9 = (uint *****)norflash_calib_magic_word_valid_3(pppppuVar9,ppppppuVar28);
      ppppppuVar35 = (uint ******)((int)pppppuVar9 + (int)param_2);
      ppppppuVar28 = (uint ******)((int)ppppppuVar28 + (int)pppppuVar9);
      ppppppuVar29[2] = pppppuVar9;
      ppppppuVar29[3] = (uint *****)ppppppuVar35;
      ppppppuVar37 = (uint ******)((int)ppppppuVar35 + 0xb);
      ppppppuVar29[4] = (uint *****)ppppppuVar28;
      ppppppuVar16 = (uint ******)pppppuStack_88;
      if (ppppppuVar28 < ppppppuVar37) goto LAB_0c42e42e;
    }
    ppppppuVar29[3] = (uint *****)ppppppuVar37;
    ppppppuVar22 = ppppppuVar33;
    ppppppuVar37 = ppppppuVar35;
    if ((int)ppppppuVar33 < 0) {
      *(byte *)ppppppuVar35 = 0x2d;
      ppppppuVar22 = (uint ******)-(int)ppppppuVar33;
      ppppppuVar37 = (uint ******)((int)ppppppuVar35 + 1);
    }
    if (ppppppuVar22 < (uint ******)0x2710) {
      param_2 = (uint ******)0x64;
      ppppppuVar28 = (uint ******)((uint)ppppppuVar22 % 100);
      if (ppppppuVar22 < (uint ******)0x3e8) {
        if ((uint ******)0x63 < ppppppuVar22) goto LAB_0c42eeb0;
        ppppppuVar26 = ppppppuVar37;
        if ((uint ******)0x9 < ppppppuVar22) goto LAB_0c42eeba;
      }
      else {
        *(byte *)ppppppuVar37 = *(byte *)(((uint)ppppppuVar22 / 100) * 2 + 0x2cdabf5c);
        ppppppuVar37 = (uint ******)((int)ppppppuVar37 + 1);
LAB_0c42eeb0:
        *(byte *)ppppppuVar37 = *(byte *)((int)pppppuStack_84 + ((uint)ppppppuVar22 / 100) * 2);
        ppppppuVar26 = (uint ******)((int)ppppppuVar37 + 1);
        param_2 = (uint ******)pppppuStack_84;
LAB_0c42eeba:
        ppppppuVar37 = (uint ******)((int)ppppppuVar26 + 1);
        *(byte *)ppppppuVar26 = *(byte *)((int)ppppppuVar28 * 2 + 0x2cdabf5c);
      }
      pppppuStack_88 = (uint *****)((int)ppppppuVar37 + 1);
      *(byte *)ppppppuVar37 = *(byte *)((int)pppppuStack_84 + (int)ppppppuVar28 * 2);
    }
    else if (ppppppuVar22 < (uint ******)0x5f5e100) {
      in_r12 = (uint ******)0x64;
      ppppppuVar33 = (uint ******)(((uint)ppppppuVar22 / 10000) / 100);
      uVar24 = ((uint)ppppppuVar22 / 10000) % 100;
      ppppppuVar28 = (uint ******)(((uint)ppppppuVar22 % 10000) / 100);
      param_2 = (uint ******)(((uint)ppppppuVar22 % 10000) % 100);
      if (ppppppuVar22 < (uint ******)0x989680) {
        if ((uint ******)0xf423f < ppppppuVar22) goto LAB_0c42f1ce;
        ppppppuVar26 = ppppppuVar37;
        if ((uint ******)0x1869f < ppppppuVar22) goto LAB_0c42f1d8;
      }
      else {
        *(byte *)ppppppuVar37 = *(byte *)((int)ppppppuVar33 * 2 + 0x2cdabf5c);
        ppppppuVar37 = (uint ******)((int)ppppppuVar37 + 1);
LAB_0c42f1ce:
        *(byte *)ppppppuVar37 = *(byte *)((int)pppppuStack_84 + (int)ppppppuVar33 * 2);
        ppppppuVar26 = (uint ******)((int)ppppppuVar37 + 1);
LAB_0c42f1d8:
        ppppppuVar37 = (uint ******)((int)ppppppuVar26 + 1);
        *(byte *)ppppppuVar26 = *(byte *)(uVar24 * 2 + 0x2cdabf5c);
      }
      pppppuStack_88 = (uint *****)((int)ppppppuVar37 + 5);
      *(byte *)ppppppuVar37 = *(byte *)((int)pppppuStack_84 + uVar24 * 2);
      *(byte *)((int)ppppppuVar37 + 1) = *(byte *)((int)ppppppuVar28 * 2 + 0x2cdabf5c);
      *(byte *)((int)ppppppuVar37 + 2) = *(byte *)((int)pppppuStack_84 + (int)ppppppuVar28 * 2);
      *(byte *)((int)ppppppuVar37 + 3) = *(byte *)((int)param_2 * 2 + 0x2cdabf5c);
      *(byte *)(ppppppuVar37 + 1) = *(byte *)((int)pppppuStack_84 + (int)param_2 * 2);
    }
    else {
      if (ppppppuVar22 < (uint ******)0x3b9aca00) {
        pbVar18 = (byte *)((int)ppppppuVar37 + 1);
        *(byte *)ppppppuVar37 = (char)((uint)ppppppuVar22 / 100000000) + 0x30;
      }
      else {
        pbVar18 = (byte *)((int)ppppppuVar37 + 2);
        *(byte *)ppppppuVar37 = *(byte *)(((uint)ppppppuVar22 / 100000000) * 2 + 0x2cdabf5c);
        *(byte *)((int)ppppppuVar37 + 1) =
             *(byte *)((int)pppppuStack_84 + ((uint)ppppppuVar22 / 100000000) * 2);
      }
      uVar24 = ((uint)ppppppuVar22 % 100000000) / 10000;
      uVar27 = ((uint)ppppppuVar22 % 100000000) % 10000;
      uVar36 = uVar24 / 100;
      uVar31 = uVar27 / 100;
      pppppuStack_88 = (uint *****)(pbVar18 + 8);
      uVar24 = uVar24 % 100;
      ppppppuVar33 = (uint ******)(uVar27 % 100);
      *pbVar18 = *(byte *)(uVar36 * 2 + 0x2cdabf5c);
      pbVar18[1] = *(byte *)((int)pppppuStack_84 + uVar36 * 2);
      bVar2 = *(byte *)(uVar24 * 2 + 0x2cdabf5c);
      in_r12 = (uint ******)(uint)bVar2;
      pbVar18[2] = bVar2;
      pbVar18[3] = *(byte *)((int)pppppuStack_84 + uVar24 * 2);
      pbVar18[4] = *(byte *)(uVar31 * 2 + 0x2cdabf5c);
      bVar2 = *(byte *)((int)pppppuStack_84 + uVar31 * 2);
      param_2 = (uint ******)(uint)bVar2;
      pbVar18[5] = bVar2;
      pbVar18[6] = *(byte *)((int)ppppppuVar33 * 2 + 0x2cdabf5c);
      pbVar18[7] = *(byte *)((int)pppppuStack_84 + (int)ppppppuVar33 * 2);
      ppppppuVar28 = (uint ******)pppppuStack_84;
    }
    uVar24 = 0xb - ((int)pppppuStack_88 - (int)ppppppuVar35);
    if ((uint)((int)ppppppuVar29[3] - (int)ppppppuVar29[2]) < uVar24) goto LAB_0c42ede4;
    ppppppuVar29[3] = (uint *****)((int)ppppppuVar29[3] - uVar24);
    pcVar1 = (char *)0x2cc1bd64;
    do {
      pcVar11 = pcVar1;
      pcVar1 = pcVar11 + 1;
    } while (*pcVar1 != '\0');
    ppppppuVar35 = (uint ******)(pcVar11 + -0x2cc1bd63);
    param_2 = (uint ******)0x0;
    if (unaff_r11 == ppppppuVar16) {
      if (((uint)pppuStack_30 & 0xff) != 0) goto LAB_0c42edaa;
      pppuStack_30 = (uint ***)CONCAT31(pppuStack_30._1_3_,1);
    }
    else {
      ppppppuVar22 = (uint ******)pppppuStack_74;
      if (pppppuStack_74 < (uint ******)0x8) goto LAB_0c42e634;
      pppppuVar9 = unaff_r11[-2];
      if (pppppuVar9 != (uint *****)0x0) {
        pppppuStack_88 = (uint *****)ppppppuVar16;
        if (*(byte *)(unaff_r11 + -1) == 0) {
          bVar40 = ((uint)pppppuVar9 & 1) != 0;
          if (bVar40) {
            ppppppuVar28 = (uint ******)0x3a;
          }
          uVar34 = SUB41(ppppppuVar28,0);
          if (!bVar40) {
            uVar34 = 0x2c;
          }
          puVar8 = (undefined1 *)FUN_0c42b2d8(ppppppuVar29);
          *puVar8 = uVar34;
          pppppuVar9 = unaff_r11[-2];
          ppppppuVar16 = (uint ******)pppppuStack_88;
        }
        else {
          puVar8 = (undefined1 *)FUN_0c42b2d8(ppppppuVar29);
          *puVar8 = 0x2c;
          pppppuVar9 = unaff_r11[-2];
          ppppppuVar16 = (uint ******)pppppuStack_88;
        }
      }
      unaff_r11[-2] = (uint *****)((int)pppppuVar9 + 1);
    }
    ppppppuVar33 = (uint ******)((int)ppppppuVar35 * 6 + 2);
    ppppppuVar28 = (uint ******)ppppppuVar29[3];
    ppppppuVar22 = (uint ******)ppppppuVar29[4];
    if (ppppppuVar22 < (uint ******)((int)ppppppuVar28 + (int)ppppppuVar33)) {
      pppppuVar9 = ppppppuVar29[2];
      pppppuStack_88 = (uint *****)ppppppuVar16;
      if (pppppuVar9 == (uint *****)0x0) {
        if (*ppppppuVar29 == (uint *****)0x0) {
          pppppuVar25 = (uint *****)FUN_0c9c1e5c(1);
          pppppuVar9 = ppppppuVar29[2];
          ppppppuVar28 = (uint ******)ppppppuVar29[3];
          *ppppppuVar29 = pppppuVar25;
          ppppppuVar29[1] = pppppuVar25;
        }
        ppppppuVar22 = (uint ******)ppppppuVar29[5];
      }
      else {
        ppppppuVar22 = (uint ******)
                       ((int)ppppppuVar22 +
                       (((uint)((int)ppppppuVar22 + (1 - (int)pppppuVar9)) >> 1) - (int)pppppuVar9))
        ;
      }
      ppppppuVar33 = (uint ******)((int)ppppppuVar33 + ((int)ppppppuVar28 - (int)pppppuVar9));
      if (ppppppuVar33 < ppppppuVar22) {
        ppppppuVar33 = ppppppuVar22;
      }
      if (ppppppuVar33 == (uint ******)0x0) {
        FUN_0ca57f88();
        pppppuVar25 = (uint *****)0x0;
      }
      else {
        pppppuVar25 = (uint *****)norflash_calib_magic_word_valid_3(pppppuVar9,ppppppuVar33);
      }
      ppppppuVar28 = (uint ******)(((int)ppppppuVar28 - (int)pppppuVar9) + (int)pppppuVar25);
      ppppppuVar22 = (uint ******)((int)pppppuVar25 + (int)ppppppuVar33);
      ppppppuVar29[2] = pppppuVar25;
      ppppppuVar29[3] = (uint *****)ppppppuVar28;
      ppppppuVar29[4] = (uint *****)ppppppuVar22;
      ppppppuVar16 = (uint ******)pppppuStack_88;
    }
    if (ppppppuVar22 < (uint ******)((int)ppppppuVar28 + 1)) goto LAB_0c42e42e;
    ppppppuVar29[3] = (uint *****)((int)ppppppuVar28 + 1);
    *(byte *)ppppppuVar28 = 0x22;
    if (ppppppuVar35 != (uint ******)0x0) {
      ppppppuVar33 = (uint ******)0x2cdabe4c;
      ppppppuVar37 = (uint ******)0x2cc1bd64;
      while( true ) {
        pppppuVar9 = ppppppuVar29[3];
        ppppppuVar22 = (uint ******)((int)ppppppuVar37 + 1);
        bVar2 = *(byte *)ppppppuVar37;
        in_r12 = (uint ******)ppppppuVar29[4];
        ppppppuVar28 = (uint ******)((int)pppppuVar9 + 1);
        if (param_2 == (uint ******)0x0) {
          pppppuStack_88 = (uint *****)ppppppuVar16;
          if (in_r12 < ppppppuVar28) goto LAB_0c42e42e;
          ppppppuVar29[3] = (uint *****)ppppppuVar28;
          *(byte *)pppppuVar9 = bVar2;
        }
        else {
          pppppuStack_88 = (uint *****)ppppppuVar16;
          if (in_r12 < ppppppuVar28) goto LAB_0c42e42e;
          ppppppuVar29[3] = (uint *****)ppppppuVar28;
          *(byte *)pppppuVar9 = 0x5c;
          ppppppuVar28 = (uint ******)ppppppuVar29[3];
          if (ppppppuVar29[4] < (uint *****)((int)ppppppuVar28 + 1)) goto LAB_0c42e42e;
          ppppppuVar29[3] = (uint *****)((int)ppppppuVar28 + 1);
          *(byte *)ppppppuVar28 = (byte)param_2;
          if (param_2 == (uint ******)0x75) {
            param_2 = (uint ******)ppppppuVar29[3];
            ppppppuVar28 = (uint ******)((int)param_2 + 1);
            if (ppppppuVar29[4] < ppppppuVar28) goto LAB_0c42e42e;
            ppppppuVar29[3] = (uint *****)ppppppuVar28;
            ppppppuVar28 = (uint ******)0x30;
            *(byte *)param_2 = 0x30;
            param_2 = (uint ******)ppppppuVar29[3];
            if (ppppppuVar29[4] < (uint *****)((int)param_2 + 1)) goto LAB_0c42e42e;
            ppppppuVar29[3] = (uint *****)((int)param_2 + 1);
            *(byte *)param_2 = 0x30;
            ppppppuVar28 = (uint ******)ppppppuVar29[3];
            in_r12 = (uint ******)(uint)(bVar2 >> 4);
            bVar3 = *(byte *)(in_r12 + 0xb36afd3);
            param_2 = (uint ******)0x2cdabf4c;
            if (ppppppuVar29[4] < (uint *****)((int)ppppppuVar28 + 1)) goto LAB_0c42e42e;
            ppppppuVar29[3] = (uint *****)((int)ppppppuVar28 + 1);
            *(byte *)ppppppuVar28 = bVar3;
            bVar2 = *(byte *)((bVar2 & 0xf) + 0x2cdabf4c);
            ppppppuVar28 = (uint ******)(uint)bVar2;
            pppppuVar9 = ppppppuVar29[3];
            param_2 = (uint ******)((int)pppppuVar9 + 1);
            if (ppppppuVar29[4] < param_2) goto LAB_0c42e42e;
            ppppppuVar29[3] = (uint *****)param_2;
            *(byte *)pppppuVar9 = bVar2;
          }
        }
        pppppuStack_88 = (uint *****)ppppppuVar16;
        if (ppppppuVar35 <= (uint ******)((int)ppppppuVar37 + -0x2cc1bd63)) break;
        param_2 = (uint ******)(uint)*(byte *)(*(byte *)ppppppuVar22 + 0x2cdabe4c);
        ppppppuVar37 = ppppppuVar22;
      }
    }
    ppppppuVar22 = (uint ******)ppppppuVar29[3];
    if (ppppppuVar29[4] < (uint *****)((int)ppppppuVar22 + 1)) goto LAB_0c42e42e;
    ppppppuVar29[3] = (uint *****)((int)ppppppuVar22 + 1);
    *(byte *)ppppppuVar22 = 0x22;
    ppppppuVar28 = (uint ******)pppppuStack_80[5];
    if (unaff_r11 == ppppppuVar16) {
      if (((uint)pppuStack_30 & 0xff) != 0) goto LAB_0c42edaa;
      pppuStack_30 = (uint ***)CONCAT31(pppuStack_30._1_3_,1);
    }
    else {
      ppppppuVar22 = (uint ******)pppppuStack_74;
      if (pppppuStack_74 < (uint ******)0x8) goto LAB_0c42e634;
      if (unaff_r11[-2] == (uint *****)0x0) {
        ppppppuVar22 = (uint ******)0x0;
        if (*(byte *)(unaff_r11 + -1) == 0) goto LAB_0c42e3e0;
        ppppppuVar22 = (uint ******)0x0;
      }
      else {
        if (*(byte *)(unaff_r11 + -1) == 0) {
          if (((uint)unaff_r11[-2] & 1) == 0) {
            param_2 = (uint ******)0x2c;
          }
          else {
            param_2 = (uint ******)0x3a;
          }
          pppppuStack_88 = (uint *****)ppppppuVar16;
          puVar8 = (undefined1 *)FUN_0c42b2d8(ppppppuVar29);
          *puVar8 = (char)param_2;
        }
        else {
          pppppuStack_88 = (uint *****)ppppppuVar16;
          puVar8 = (undefined1 *)FUN_0c42b2d8(ppppppuVar29);
          *puVar8 = 0x2c;
        }
        ppppppuVar22 = (uint ******)unaff_r11[-2];
        ppppppuVar16 = (uint ******)pppppuStack_88;
        if ((*(byte *)(unaff_r11 + -1) == 0) && (-1 < (int)ppppppuVar22 << 0x1f)) goto LAB_0c42e3e0;
      }
      unaff_r11[-2] = (uint *****)((int)ppppppuVar22 + 1);
    }
    ppppppuVar35 = (uint ******)ppppppuVar29[3];
    pppppuVar25 = ppppppuVar29[4];
    pppppuVar9 = (uint *****)((int)ppppppuVar35 + 0xb);
    if (pppppuVar25 < pppppuVar9) {
      pppppuVar9 = ppppppuVar29[2];
      if (pppppuVar9 == (uint *****)0x0) {
        if (*ppppppuVar29 == (uint *****)0x0) {
          pppppuStack_88 = (uint *****)ppppppuVar16;
          pppppuVar25 = (uint *****)FUN_0c9c1e5c(1);
          pppppuVar9 = ppppppuVar29[2];
          ppppppuVar35 = (uint ******)ppppppuVar29[3];
          *ppppppuVar29 = pppppuVar25;
          ppppppuVar29[1] = pppppuVar25;
          ppppppuVar16 = (uint ******)pppppuStack_88;
        }
        ppppppuVar22 = (uint ******)ppppppuVar29[5];
      }
      else {
        param_2 = (uint ******)((int)pppppuVar25 + (1 - (int)pppppuVar9));
        ppppppuVar22 = (uint ******)((int)pppppuVar25 + (((uint)param_2 >> 1) - (int)pppppuVar9));
      }
      ppppppuVar35 = (uint ******)((int)ppppppuVar35 - (int)pppppuVar9);
      ppppppuVar33 = (uint ******)((int)ppppppuVar35 + 0xb);
      if ((uint ******)((int)ppppppuVar35 + 0xb) < ppppppuVar22) {
        ppppppuVar33 = ppppppuVar22;
      }
      if (ppppppuVar33 == (uint ******)0x0) {
        FUN_0ca57f88();
        ppppppuVar29[2] = (uint *****)0x0;
        ppppppuVar29[3] = (uint *****)ppppppuVar35;
        ppppppuVar29[4] = (uint *****)0x0;
        goto LAB_0c42e42e;
      }
      pppppuStack_88 = (uint *****)ppppppuVar16;
      pppppuVar25 = (uint *****)norflash_calib_magic_word_valid_3(pppppuVar9,ppppppuVar33);
      ppppppuVar35 = (uint ******)((int)ppppppuVar35 + (int)pppppuVar25);
      ppppppuVar29[2] = pppppuVar25;
      ppppppuVar29[3] = (uint *****)ppppppuVar35;
      pppppuVar9 = (uint *****)((int)ppppppuVar35 + 0xb);
      ppppppuVar29[4] = (uint *****)((int)pppppuVar25 + (int)ppppppuVar33);
      ppppppuVar16 = (uint ******)pppppuStack_88;
      if ((uint *****)((int)pppppuVar25 + (int)ppppppuVar33) < pppppuVar9) goto LAB_0c42e42e;
    }
    ppppppuVar29[3] = pppppuVar9;
    ppppppuVar22 = ppppppuVar35;
    if ((int)ppppppuVar28 < 0) {
      ppppppuVar28 = (uint ******)-(int)ppppppuVar28;
      *(byte *)ppppppuVar35 = 0x2d;
      ppppppuVar22 = (uint ******)((int)ppppppuVar35 + 1);
    }
    if (ppppppuVar28 < (uint ******)0x2710) {
      param_2 = (uint ******)0x64;
      ppppppuVar37 = (uint ******)((uint)ppppppuVar28 % 100);
      if (ppppppuVar28 < (uint ******)0x3e8) {
        if ((uint ******)0x63 < ppppppuVar28) goto LAB_0c42f3e4;
        ppppppuVar26 = ppppppuVar22;
        if ((uint ******)0x9 < ppppppuVar28) goto LAB_0c42f3ee;
      }
      else {
        *(byte *)ppppppuVar22 = *(byte *)(((uint)ppppppuVar28 / 100) * 2 + 0x2cdabf5c);
        ppppppuVar22 = (uint ******)((int)ppppppuVar22 + 1);
LAB_0c42f3e4:
        *(byte *)ppppppuVar22 = *(byte *)((int)pppppuStack_84 + ((uint)ppppppuVar28 / 100) * 2);
        ppppppuVar26 = (uint ******)((int)ppppppuVar22 + 1);
        param_2 = (uint ******)pppppuStack_84;
LAB_0c42f3ee:
        ppppppuVar22 = (uint ******)((int)ppppppuVar26 + 1);
        *(byte *)ppppppuVar26 = *(byte *)((int)ppppppuVar37 * 2 + 0x2cdabf5c);
      }
      pbVar23 = (byte *)((int)ppppppuVar22 + 1);
      *(byte *)ppppppuVar22 = *(byte *)((int)pppppuStack_84 + (int)ppppppuVar37 * 2);
      ppppppuVar28 = ppppppuVar37;
    }
    else if (ppppppuVar28 < (uint ******)0x5f5e100) {
      uVar24 = ((uint)ppppppuVar28 / 10000) / 100;
      ppppppuVar33 = (uint ******)(((uint)ppppppuVar28 % 10000) / 100);
      in_r12 = (uint ******)(((uint)ppppppuVar28 / 10000) % 100);
      param_2 = (uint ******)(((uint)ppppppuVar28 % 10000) % 100);
      if (ppppppuVar28 < (uint ******)0x989680) {
        if ((uint ******)0xf423f < ppppppuVar28) goto LAB_0c42f69c;
        ppppppuVar37 = ppppppuVar22;
        if ((uint ******)0x1869f < ppppppuVar28) goto LAB_0c42f6a6;
      }
      else {
        *(byte *)ppppppuVar22 = *(byte *)(uVar24 * 2 + 0x2cdabf5c);
        ppppppuVar22 = (uint ******)((int)ppppppuVar22 + 1);
LAB_0c42f69c:
        *(byte *)ppppppuVar22 = *(byte *)((int)pppppuStack_84 + uVar24 * 2);
        ppppppuVar37 = (uint ******)((int)ppppppuVar22 + 1);
LAB_0c42f6a6:
        ppppppuVar22 = (uint ******)((int)ppppppuVar37 + 1);
        *(byte *)ppppppuVar37 = *(byte *)((int)in_r12 * 2 + 0x2cdabf5c);
      }
      pbVar23 = (byte *)((int)ppppppuVar22 + 5);
      *(byte *)ppppppuVar22 = *(byte *)((int)pppppuStack_84 + (int)in_r12 * 2);
      *(byte *)((int)ppppppuVar22 + 1) = *(byte *)((int)ppppppuVar33 * 2 + 0x2cdabf5c);
      *(byte *)((int)ppppppuVar22 + 2) = *(byte *)((int)pppppuStack_84 + (int)ppppppuVar33 * 2);
      *(byte *)((int)ppppppuVar22 + 3) = *(byte *)((int)param_2 * 2 + 0x2cdabf5c);
      *(byte *)(ppppppuVar22 + 1) = *(byte *)((int)pppppuStack_84 + (int)param_2 * 2);
      ppppppuVar28 = (uint ******)pppppuStack_84;
    }
    else {
      uVar24 = (uint)ppppppuVar28 / 100000000;
      if (ppppppuVar28 < (uint ******)0x3b9aca00) {
        pbVar18 = (byte *)((int)ppppppuVar22 + 1);
        *(byte *)ppppppuVar22 = (char)uVar24 + 0x30;
      }
      else {
        pbVar18 = (byte *)((int)ppppppuVar22 + 2);
        *(byte *)ppppppuVar22 = *(byte *)(uVar24 * 2 + 0x2cdabf5c);
        *(byte *)((int)ppppppuVar22 + 1) = *(byte *)((int)pppppuStack_84 + uVar24 * 2);
      }
      uVar24 = ((uint)ppppppuVar28 % 100000000) / 10000;
      uVar31 = ((uint)ppppppuVar28 % 100000000) % 10000;
      ppppppuVar33 = (uint ******)(uVar24 / 100);
      uVar36 = uVar31 / 100;
      uVar24 = uVar24 % 100;
      in_r12 = (uint ******)(uVar31 % 100);
      pbVar23 = pbVar18 + 8;
      *pbVar18 = *(byte *)((int)ppppppuVar33 * 2 + 0x2cdabf5c);
      pbVar18[1] = *(byte *)((int)pppppuStack_84 + (int)ppppppuVar33 * 2);
      pbVar18[2] = *(byte *)(uVar24 * 2 + 0x2cdabf5c);
      pbVar18[3] = *(byte *)((int)pppppuStack_84 + uVar24 * 2);
      pbVar18[4] = *(byte *)(uVar36 * 2 + 0x2cdabf5c);
      bVar2 = *(byte *)((int)pppppuStack_84 + uVar36 * 2);
      param_2 = (uint ******)(uint)bVar2;
      pbVar18[5] = bVar2;
      pbVar18[6] = *(byte *)((int)in_r12 * 2 + 0x2cdabf5c);
      pbVar18[7] = *(byte *)((int)pppppuStack_84 + (int)in_r12 * 2);
      ppppppuVar28 = (uint ******)pppppuStack_84;
    }
    uVar24 = 0xb - ((int)pbVar23 - (int)ppppppuVar35);
    if ((uint)((int)ppppppuVar29[3] - (int)ppppppuVar29[2]) < uVar24) goto LAB_0c42ede4;
    ppppppuVar29[3] = (uint *****)((int)ppppppuVar29[3] - uVar24);
    pcVar1 = (char *)0x2cc1bd54;
    do {
      pcVar11 = pcVar1;
      pcVar1 = pcVar11 + 1;
    } while (*pcVar1 != '\0');
    ppppppuVar35 = (uint ******)(pcVar11 + -0x2cc1bd53);
    ppppppuVar33 = (uint ******)0x0;
    if (unaff_r11 == ppppppuVar16) {
      if (((uint)pppuStack_30 & 0xff) != 0) goto LAB_0c42edaa;
      pppuStack_30 = (uint ***)CONCAT31(pppuStack_30._1_3_,1);
    }
    else {
      ppppppuVar22 = (uint ******)pppppuStack_74;
      if (pppppuStack_74 < (uint ******)0x8) goto LAB_0c42e634;
      pppppuVar9 = unaff_r11[-2];
      pppppuStack_88 = (uint *****)ppppppuVar16;
      if (pppppuVar9 != (uint *****)0x0) {
        if (*(byte *)(unaff_r11 + -1) == 0) {
          bVar40 = ((uint)pppppuVar9 & 1) != 0;
          if (bVar40) {
            param_2 = (uint ******)0x3a;
          }
          uVar34 = SUB41(param_2,0);
          if (!bVar40) {
            uVar34 = 0x2c;
          }
          puVar8 = (undefined1 *)FUN_0c42b2d8(ppppppuVar29);
          *puVar8 = uVar34;
          pppppuVar9 = unaff_r11[-2];
        }
        else {
          puVar8 = (undefined1 *)FUN_0c42b2d8(ppppppuVar29);
          *puVar8 = 0x2c;
          pppppuVar9 = unaff_r11[-2];
        }
      }
      unaff_r11[-2] = (uint *****)((int)pppppuVar9 + 1);
      ppppppuVar16 = (uint ******)pppppuStack_88;
    }
    pppppuStack_88 = (uint *****)((int)ppppppuVar35 * 6 + 2);
    param_2 = (uint ******)ppppppuVar29[3];
    ppppppuVar28 = (uint ******)ppppppuVar29[4];
    if (ppppppuVar28 < (uint ******)((int)param_2 + (int)pppppuStack_88)) {
      pppppuVar9 = ppppppuVar29[2];
      if (pppppuVar9 == (uint *****)0x0) {
        if (*ppppppuVar29 == (uint *****)0x0) {
          pppppuVar25 = (uint *****)FUN_0c9c1e5c(1);
          pppppuVar9 = ppppppuVar29[2];
          param_2 = (uint ******)ppppppuVar29[3];
          *ppppppuVar29 = pppppuVar25;
          ppppppuVar29[1] = pppppuVar25;
          pppppuStack_8c = (uint *****)ppppppuVar16;
        }
        pppppuVar25 = ppppppuVar29[5];
      }
      else {
        pppppuVar25 = (uint *****)
                      ((int)ppppppuVar28 +
                      (((uint)((int)ppppppuVar28 + (1 - (int)pppppuVar9)) >> 1) - (int)pppppuVar9));
      }
      pppppuVar30 = (uint *****)((int)pppppuStack_88 + ((int)param_2 - (int)pppppuVar9));
      if (pppppuVar25 < pppppuVar30) {
        pppppuVar25 = pppppuVar30;
      }
      pppppuStack_88 = (uint *****)ppppppuVar16;
      if (pppppuVar25 == (uint *****)0x0) {
        FUN_0ca57f88();
        pppppuVar30 = (uint *****)0x0;
      }
      else {
        pppppuVar30 = (uint *****)norflash_calib_magic_word_valid_3(pppppuVar9,pppppuVar25);
      }
      param_2 = (uint ******)(((int)param_2 - (int)pppppuVar9) + (int)pppppuVar30);
      ppppppuVar28 = (uint ******)((int)pppppuVar25 + (int)pppppuVar30);
      ppppppuVar29[2] = pppppuVar30;
      ppppppuVar29[3] = (uint *****)param_2;
      ppppppuVar29[4] = (uint *****)ppppppuVar28;
      ppppppuVar16 = (uint ******)pppppuStack_88;
    }
    ppppppuVar22 = (uint ******)((int)param_2 + 1);
    if (ppppppuVar28 < ppppppuVar22) goto LAB_0c42e42e;
    ppppppuVar29[3] = (uint *****)ppppppuVar22;
    *(byte *)param_2 = 0x22;
    if (ppppppuVar35 != (uint ******)0x0) {
      param_2 = (uint ******)0x0;
      pbVar18 = (byte *)0x2cc1bd54;
      while( true ) {
        pppppuVar9 = ppppppuVar29[3];
        bVar2 = *pbVar18;
        ppppppuVar22 = (uint ******)(uint)bVar2;
        ppppppuVar28 = (uint ******)ppppppuVar29[4];
        ppppppuVar37 = (uint ******)((int)pppppuVar9 + 1);
        if (param_2 == (uint ******)0x0) {
          if (ppppppuVar28 < ppppppuVar37) goto LAB_0c42e42e;
          ppppppuVar29[3] = (uint *****)ppppppuVar37;
          *(byte *)pppppuVar9 = bVar2;
        }
        else {
          if (ppppppuVar28 < ppppppuVar37) goto LAB_0c42e42e;
          ppppppuVar29[3] = (uint *****)ppppppuVar37;
          *(byte *)pppppuVar9 = 0x5c;
          pppppuVar9 = ppppppuVar29[3];
          ppppppuVar28 = (uint ******)((int)pppppuVar9 + 1);
          if (ppppppuVar29[4] < ppppppuVar28) goto LAB_0c42e42e;
          ppppppuVar29[3] = (uint *****)ppppppuVar28;
          *(char *)pppppuVar9 = (char)param_2;
          if (param_2 == (uint ******)0x75) {
            pppppuVar9 = ppppppuVar29[3];
            param_2 = (uint ******)((int)pppppuVar9 + 1);
            if (ppppppuVar29[4] < param_2) goto LAB_0c42e42e;
            ppppppuVar29[3] = (uint *****)param_2;
            *(undefined1 *)pppppuVar9 = 0x30;
            pppppuVar9 = ppppppuVar29[3];
            ppppppuVar28 = (uint ******)((int)pppppuVar9 + 1);
            param_2 = (uint ******)0x30;
            if (ppppppuVar29[4] < ppppppuVar28) goto LAB_0c42e42e;
            ppppppuVar29[3] = (uint *****)ppppppuVar28;
            *(undefined1 *)pppppuVar9 = 0x30;
            param_2 = (uint ******)ppppppuVar29[3];
            bVar2 = *(byte *)((bVar2 >> 4) + 0x2cdabf4c);
            in_r12 = (uint ******)(uint)bVar2;
            ppppppuVar28 = (uint ******)((int)param_2 + 1);
            if (ppppppuVar29[4] < ppppppuVar28) goto LAB_0c42e42e;
            ppppppuVar29[3] = (uint *****)ppppppuVar28;
            *(byte *)param_2 = bVar2;
            bVar2 = *(byte *)(((uint)ppppppuVar22 & 0xf) + 0x2cdabf4c);
            param_2 = (uint ******)(uint)bVar2;
            pppppuVar9 = ppppppuVar29[3];
            ppppppuVar22 = (uint ******)ppppppuVar29[4];
            ppppppuVar37 = (uint ******)((int)pppppuVar9 + 1);
            if (ppppppuVar22 < ppppppuVar37) goto LAB_0c42e42e;
            ppppppuVar29[3] = (uint *****)ppppppuVar37;
            *(byte *)pppppuVar9 = bVar2;
          }
        }
        if (ppppppuVar35 <= pbVar18 + -0x2cc1bd53) break;
        param_2 = (uint ******)(uint)*(byte *)(pbVar18[1] + 0x2cdabe4c);
        pbVar18 = pbVar18 + 1;
      }
    }
    ppppppuVar22 = (uint ******)ppppppuVar29[3];
    if (ppppppuVar29[4] < (uint *****)((int)ppppppuVar22 + 1)) goto LAB_0c42e42e;
    ppppppuVar29[3] = (uint *****)((int)ppppppuVar22 + 1);
    *(byte *)ppppppuVar22 = 0x22;
    param_2 = (uint ******)pppppuStack_80[6];
    if (unaff_r11 == ppppppuVar16) {
      if (((uint)pppuStack_30 & 0xff) != 0) goto LAB_0c42edaa;
      pppuStack_30 = (uint ***)CONCAT31(pppuStack_30._1_3_,1);
    }
    else {
      ppppppuVar22 = (uint ******)pppppuStack_74;
      if (pppppuStack_74 < (uint ******)0x8) goto LAB_0c42e634;
      if (unaff_r11[-2] == (uint *****)0x0) {
        ppppppuVar22 = (uint ******)0x0;
        if (*(byte *)(unaff_r11 + -1) == 0) goto LAB_0c42e3e0;
        ppppppuVar22 = (uint ******)0x0;
      }
      else {
        if (*(byte *)(unaff_r11 + -1) == 0) {
          if (((uint)unaff_r11[-2] & 1) == 0) {
            ppppppuVar28 = (uint ******)0x2c;
          }
          else {
            ppppppuVar28 = (uint ******)0x3a;
          }
          puVar8 = (undefined1 *)FUN_0c42b2d8(ppppppuVar29);
          *puVar8 = (char)ppppppuVar28;
        }
        else {
          puVar8 = (undefined1 *)FUN_0c42b2d8(ppppppuVar29);
          *puVar8 = 0x2c;
        }
        ppppppuVar22 = (uint ******)unaff_r11[-2];
        if ((*(byte *)(unaff_r11 + -1) == 0) && (-1 < (int)ppppppuVar22 << 0x1f)) goto LAB_0c42e3e0;
      }
      unaff_r11[-2] = (uint *****)((int)ppppppuVar22 + 1);
    }
    ppppppuVar35 = (uint ******)ppppppuVar29[3];
    pppppuVar25 = ppppppuVar29[4];
    pppppuVar9 = (uint *****)((int)ppppppuVar35 + 0xb);
    if (pppppuVar25 < pppppuVar9) {
      pppppuVar9 = ppppppuVar29[2];
      if (pppppuVar9 == (uint *****)0x0) {
        if (*ppppppuVar29 == (uint *****)0x0) {
          pppppuVar25 = (uint *****)FUN_0c9c1e5c(1);
          pppppuVar9 = ppppppuVar29[2];
          ppppppuVar35 = (uint ******)ppppppuVar29[3];
          *ppppppuVar29 = pppppuVar25;
          ppppppuVar29[1] = pppppuVar25;
        }
        ppppppuVar22 = (uint ******)ppppppuVar29[5];
      }
      else {
        ppppppuVar22 = (uint ******)
                       ((int)pppppuVar25 +
                       (((uint)((int)pppppuVar25 + (1 - (int)pppppuVar9)) >> 1) - (int)pppppuVar9));
      }
      ppppppuVar35 = (uint ******)((int)ppppppuVar35 - (int)pppppuVar9);
      ppppppuVar33 = (uint ******)((int)ppppppuVar35 + 0xb);
      if ((uint ******)((int)ppppppuVar35 + 0xb) < ppppppuVar22) {
        ppppppuVar33 = ppppppuVar22;
      }
      if (ppppppuVar33 == (uint ******)0x0) {
        FUN_0ca57f88();
        ppppppuVar29[2] = (uint *****)0x0;
        ppppppuVar29[3] = (uint *****)ppppppuVar35;
        ppppppuVar29[4] = (uint *****)0x0;
        goto LAB_0c42e42e;
      }
      pppppuVar25 = (uint *****)norflash_calib_magic_word_valid_3(pppppuVar9,ppppppuVar33);
      ppppppuVar35 = (uint ******)((int)ppppppuVar35 + (int)pppppuVar25);
      pppppuVar9 = (uint *****)((int)ppppppuVar35 + 0xb);
      ppppppuVar29[2] = pppppuVar25;
      ppppppuVar29[3] = (uint *****)ppppppuVar35;
      ppppppuVar29[4] = (uint *****)((int)pppppuVar25 + (int)ppppppuVar33);
      if ((uint *****)((int)pppppuVar25 + (int)ppppppuVar33) < pppppuVar9) goto LAB_0c42e42e;
    }
    ppppppuVar29[3] = pppppuVar9;
    ppppppuVar22 = ppppppuVar35;
    if ((int)param_2 < 0) {
      param_2 = (uint ******)-(int)param_2;
      *(byte *)ppppppuVar35 = 0x2d;
      ppppppuVar22 = (uint ******)((int)ppppppuVar35 + 1);
    }
    if (param_2 < (uint ******)0x2710) {
      uVar24 = (uint)param_2 % 100;
      if (param_2 < (uint ******)0x3e8) {
        if ((uint ******)0x63 < param_2) goto LAB_0c42e766;
        ppppppuVar16 = ppppppuVar22;
        if ((uint ******)0x9 < param_2) goto LAB_0c42e770;
      }
      else {
        *(byte *)ppppppuVar22 = *(byte *)(((uint)param_2 / 100) * 2 + 0x2cdabf5c);
        ppppppuVar22 = (uint ******)((int)ppppppuVar22 + 1);
LAB_0c42e766:
        *(byte *)ppppppuVar22 = *(byte *)((int)pppppuStack_84 + ((uint)param_2 / 100) * 2);
        ppppppuVar16 = (uint ******)((int)ppppppuVar22 + 1);
        param_2 = (uint ******)pppppuStack_84;
LAB_0c42e770:
        ppppppuVar22 = (uint ******)((int)ppppppuVar16 + 1);
        *(byte *)ppppppuVar16 = *(byte *)(uVar24 * 2 + 0x2cdabf5c);
      }
      pbVar23 = (byte *)((int)ppppppuVar22 + 1);
      *(byte *)ppppppuVar22 = *(byte *)((int)pppppuStack_84 + uVar24 * 2);
    }
    else if (param_2 < (uint ******)0x5f5e100) {
      uVar24 = ((uint)param_2 / 10000) / 100;
      uVar31 = ((uint)param_2 % 10000) / 100;
      in_r12 = (uint ******)0x989680;
      ppppppuVar28 = (uint ******)(((uint)param_2 / 10000) % 100);
      ppppppuVar33 = (uint ******)(((uint)param_2 % 10000) % 100);
      if (param_2 < (uint ******)0x989680) {
        if ((uint ******)0xf423f < param_2) goto LAB_0c42f9e4;
        ppppppuVar16 = ppppppuVar22;
        if ((uint ******)0x1869f < param_2) goto LAB_0c42f9ee;
      }
      else {
        *(byte *)ppppppuVar22 = *(byte *)(uVar24 * 2 + 0x2cdabf5c);
        ppppppuVar22 = (uint ******)((int)ppppppuVar22 + 1);
LAB_0c42f9e4:
        *(byte *)ppppppuVar22 = *(byte *)((int)pppppuStack_84 + uVar24 * 2);
        ppppppuVar16 = (uint ******)((int)ppppppuVar22 + 1);
LAB_0c42f9ee:
        ppppppuVar22 = (uint ******)((int)ppppppuVar16 + 1);
        *(byte *)ppppppuVar16 = *(byte *)((int)ppppppuVar28 * 2 + 0x2cdabf5c);
      }
      pbVar23 = (byte *)((int)ppppppuVar22 + 5);
      *(byte *)ppppppuVar22 = *(byte *)((int)pppppuStack_84 + (int)ppppppuVar28 * 2);
      *(byte *)((int)ppppppuVar22 + 1) = *(byte *)(uVar31 * 2 + 0x2cdabf5c);
      *(byte *)((int)ppppppuVar22 + 2) = *(byte *)((int)pppppuStack_84 + uVar31 * 2);
      *(byte *)((int)ppppppuVar22 + 3) = *(byte *)((int)ppppppuVar33 * 2 + 0x2cdabf5c);
      *(byte *)(ppppppuVar22 + 1) = *(byte *)((int)pppppuStack_84 + (int)ppppppuVar33 * 2);
    }
    else {
      uVar24 = (uint)param_2 / 100000000;
      if (param_2 < (uint ******)0x3b9aca00) {
        pbVar18 = (byte *)((int)ppppppuVar22 + 1);
        *(byte *)ppppppuVar22 = (char)uVar24 + 0x30;
      }
      else {
        pbVar18 = (byte *)((int)ppppppuVar22 + 2);
        *(byte *)ppppppuVar22 = *(byte *)(uVar24 * 2 + 0x2cdabf5c);
        *(byte *)((int)ppppppuVar22 + 1) = *(byte *)((int)pppppuStack_84 + uVar24 * 2);
      }
      uVar31 = ((uint)param_2 % 100000000) / 10000;
      uVar24 = ((uint)param_2 % 100000000) % 10000;
      uVar36 = uVar31 / 100;
      ppppppuVar28 = (uint ******)(uVar24 / 100);
      uVar31 = uVar31 % 100;
      ppppppuVar33 = (uint ******)(uVar24 % 100);
      *pbVar18 = *(byte *)(uVar36 * 2 + 0x2cdabf5c);
      pbVar23 = pbVar18 + 8;
      pbVar18[1] = *(byte *)((int)pppppuStack_84 + uVar36 * 2);
      bVar2 = *(byte *)(uVar31 * 2 + 0x2cdabf5c);
      in_r12 = (uint ******)(uint)bVar2;
      pbVar18[2] = bVar2;
      pbVar18[3] = *(byte *)((int)pppppuStack_84 + uVar31 * 2);
      pbVar18[4] = *(byte *)((int)ppppppuVar28 * 2 + 0x2cdabf5c);
      bVar2 = *(byte *)((int)pppppuStack_84 + (int)ppppppuVar28 * 2);
      param_2 = (uint ******)(uint)bVar2;
      pbVar18[5] = bVar2;
      pbVar18[6] = *(byte *)((int)ppppppuVar33 * 2 + 0x2cdabf5c);
      pbVar18[7] = *(byte *)((int)pppppuStack_84 + (int)ppppppuVar33 * 2);
    }
    uVar24 = 0xb - ((int)pbVar23 - (int)ppppppuVar35);
    pppppuVar9 = ppppppuVar29[2];
    if ((uint)((int)ppppppuVar29[3] - (int)pppppuVar9) < uVar24) goto LAB_0c42ede4;
    ppppppuVar22 = (uint ******)((int)ppppppuVar29[3] - uVar24);
    ppppppuVar29[3] = (uint *****)ppppppuVar22;
    if (pppppuStack_74 < (uint ******)0x8) {
LAB_0c42fda4:
      cVar41 = '\0';
      FUN_0ca3dfe4(0x2cc1c558,0xd6,0);
      goto LAB_0c42ffb4;
    }
    if (*(byte *)(unaff_r11 + -1) != 0) {
      FUN_0ca3dfe4(0x2cc1c558,0xd7,0);
      goto LAB_0c42fda4;
    }
    ppppppuVar37 = (uint ******)ppppppuVar29[4];
    ppppppuVar16 = (uint ******)((int)ppppppuVar22 + 1);
    pppppuStack_40 = (uint *****)ppppppuVar10;
    if (ppppppuVar37 < ppppppuVar16) {
      if (pppppuVar9 == (uint *****)0x0) {
        if (*ppppppuVar29 == (uint *****)0x0) {
          pppppuVar25 = (uint *****)FUN_0c9c1e5c(1);
          pppppuVar9 = ppppppuVar29[2];
          *ppppppuVar29 = pppppuVar25;
          ppppppuVar29[1] = pppppuVar25;
        }
        pppppuVar25 = ppppppuVar29[5];
      }
      else {
        pppppuVar25 = (uint *****)
                      ((int)ppppppuVar37 +
                      (((uint)((int)ppppppuVar37 + (1 - (int)pppppuVar9)) >> 1) - (int)pppppuVar9));
      }
      ppppppuVar22 = (uint ******)ppppppuVar29[3];
      ppppppuVar33 = (uint ******)((int)ppppppuVar22 - (int)pppppuVar9);
      pppppuVar30 = (uint *****)((int)ppppppuVar33 + 1);
      if ((uint *****)((int)ppppppuVar33 + 1) < pppppuVar25) {
        pppppuVar30 = pppppuVar25;
      }
      if (pppppuVar30 == (uint *****)0x0) {
        FUN_0ca57f88();
        ppppppuVar29[2] = (uint *****)0x0;
        ppppppuVar29[3] = (uint *****)ppppppuVar33;
        ppppppuVar29[4] = (uint *****)0x0;
        ppppppuVar28 = (uint ******)0x0;
        goto LAB_0c42e42e;
      }
      pppppuVar9 = (uint *****)norflash_calib_magic_word_valid_3(pppppuVar9,pppppuVar30);
      ppppppuVar22 = (uint ******)((int)pppppuVar9 + (int)ppppppuVar33);
      ppppppuVar28 = (uint ******)((int)pppppuVar30 + (int)pppppuVar9);
      ppppppuVar16 = (uint ******)((int)ppppppuVar22 + 1);
      ppppppuVar29[2] = pppppuVar9;
      ppppppuVar29[3] = (uint *****)ppppppuVar22;
      ppppppuVar29[4] = (uint *****)ppppppuVar28;
      if (ppppppuVar28 < ppppppuVar16) goto LAB_0c42e42e;
    }
    ppppppuVar29[3] = (uint *****)ppppppuVar16;
    pppppuStack_70 = (uint *****)((int)pppppuStack_70 + 1);
    *(byte *)ppppppuVar22 = 0x7d;
    param_2 = (uint ******)pppppuStack_7c;
    if ((int)pppppuStack_70 < (int)ppppuStack_78) goto LAB_0c42e2cc;
LAB_0c42e7d2:
    ppppppuVar28 = (uint ******)pppppuStack_44;
    ppppppuVar22 = (uint ******)((int)ppppppuVar10 - (int)pppppuStack_44);
    if (ppppppuVar22 < (uint ******)0x8) {
      ppppppuVar16 = (uint ******)0x0;
      FUN_0ca3dfe4(0x2cc1c558,0xe4);
    }
    else {
      ppppppuVar16 = (uint ******)(uint)*(byte *)(ppppppuVar10 + -1);
      if (ppppppuVar16 != (uint ******)0x0) {
        pppppuStack_40 = (uint *****)(ppppppuVar10 + -2);
        puVar8 = (undefined1 *)FUN_0c42b2d8(ppppppuVar29);
        *puVar8 = 0x5d;
        puVar8 = (undefined1 *)FUN_0c42b2d8(&ppppuStack_68);
        *puVar8 = 0;
        if (ppppuStack_5c != ppppuStack_60) {
          ppppuStack_5c = (uint ****)((int)ppppuStack_5c + -1);
          FUN_0c9c2d70(param_2);
          FUN_0ca57f88(ppppppuVar28);
          if ((uint *****)ppppuStack_48 != (uint *****)0x0) {
            FUN_0c9c1eac(ppppuStack_48,1);
          }
          FUN_0ca57f88(ppppuStack_60);
          if (iStack_64 != 0) {
            FUN_0c9c1eac(iStack_64,1);
          }
          return;
        }
        goto LAB_0c42ede4;
      }
    }
    FUN_0ca3dfe4(0x2cc1c558,0xe5);
    ppppppuVar14 = extraout_r1_00;
LAB_0c42f166:
    pppppuStack_88 = (uint *****)ppppppuVar14;
    pppppuStack_84 = (uint *****)ppppppuVar22;
    FUN_0ca57f88();
    ppppppuVar14 = (uint ******)pppppuStack_88;
    in_r12 = (uint ******)pppppuStack_88;
    pppppuStack_8c = (uint *****)ppppppuVar16;
LAB_0c42ea44:
    ppppppuVar22 = (uint ******)((int)pppppuStack_84 + (int)ppppppuVar14);
    in_r12 = (uint ******)((int)ppppppuVar14 + (int)in_r12);
    ppppppuVar29[2] = (uint *****)ppppppuVar14;
    ppppppuVar29[3] = (uint *****)ppppppuVar22;
    ppppppuVar29[4] = (uint *****)in_r12;
    goto LAB_0c42e392;
  }
  ppppppuVar22 = (uint ******)pppppuStack_74;
  if (pppppuStack_74 < (uint ******)0x8) goto LAB_0c42e634;
  if (unaff_r11[-2] != (uint *****)0x0) {
    if (*(byte *)(unaff_r11 + -1) == 0) {
      bVar40 = ((uint)unaff_r11[-2] & 1) != 0;
      if (bVar40) {
        ppppppuVar28 = (uint ******)0x3a;
      }
      uVar34 = SUB41(ppppppuVar28,0);
      if (!bVar40) {
        uVar34 = 0x2c;
      }
      pppppuStack_84 = (uint *****)ppppppuVar16;
      puVar8 = (undefined1 *)FUN_0c42b2d8(ppppppuVar29);
      *puVar8 = uVar34;
    }
    else {
      pppppuStack_84 = (uint *****)ppppppuVar16;
      puVar8 = (undefined1 *)FUN_0c42b2d8(ppppppuVar29);
      *puVar8 = 0x2c;
    }
    ppppppuVar22 = (uint ******)unaff_r11[-2];
    ppppppuVar16 = (uint ******)pppppuStack_84;
    if ((*(byte *)(unaff_r11 + -1) == 0) &&
       (ppppppuVar28 = (uint ******)((int)ppppppuVar22 << 0x1f), -1 < (int)ppppppuVar28))
    goto LAB_0c42e3e0;
LAB_0c42eab4:
    unaff_r11[-2] = (uint *****)((int)ppppppuVar22 + 1);
    goto LAB_0c42eaba;
  }
  ppppppuVar22 = (uint ******)0x0;
  if (*(byte *)(unaff_r11 + -1) != 0) goto LAB_0c42eab4;
  ppppppuVar22 = (uint ******)0x0;
LAB_0c42e3e0:
  FUN_0ca3dfe4(0x2cc1c558,0x1c0,0);
LAB_0c42e3ec:
  ppppppuVar37 = (uint ******)pppppuStack_44;
  if ((uint ******)pppppuStack_44 == (uint ******)0x0) {
    ppppppuVar22 = (uint ******)pppppuStack_38;
    if ((uint *****)ppppuStack_4c == (uint *****)0x0) {
      pppppuStack_70 = pppppuStack_44;
      ppppuStack_4c = (uint ****)FUN_0c9c1e5c(1);
      ppppppuVar37 = (uint ******)pppppuStack_70;
      ppppppuVar22 = (uint ******)pppppuStack_38;
      ppppuStack_48 = ppppuStack_4c;
    }
  }
  else {
    ppppppuVar22 = (uint ******)
                   ((int)ppppppuVar22 +
                   (((uint)((int)ppppppuVar22 + (1 - (int)pppppuStack_44)) >> 1) -
                   (int)pppppuStack_44));
  }
  ppppppuVar29 = (uint ******)((int)ppppppuVar29 - (int)ppppppuVar37);
  ppppppuVar35 = ppppppuVar29 + 2;
  if (ppppppuVar29 + 2 < ppppppuVar22) {
    ppppppuVar35 = ppppppuVar22;
  }
  ppppppuVar10 = ppppppuVar14;
  if (ppppppuVar35 == (uint ******)0x0) {
LAB_0c42ecbe:
    FUN_0ca57f88(ppppppuVar37);
    goto LAB_0c42e42e;
  }
  pppppuStack_44 = (uint *****)norflash_calib_magic_word_valid_3(ppppppuVar37,ppppppuVar35);
  ppppppuVar29 = (uint ******)((int)ppppppuVar29 + (int)pppppuStack_44);
  ppppppuVar22 = (uint ******)((int)pppppuStack_44 + (int)ppppppuVar35);
  ppppppuVar10 = ppppppuVar29 + 2;
  pppppuStack_40 = (uint *****)ppppppuVar29;
  pppppuStack_3c = (uint *****)ppppppuVar22;
  if (ppppppuVar22 < ppppppuVar10) goto LAB_0c42e42e;
  goto LAB_0c42e298;
code_r0x0c42e3d4:
  ppppppuVar37 = (uint ******)(uint)*(byte *)(iVar15 + (uint)*(byte *)ppppppuVar14);
  goto LAB_0c42e3ae;
code_r0x0c42e656:
  ppppppuVar29[3] = (uint *****)((int)ppppppuVar28 + 1);
  *(byte *)ppppppuVar28 = (byte)ppppppuVar37;
  ppppppuVar14 = ppppppuVar22;
  if (ppppppuVar37 == (uint ******)0x75) {
    ppppppuVar28 = (uint ******)ppppppuVar29[3];
    if (ppppppuVar29[4] < (uint *****)((int)ppppppuVar28 + 1)) goto LAB_0c42e42e;
    ppppppuVar35 = (uint ******)0x30;
    ppppppuVar29[3] = (uint *****)((int)ppppppuVar28 + 1);
    *(byte *)ppppppuVar28 = 0x30;
    ppppppuVar28 = (uint ******)ppppppuVar29[3];
    if (ppppppuVar29[4] < (uint *****)((int)ppppppuVar28 + 1)) goto LAB_0c42e42e;
    ppppppuVar29[3] = (uint *****)((int)ppppppuVar28 + 1);
    *(byte *)ppppppuVar28 = 0x30;
    ppppppuVar35 = (uint ******)ppppppuVar29[3];
    bVar2 = *(byte *)(((uint)in_r12 >> 4) + 0x2cdabf4c);
    ppppppuVar28 = (uint ******)((int)ppppppuVar35 + 1);
    if (ppppppuVar29[4] < ppppppuVar28) goto LAB_0c42e42e;
    ppppppuVar29[3] = (uint *****)ppppppuVar28;
    *(byte *)ppppppuVar35 = bVar2;
    ppppppuVar28 = (uint ******)ppppppuVar29[3];
    in_r12 = (uint ******)((uint)in_r12 & 0xf);
    bVar2 = *(byte *)(in_r12 + 0xb36afd3);
    if (ppppppuVar29[4] < (uint *****)((int)ppppppuVar28 + 1)) goto LAB_0c42e42e;
    ppppppuVar29[3] = (uint *****)((int)ppppppuVar28 + 1);
    *(byte *)ppppppuVar28 = bVar2;
  }
  goto LAB_0c42e3cc;
LAB_0c42ffb4:
  ppppppuVar22 = ppppppuVar33;
  if (cVar41 != '\0') goto LAB_0c42ffb6;
  while (ppppppuVar33 = ppppppuVar22 + -7, (int)((uint)*(byte *)ppppppuVar33 << 0x1f) < 0) {
    FUN_0c9c1eac(ppppppuVar22[-5],(uint)*ppppppuVar33 & 0xfffffffe);
    ppppppuVar22 = ppppppuVar33;
    if (ppppppuVar33 == ppppppuVar35) goto LAB_0c42ffb6;
  }
  cVar41 = ppppppuVar33 == ppppppuVar35;
  goto LAB_0c42ffb4;
code_r0x0c43019a:
  sVar7 = *(short *)((int)ppppppuVar33 + 0xe);
LAB_0c43005c:
  pppppuStack_90 = (uint *****)((uint ******)pppppuStack_90 + 8);
  if (sVar7 != 3) goto LAB_0c43023e;
  ppppppuVar22 = (uint ******)ppppppuVar33[2];
  goto LAB_0c430022;
LAB_0c4306a4:
  if (*(short *)((int)ppppppuVar33 + 0xe) == 3) {
LAB_0c4305e4:
    if (ppppppuVar22 != (uint ******)(ppppppuVar33[2] + (int)pppppuStack_90[(int)unaff_r11 * 4] * 8)
       ) {
      pppppuVar25 = (uint *****)(*(ushort *)((int)ppppppuVar22 + 0x1e) & 0x20);
      if ((*(ushort *)((int)ppppppuVar22 + 0x1e) & 0x20) == 0) {
        FUN_0c45f594(2,0x2cc1cb24,0x2cc1cbbc);
      }
      else {
        pppppuVar25 = ppppppuVar22[4];
      }
    }
    pcVar1 = (char *)0x2cc1bd54;
    do {
      pcVar11 = pcVar1;
      pcVar1 = pcVar11 + 1;
    } while (*pcVar11 != '\0');
    ppppuStack_48 = (uint ****)(pcVar11 + -0x2cc1bd54);
    pppppuStack_40 = (uint *****)0x2cc1bd54;
    pppppuStack_3c = (uint *****)0x4050000;
    pppppuStack_44 = (uint *****)0x0;
    if (*(short *)((int)ppppppuVar33 + 0xe) == 3) {
      ppppppuVar22 = (uint ******)ppppppuVar33[2];
      sVar7 = 3;
      do {
        if (sVar7 != 3) goto LAB_0c43023e;
        if (ppppppuVar22 == (uint ******)(ppppppuVar33[2] + (int)*ppppppuVar33 * 8))
        goto LAB_0c4301c0;
        if (((uint)pppppuStack_3c & 0x4000000) == 0) goto LAB_0c43024a;
        uVar4 = *(ushort *)((int)ppppppuVar22 + 0xe);
        if (-1 < (int)((uint)uVar4 << 0x15)) goto LAB_0c430256;
        pppppuVar30 = (uint *****)ppppuStack_48;
        if (((uint)pppppuStack_3c & 0x10000000) != 0) {
          pppppuVar30 = (uint *****)(0xd - ((uint)pppppuStack_3c >> 8 & 0xff));
        }
        if ((uVar4 & 0x1000) == 0) {
          pppppuVar19 = *ppppppuVar22;
        }
        else {
          pppppuVar19 = (uint *****)(0xd - (uint)*(byte *)((int)ppppppuVar22 + 0xd));
        }
        if (pppppuVar30 == pppppuVar19) {
          ppppppuVar14 = ppppppuVar28;
          if (((uint)pppppuStack_3c & 0x10000000) == 0) {
            ppppppuVar14 = (uint ******)pppppuStack_40;
          }
          ppppppuVar29 = ppppppuVar22;
          if ((uVar4 & 0x1000) == 0) {
            ppppppuVar29 = (uint ******)ppppppuVar22[2];
          }
          if (ppppppuVar14 == ppppppuVar29) goto LAB_0c4301c0;
          iVar15 = FUN_0ca4ed90();
          if (iVar15 == 0) goto LAB_0c4308b6;
          sVar7 = *(short *)((int)ppppppuVar33 + 0xe);
        }
        ppppppuVar22 = ppppppuVar22 + 8;
      } while( true );
    }
    goto LAB_0c430296;
  }
  goto LAB_0c430448;
LAB_0c4308b6:
  if (*(short *)((int)ppppppuVar33 + 0xe) == 3) goto LAB_0c4301c0;
LAB_0c430448:
  FUN_0ca3dfe4(0x2cc09220,0x437,0);
  ppppppuVar22 = ppppppuVar33;
  ppppppuVar33 = ppppppuVar35;
LAB_0c430454:
  ppppppuVar35 = (uint ******)&ppppuStack_78;
  ppppppuVar14 = ppppppuVar22;
LAB_0c430402:
  ppppppuVar22 = (uint ******)ppppppuVar14[2];
  goto LAB_0c430404;
LAB_0c4301c0:
  if (ppppppuVar22 != (uint ******)(ppppppuVar33[2] + (int)pppppuStack_90[(int)unaff_r11 * 4] * 8))
  {
    pppppuVar9 = (uint *****)(*(ushort *)((int)ppppppuVar22 + 0x1e) & 0x20);
    if ((*(ushort *)((int)ppppppuVar22 + 0x1e) & 0x20) == 0) {
      FUN_0c45f594(2,0x2cc1cb24,0x2cc1cbd4);
    }
    else {
      pppppuVar9 = ppppppuVar22[4];
    }
  }
  pppuVar6 = pppuStack_30;
  pppuVar5 = pppuStack_34;
  pppppuVar30 = (uint *****)pppppuStack_8c[0x31];
  if ((uint *****)pppppuStack_8c[0x32] != pppppuVar30) {
    if (pppppuVar30 != (uint *****)0x0) {
      uVar24 = (uint)pppppuStack_38 & 0xff;
      if ((int)(uVar24 << 0x1f) < 0) {
        if (pppuStack_34 < (uint ****)0xb) {
          ppppuVar12 = (uint ****)((int)pppppuVar30 + 1);
          *(char *)pppppuVar30 = (char)((int)pppuStack_34 << 1);
        }
        else {
          if ((uint ****)0xffffffef < pppuStack_34) goto LAB_0c4308f0;
          ppppuVar21 = (uint ****)(pppuStack_34 + 4);
          ppppuVar12 = (uint ****)FUN_0c9c1e5c((uint)ppppuVar21 & 0xfffffff0);
          pppppuVar30[2] = ppppuVar12;
          *pppppuVar30 = (uint ****)((uint)ppppuVar21 & 0xfffffff0 | 1);
          pppppuVar30[1] = (uint ****)pppuVar5;
        }
        func_0x0c595c58(ppppuVar12,pppuVar6,(int)pppuVar5 + 1);
      }
      else {
        *pppppuVar30 = (uint ****)pppppuStack_38;
        pppppuVar30[1] = (uint ****)pppuStack_34;
        pppppuVar30[2] = (uint ****)pppuStack_30;
      }
      pppppuVar30[5] = (uint ****)pppppuVar25;
      pppppuVar30[6] = (uint ****)pppppuVar9;
      pppppuVar30[3] = ppppuStack_2c;
      pppppuVar30[4] = (uint ****)pppuStack_28;
    }
    pppppuStack_8c[0x31] = (uint ****)(pppppuVar30 + 7);
    goto LAB_0c43021a;
  }
  uVar36 = (int)pppppuStack_8c[0x32] - (int)pppppuStack_8c[0x30];
  iVar15 = (int)uVar36 >> 2;
  uVar24 = 0x9249249;
  uVar31 = iVar15 * -0x49249249 + 1;
  if (0x9249249 < uVar31) goto LAB_0c4308f0;
  if (uVar36 < 0x7fffffd5) {
    uVar27 = iVar15 * 0x6db6db6e;
    if (((uint)(iVar15 * 0x6db6db6e) < uVar31) || (uVar31 = uVar27, uVar27 != 0)) goto LAB_0c43080e;
  }
  else {
    uVar31 = 0x9249249;
LAB_0c43080e:
    uVar27 = uVar31;
    uVar31 = FUN_0c9c1e5c(uVar27 * 0x1c);
  }
  pppuVar6 = pppuStack_30;
  pppuVar5 = pppuStack_34;
  puVar32 = (uint *)(uVar31 + uVar36);
  if (puVar32 != (uint *)0x0) {
    uVar24 = (uint)pppppuStack_38 & 0xff;
    if ((int)(uVar24 << 0x1f) < 0) {
      if (pppuStack_34 < (uint ****)0xb) {
        uVar24 = (int)puVar32 + 1;
        *(char *)puVar32 = (char)((int)pppuStack_34 << 1);
      }
      else {
        if ((uint ****)0xffffffef < pppuStack_34) {
LAB_0c4308f0:
          uVar39 = 0xc4308f5;
          uVar42 = FUN_0ca47fd4();
          uVar17 = (undefined4)((ulonglong)uVar42 >> 0x20);
          piVar13 = (int *)uVar42;
          if ((char)piVar13[0x2d] == '\x01') {
            FUN_0c45f594(1,0x2cc1cc28,0x2cc1cbec,uVar24 + 0x18,*(undefined4 *)(uVar24 + 4),
                         *(undefined4 *)(uVar24 + 0x14),*(undefined4 *)(uVar24 + 0xc),uVar39);
            func_0x0c595ea0(piVar13[0x2c]);
            FUN_0c42fe30(piVar13,uVar17);
            cVar41 = (char)piVar13[0x2d];
          }
          else {
            FUN_0c42fe30(piVar13,uVar17,*(undefined4 *)(uVar24 + 0x10));
            cVar41 = (char)piVar13[0x2d];
          }
          if (cVar41 == '\x01') {
            (*(code *)0x1c064fed)(piVar13[0x2c]);
            return;
          }
          if (*(char *)((int)piVar13 + 0xda) == '\0') {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x0c430936. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*piVar13 + 0xa8))(piVar13,0x2cbe7f20);
          return;
        }
        ppppuVar12 = (uint ****)(pppuStack_34 + 4);
        uVar24 = FUN_0c9c1e5c((uint)ppppuVar12 & 0xfffffff0);
        puVar32[2] = uVar24;
        *puVar32 = (uint)ppppuVar12 & 0xfffffff0 | 1;
        puVar32[1] = (uint)pppuVar5;
      }
      func_0x0c595c58(uVar24,pppuVar6,(int)pppuVar5 + 1);
    }
    else {
      *puVar32 = (uint)pppppuStack_38;
      puVar32[1] = (uint)pppuStack_34;
      puVar32[2] = (uint)pppuStack_30;
    }
    puVar32[4] = (uint)pppuStack_28;
    puVar32[5] = (uint)pppppuVar25;
    puVar32[6] = (uint)pppppuVar9;
    puVar32[3] = (uint)ppppuStack_2c;
  }
  pppppuVar30 = (uint *****)pppppuStack_8c[0x31];
  pppppuVar25 = (uint *****)pppppuStack_8c[0x30];
  pppppuVar9 = pppppuVar30;
  puVar38 = puVar32;
  while (pppppuVar25 != pppppuVar9) {
    pppppuVar19 = pppppuVar9 + -7;
    ppppuVar12 = pppppuVar9[-6];
    ppppuVar21 = pppppuVar9[-5];
    puVar38[-7] = (uint)*pppppuVar19;
    puVar38[-6] = (uint)ppppuVar12;
    puVar38[-5] = (uint)ppppuVar21;
    *pppppuVar19 = (uint ****)0x0;
    pppppuVar9[-6] = (uint ****)0x0;
    pppppuVar9[-5] = (uint ****)0x0;
    puVar38[-3] = (uint)pppppuVar9[-3];
    puVar38[-2] = (uint)pppppuVar9[-2];
    puVar38[-1] = (uint)pppppuVar9[-1];
    puVar38[-4] = (uint)pppppuVar9[-4];
    pppppuVar9 = pppppuVar19;
    puVar38 = puVar38 + -7;
  }
  pppppuVar19 = (uint *****)pppppuStack_8c[0x30];
  pppppuVar20 = (uint *****)pppppuStack_8c[0x32];
  pppppuStack_8c[0x30] =
       (uint ****)
       (puVar32 +
       (((uint)((int)pppppuVar30 - (int)pppppuVar25) >> 2) * 0x36db6db7 & 0x3fffffff) * -7);
  pppppuStack_8c[0x32] = (uint ****)(uVar27 * 0x1c + uVar31);
  pppppuVar9 = (uint *****)pppppuStack_8c[0x31];
  pppppuStack_8c[0x31] = (uint ****)(puVar32 + 7);
  while (pppppuVar25 = pppppuVar9, pppppuVar19 != pppppuVar25) {
    pppppuVar9 = pppppuVar25 + -7;
    if ((int)((uint)*(byte *)pppppuVar9 << 0x1f) < 0) {
      FUN_0c9c1eac(pppppuVar25[-5],(uint)*pppppuVar9 & 0xfffffffe);
    }
  }
  if (pppppuVar19 != (uint *****)0x0) {
    FUN_0c9c1eac(pppppuVar19,(int)pppppuVar20 - (int)pppppuVar19);
  }
LAB_0c43021a:
  if ((int)pppppuStack_38 << 0x1f < 0) {
    FUN_0c9c1eac(pppuStack_30,(uint)pppppuStack_38 & 0xfffffffe);
  }
  unaff_r11 = (uint ******)((int)unaff_r11 + 1);
  goto LAB_0c42ffca;
code_r0x0c42edf6:
  pppuStack_30 = (uint ***)CONCAT31(pppuStack_30._1_3_,1);
  ppppppuVar14 = param_2;
  goto LAB_0c42e5cc;
LAB_0c42e42e:
  ppppppuVar16 = (uint ******)0x0;
  FUN_0ca3dfe4(0x2cc09334,0x81);
LAB_0c42e438:
  if (*(byte *)(unaff_r11 + -1) == 0) {
    if (((uint)ppppppuVar22 & 1) == 0) {
      pppppuStack_80 = (uint *****)0x2c;
    }
    else {
      pppppuStack_80 = (uint *****)0x3a;
    }
    pppppuStack_84 = (uint *****)ppppppuVar16;
    puVar8 = (undefined1 *)FUN_0c42b2d8(ppppppuVar29);
    *puVar8 = (char)pppppuStack_80;
    ppppppuVar22 = (uint ******)unaff_r11[-2];
    ppppppuVar16 = (uint ******)pppppuStack_84;
  }
  else {
    pppppuStack_80 = (uint *****)ppppppuVar16;
    puVar8 = (undefined1 *)FUN_0c42b2d8(ppppppuVar29);
    *puVar8 = 0x2c;
    ppppppuVar22 = (uint ******)unaff_r11[-2];
    ppppppuVar16 = (uint ******)pppppuStack_80;
  }
  goto LAB_0c42e378;
LAB_0c42ffb6:
  pppppuStack_8c[0x31] = (uint ****)ppppppuVar35;
  if ((short)((uint)unaff_r10 >> 0x10) == 4) {
    unaff_r11 = (uint ******)0x0;
LAB_0c42ffca:
    if (unaff_r11 < unaff_r7) {
      ppppppuVar33 = unaff_r9 + (int)unaff_r11 * 4;
      if (*(short *)((int)ppppppuVar33 + 0xe) == 3) {
        ppppuStack_2c = (uint ****)0x0;
        pppuStack_28 = (uint ***)0x0;
        pppppuVar25 = (uint *****)0x0;
        pppppuVar9 = (uint *****)0x0;
        pppppuStack_38 = (uint *****)0x0;
        pppuStack_34 = (uint ***)0x0;
        pppuStack_30 = (uint ***)0x0;
        pcVar1 = (char *)0x2ccd0384;
        do {
          pcVar11 = pcVar1;
          pcVar1 = pcVar11 + 1;
        } while (*pcVar1 != '\0');
        pppppuStack_88 = (uint *****)(pcVar11 + -0x2ccd0383);
        pppppuStack_7c = (uint *****)0x4050000;
        pppppuStack_80 = (uint *****)0x2ccd0384;
        pppppuStack_84 = (uint *****)0x0;
        ppppppuVar35 = unaff_r9;
        if (*(short *)((int)ppppppuVar33 + 0xe) != 3) goto LAB_0c430296;
        ppppppuVar22 = (uint ******)ppppppuVar33[2];
        sVar7 = 3;
        pppppuStack_90 = (uint *****)ppppppuVar22;
LAB_0c430022:
        if ((uint ******)pppppuStack_90 == ppppppuVar22 + (int)*ppppppuVar33 * 8) goto LAB_0c4302aa;
        if ((int)(((uint)pppppuStack_7c >> 0x10) << 0x15) < 0) {
          uVar4 = *(ushort *)((int)pppppuStack_90 + 0xe);
          if ((uVar4 & 0x400) != 0) {
            ppppppuVar22 = (uint ******)pppppuStack_80;
            if (((uint)pppppuStack_7c & 0x10000000) == 0) {
              ppppppuVar14 = (uint ******)pppppuStack_88;
              if ((uVar4 & 0x1000) != 0) goto LAB_0c430134;
              if (pppppuStack_88 == (uint *****)*pppppuStack_90) goto LAB_0c430184;
            }
            else {
              ppppppuVar14 = (uint ******)(0xd - ((uint)pppppuStack_7c >> 8 & 0xff));
              if ((uVar4 & 0x1000) == 0) {
                if (ppppppuVar14 == (uint ******)*pppppuStack_90) {
                  ppppppuVar22 = &pppppuStack_88;
LAB_0c430184:
                  ppppppuVar14 = (uint ******)((uint ******)pppppuStack_90)[2];
                  goto LAB_0c430186;
                }
              }
              else {
LAB_0c430134:
                if (ppppppuVar14 == (uint ******)(0xd - (uint)*(byte *)((int)pppppuStack_90 + 0xd)))
                {
                  ppppppuVar14 = (uint ******)pppppuStack_90;
                  if (((uint)pppppuStack_7c & 0x10000000) != 0) goto LAB_0c4302a2;
LAB_0c430186:
                  do {
                    if (ppppppuVar14 != ppppppuVar22) {
                      iVar15 = FUN_0ca4ed90();
                      if (iVar15 != 0) goto code_r0x0c43019a;
                      if (*(short *)((int)ppppppuVar33 + 0xe) != 3) goto LAB_0c430448;
                    }
LAB_0c4302aa:
                    if (pppppuStack_90 !=
                        ppppppuVar33[2] + (int)ppppppuVar35[(int)unaff_r11 * 4] * 8) {
                      if ((int)((uint)*(ushort *)((int)pppppuStack_90 + 0x1e) << 0x15) < 0) {
                        if ((int)((uint)*(ushort *)((int)pppppuStack_90 + 0x1e) << 0x13) < 0) {
                          pppppuStack_90 = (uint *****)((uint ******)pppppuStack_90 + 4);
                        }
                        else {
                          pppppuStack_90 = ((uint ******)pppppuStack_90)[6];
                        }
                        FUN_0c9c2d70(&pppppuStack_38,pppppuStack_90);
                      }
                      else {
                        FUN_0c45f594(2,0x2cc1cb24,0x2cc1cb68);
                        FUN_0c9c2d70(&pppppuStack_38,0x2ccef414);
                      }
                    }
                    pcVar1 = (char *)0x2cbdacdc;
                    do {
                      pcVar11 = pcVar1;
                      pcVar1 = pcVar11 + 1;
                    } while (*pcVar1 != '\0');
                    ppppuStack_78 = (uint ****)(pcVar11 + -0x2cbdacdb);
                    pppppuStack_6c = (uint *****)0x4050000;
                    pppppuStack_70 = (uint *****)0x2cbdacdc;
                    pppppuStack_74 = (uint *****)0x0;
                    if (*(short *)((int)ppppppuVar33 + 0xe) == 3) {
                      ppppppuVar22 = (uint ******)ppppppuVar33[2];
                      sVar7 = 3;
                      pppppuStack_90 = (uint *****)ppppppuVar35;
                      if (ppppppuVar22 == ppppppuVar22 + (int)*ppppppuVar33 * 8) goto LAB_0c430358;
LAB_0c43030a:
                      if ((int)(((uint)pppppuStack_6c >> 0x10) << 0x15) < 0) {
                        uVar4 = *(ushort *)((int)ppppppuVar22 + 0xe);
                        if ((uVar4 & 0x400) != 0) {
                          ppppppuVar35 = (uint ******)pppppuStack_70;
                          ppppppuVar14 = ppppppuVar22;
                          if (((uint)pppppuStack_6c & 0x10000000) == 0) {
                            pppppuVar30 = (uint *****)ppppuStack_78;
                            if ((uVar4 & 0x1000) == 0) {
                              if ((uint *****)ppppuStack_78 != *ppppppuVar22) goto LAB_0c430336;
                              goto LAB_0c430402;
                            }
                          }
                          else {
                            pppppuVar30 = (uint *****)(0xd - ((uint)pppppuStack_6c >> 8 & 0xff));
                            if ((uVar4 & 0x1000) == 0) {
                              if (*ppppppuVar22 == pppppuVar30) goto LAB_0c430454;
                              goto LAB_0c430336;
                            }
                          }
                          if (pppppuVar30 !=
                              (uint *****)(0xd - (uint)*(byte *)((int)ppppppuVar22 + 0xd)))
                          goto LAB_0c430336;
                          if (((uint)pppppuStack_6c & 0x10000000) != 0) {
                            ppppppuVar35 = (uint ******)&ppppuStack_78;
                          }
LAB_0c430404:
                          bVar40 = ppppppuVar22 == ppppppuVar35;
                          ppppppuVar22 = ppppppuVar14;
                          if (bVar40) {
LAB_0c430358:
                            if (ppppppuVar22 !=
                                (uint ******)
                                (ppppppuVar33[2] + (int)pppppuStack_90[(int)unaff_r11 * 4] * 8)) {
                              uVar4 = *(ushort *)((int)ppppppuVar22 + 0x1e);
                              if ((uVar4 & 0x20) == 0) {
                                FUN_0c45f594(2,0x2cc1cb24,0x2cc1cb84);
                                ppppuStack_2c = (uint ****)(uVar4 & 0x20);
                              }
                              else {
                                ppppuStack_2c = (uint ****)ppppppuVar22[4];
                              }
                            }
                            pcVar1 = (char *)0x2cbe094c;
                            do {
                              pcVar11 = pcVar1;
                              pcVar1 = pcVar11 + 1;
                            } while (*pcVar1 != '\0');
                            ppppuStack_68 = (uint ****)(pcVar11 + -0x2cbe094b);
                            ppppuStack_5c = (uint ****)0x4050000;
                            ppppuStack_60 = (uint ****)0x2cbe094c;
                            iStack_64 = 0;
                            ppppppuVar35 = (uint ******)pppppuStack_90;
                            if (*(short *)((int)ppppppuVar33 + 0xe) == 3) {
                              sVar7 = 3;
                              pppppuVar19 = ppppppuVar33[2];
                              pppppuVar30 = pppppuVar19;
                              while (pppppuVar30 != pppppuVar19 + (int)*ppppppuVar33 * 8) {
                                if (-1 < (int)(((uint)ppppuStack_5c >> 0x10) << 0x15))
                                goto LAB_0c43024a;
                                uVar4 = *(ushort *)((int)pppppuVar30 + 0xe);
                                if ((uVar4 & 0x400) == 0) goto LAB_0c430256;
                                pppppuVar19 = (uint *****)ppppuStack_60;
                                if (((uint)ppppuStack_5c & 0x10000000) == 0) {
                                  pppppuVar20 = (uint *****)ppppuStack_68;
                                  if ((uVar4 & 0x1000) != 0) goto LAB_0c430462;
                                  if (ppppuStack_68 == *pppppuVar30) goto LAB_0c43048c;
                                }
                                else {
                                  pppppuVar20 = (uint *****)
                                                (0xd - ((uint)ppppuStack_5c >> 8 & 0xff));
                                  if ((uVar4 & 0x1000) == 0) {
                                    if (pppppuVar20 != (uint *****)*pppppuVar30) goto LAB_0c4303e2;
                                    pppppuVar19 = &ppppuStack_68;
LAB_0c43048c:
                                    pppppuVar20 = (uint *****)pppppuVar30[2];
                                  }
                                  else {
LAB_0c430462:
                                    if (pppppuVar20 !=
                                        (uint *****)(0xd - (uint)*(byte *)((int)pppppuVar30 + 0xd)))
                                    goto LAB_0c4303e2;
                                    pppppuVar20 = pppppuVar30;
                                    if (((uint)ppppuStack_5c & 0x10000000) != 0) {
                                      pppppuVar19 = &ppppuStack_68;
                                    }
                                  }
                                  if (pppppuVar20 == pppppuVar19) break;
                                  iVar15 = FUN_0ca4ed90();
                                  if (iVar15 == 0) {
                                    if (*(short *)((int)ppppppuVar33 + 0xe) != 3) goto LAB_0c430448;
                                    break;
                                  }
                                  sVar7 = *(short *)((int)ppppppuVar33 + 0xe);
                                }
LAB_0c4303e2:
                                pppppuVar30 = pppppuVar30 + 8;
                                if (sVar7 != 3) goto LAB_0c43023e;
                                pppppuVar19 = ppppppuVar33[2];
                              }
                              if (pppppuVar30 !=
                                  ppppppuVar33[2] + (int)pppppuStack_90[(int)unaff_r11 * 4] * 8) {
                                uVar4 = *(ushort *)((int)pppppuVar30 + 0x1e);
                                if ((uVar4 & 0x20) == 0) {
                                  FUN_0c45f594(2,0x2cc1cb24,0x2cc1cba0);
                                  pppuStack_28 = (uint ***)(uVar4 & 0x20);
                                }
                                else {
                                  pppuStack_28 = (uint ***)pppppuVar30[4];
                                }
                              }
                              pcVar1 = (char *)0x2cc1bd64;
                              do {
                                pcVar11 = pcVar1;
                                pcVar1 = pcVar11 + 1;
                              } while (*pcVar11 != '\0');
                              ppppuStack_58 = (uint ****)(pcVar11 + -0x2cc1bd64);
                              pppppuStack_50 = (uint *****)0x2cc1bd64;
                              ppppuStack_4c = (uint ****)0x4050000;
                              uStack_54 = 0;
                              if (*(short *)((int)ppppppuVar33 + 0xe) == 3) {
                                ppppppuVar22 = (uint ******)ppppppuVar33[2];
                                sVar7 = 3;
                                do {
                                  if (sVar7 != 3) goto LAB_0c43023e;
                                  if (ppppppuVar22 ==
                                      (uint ******)(ppppppuVar33[2] + (int)*ppppppuVar33 * 8))
                                  goto LAB_0c4305e4;
                                  if (((uint)ppppuStack_4c & 0x4000000) == 0) goto LAB_0c43024a;
                                  uVar4 = *(ushort *)((int)ppppppuVar22 + 0xe);
                                  if (-1 < (int)((uint)uVar4 << 0x15)) goto LAB_0c430256;
                                  pppppuVar30 = (uint *****)ppppuStack_58;
                                  if (((uint)ppppuStack_4c & 0x10000000) != 0) {
                                    pppppuVar30 = (uint *****)
                                                  (0xd - ((uint)ppppuStack_4c >> 8 & 0xff));
                                  }
                                  if ((uVar4 & 0x1000) == 0) {
                                    pppppuVar19 = *ppppppuVar22;
                                  }
                                  else {
                                    pppppuVar19 = (uint *****)
                                                  (0xd - (uint)*(byte *)((int)ppppppuVar22 + 0xd));
                                  }
                                  if (pppppuVar30 == pppppuVar19) {
                                    ppppppuVar14 = param_2;
                                    if (((uint)ppppuStack_4c & 0x10000000) == 0) {
                                      ppppppuVar14 = (uint ******)pppppuStack_50;
                                    }
                                    ppppppuVar29 = ppppppuVar22;
                                    if ((uVar4 & 0x1000) == 0) {
                                      ppppppuVar29 = (uint ******)ppppppuVar22[2];
                                    }
                                    if (ppppppuVar14 == ppppppuVar29) goto LAB_0c4305e4;
                                    iVar15 = FUN_0ca4ed90();
                                    if (iVar15 == 0) goto LAB_0c4306a4;
                                    sVar7 = *(short *)((int)ppppppuVar33 + 0xe);
                                  }
                                  ppppppuVar22 = ppppppuVar22 + 8;
                                } while( true );
                              }
                            }
                            goto LAB_0c430296;
                          }
                          iVar15 = FUN_0ca4ed90();
                          if (iVar15 == 0) {
                            ppppppuVar35 = (uint ******)pppppuStack_90;
                            if (*(short *)((int)ppppppuVar33 + 0xe) == 3) goto LAB_0c430358;
                            goto LAB_0c430448;
                          }
                          sVar7 = *(short *)((int)ppppppuVar33 + 0xe);
LAB_0c430336:
                          ppppppuVar22 = ppppppuVar22 + 8;
                          if (sVar7 != 3) goto LAB_0c43023e;
                          if (ppppppuVar22 ==
                              (uint ******)(ppppppuVar33[2] + (int)*ppppppuVar33 * 8))
                          goto LAB_0c430358;
                          goto LAB_0c43030a;
                        }
                        goto LAB_0c430256;
                      }
                      goto LAB_0c43024a;
                    }
LAB_0c430296:
                    pppppuStack_90 = (uint *****)0x405;
                    FUN_0ca3dfe4(0x2cc09220,0x483,0);
LAB_0c4302a2:
                    ppppppuVar22 = &pppppuStack_88;
                    ppppppuVar14 = (uint ******)pppppuStack_90;
                  } while( true );
                }
              }
            }
            goto LAB_0c43005c;
          }
          goto LAB_0c430256;
        }
        goto LAB_0c43024a;
      }
      goto LAB_0c430262;
    }
    goto LAB_0c43026e;
  }
  FUN_0ca3dfe4(0x2cc09220,0x5c0,0);
LAB_0c43023e:
  FUN_0ca3dfe4(0x2cc09220,0x43d,0);
LAB_0c43024a:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c430256:
  FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c430262:
  FUN_0c45f594(2,0x2cc1cb24,0x2cc1cb4c,unaff_r11);
LAB_0c43026e:
  if (piStack_4 != (int *)0x0) {
    iVar15 = *piStack_4;
    while (iVar15 != 0) {
      if (piStack_4[2] == iVar15) {
        *(undefined4 *)(iVar15 + 4) = 0;
        break;
      }
      iVar15 = *(int *)(iVar15 + 8);
      FUN_0ca57f88();
      *piStack_4 = iVar15;
    }
    if (piStack_4[4] != 0) {
      FUN_0c9c1eac(piStack_4[4],1);
    }
    FUN_0c9c1eac(piStack_4,0x14);
  }
  FUN_0ca57f88(param_7);
  if (param_6 != 0) {
    FUN_0c9c1eac(param_6,1);
  }
  return;
}


