// FUN_0c4e4b38 @ 0xc4e4b38  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c4e4db4) */
/* WARNING: Removing unreachable block (ram,0x0c4e4d1e) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 * FUN_0c4e4b38(undefined4 *param_1,undefined4 *param_2,byte *param_3)

{
  uint uVar1;
  byte bVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  char *pcVar9;
  char cVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  char *pcVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  uint uVar19;
  int *piVar20;
  undefined4 uVar21;
  undefined4 *puVar22;
  int iVar23;
  undefined4 *puVar24;
  int iStack_78;
  int *piStack_70;
  char **ppcStack_64;
  char *pcStack_60;
  int iStack_5c;
  char *pcStack_58;
  char *pcStack_54;
  char *pcStack_50;
  int iStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  char cStack_30;
  int iStack_2c;
  
  puVar22 = (undefined4 *)0x0;
  uVar21 = *param_2;
  pcStack_60 = (char *)0x0;
  FUN_0c9c32e4(&pcStack_58,0x2cc21d20);
  puVar3 = (uint *)FUN_0c9c303c(&pcStack_58,0x2ccd2630);
  uStack_48 = *puVar3;
  uStack_44 = puVar3[1];
  uStack_40 = puVar3[2];
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  iVar4 = FUN_0c3922f0(uVar21,&uStack_48,&pcStack_60,0);
  if ((int)(uStack_48 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_40,uStack_48 & 0xfffffffe);
  }
  if ((int)pcStack_58 << 0x1f < 0) {
    FUN_0c9c1eac(pcStack_50,(uint)pcStack_58 & 0xfffffffe);
  }
  bVar2 = *param_3;
  if (iVar4 == 0) {
    if ((bVar2 & 1) == 0) {
      param_3 = param_3 + 1;
    }
    else {
      param_3 = *(byte **)(param_3 + 8);
    }
    FUN_0ca4ef40(3,0,0x2cc21d3c,0x2cc21d28,0xbc,param_3);
    *param_1 = 0;
    param_1[1] = 0;
    goto LAB_0c4e4bc6;
  }
  if ((bVar2 & 1) == 0) {
    uVar19 = (uint)(bVar2 >> 1);
  }
  else {
    uVar19 = *(uint *)(param_3 + 4);
  }
  piVar5 = (int *)FUN_0c9c1e5c(0x14);
  if (piVar5 != (int *)0x0) {
    piVar5[2] = 0;
    piVar5[3] = 0;
    piVar5[1] = uVar19 + 1;
    *piVar5 = 0;
    piVar5[4] = 0;
  }
  puVar6 = (undefined4 *)FUN_0c9c1e5c(0x38);
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[3] = 0;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[5] = 0;
    puVar6[6] = 0;
    puVar6[7] = 0;
    puVar6[8] = 0;
    puVar6[9] = 0;
    puVar6[10] = 0;
    puVar6[4] = piVar5;
    puVar6[0xb] = 0x400;
    *(undefined2 *)((int)puVar6 + 0xe) = 3;
    puVar6[2] = 0;
    *(undefined1 *)(puVar6 + 0xc) = 0;
    puVar6[0xd] = 0;
    if (piVar5 == (int *)0x0) {
      puVar7 = (undefined4 *)FUN_0c9c1e5c(0x14);
      if (puVar7 != (undefined4 *)0x0) {
        puVar7[2] = 0;
        puVar7[3] = 0;
        *puVar7 = 0;
        puVar7[4] = 0;
        puVar7[1] = 0x10000;
      }
      puVar6[4] = puVar7;
      puVar6[5] = puVar7;
    }
  }
  puVar7 = (undefined4 *)FUN_0c9c1e5c(0x10);
  if (puVar7 != (undefined4 *)0x0) {
    puVar7[3] = puVar6;
    *puVar7 = 0x2cdb4a48;
    puVar7[1] = 0;
    puVar7[2] = 0;
  }
  puVar12 = (undefined4 *)param_2[8];
  if (puVar12 < (undefined4 *)param_2[9]) {
    if (puVar12 != (undefined4 *)0x0) {
      *puVar12 = piVar5;
      piVar5 = (int *)0x0;
    }
    param_2[8] = puVar12 + 1;
    goto LAB_0c4e4c5a;
  }
  puVar24 = (undefined4 *)param_2[7];
  iVar4 = (int)puVar12 - (int)puVar24;
  uVar19 = (iVar4 >> 2) + 1;
  if (0x3fffffff < uVar19) {
    FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar11 = (int)param_2[9] - (int)puVar24;
  uVar1 = (int)uVar11 >> 2;
  if (uVar11 < 0x7ffffff9) {
    if (uVar1 * 2 < uVar19) {
      iVar23 = iVar4 + 4;
    }
    else {
      if ((uVar1 & 0x7fffffff) == 0) {
        iVar8 = 0;
        piStack_70 = (int *)0x0;
        goto LAB_0c4e4e80;
      }
      iVar23 = uVar1 << 3;
    }
  }
  else {
    iVar23 = -4;
  }
  iVar8 = FUN_0c9c1e5c(iVar23);
  puVar24 = (undefined4 *)param_2[7];
  puVar12 = (undefined4 *)param_2[8];
  piStack_70 = (int *)(iVar8 + iVar23);
LAB_0c4e4e80:
  puVar22 = (undefined4 *)(iVar8 + iVar4);
  if (puVar22 != (undefined4 *)0x0) {
    *(int **)(iVar8 + iVar4) = piVar5;
    piVar5 = (int *)0x0;
  }
  puVar16 = puVar22 + 1;
  if (puVar24 == puVar12) goto LAB_0c4e4fe6;
  puVar14 = puVar22;
  puVar18 = puVar12;
  do {
    puVar18 = puVar18 + -1;
    uVar21 = *puVar18;
    *puVar18 = 0;
    puVar14 = puVar14 + -1;
    *puVar14 = uVar21;
  } while ((undefined4 *)(((int)puVar22 - (int)puVar12) + (int)puVar24) != puVar14);
  uVar19 = (int)puVar12 + (-4 - (int)puVar24);
  puVar12 = (undefined4 *)param_2[7];
  param_2[7] = ~(uVar19 & 0xfffffffc ^ 3) + (int)puVar22;
  puVar24 = (undefined4 *)param_2[8];
  param_2[8] = puVar16;
  iStack_78 = param_2[9];
  param_2[9] = piStack_70;
  puVar22 = puVar24;
  if (puVar24 == puVar12) goto LAB_0c4e4ff2;
  do {
    puVar24 = puVar24 + -1;
    piVar20 = (int *)*puVar24;
    *puVar24 = 0;
    if (piVar20 != (int *)0x0) {
      iVar4 = *piVar20;
      while (iVar4 != 0) {
        if (piVar20[2] == iVar4) {
          *(undefined4 *)(iVar4 + 4) = 0;
          break;
        }
        iVar4 = *(int *)(iVar4 + 8);
        FUN_0ca57f88();
        *piVar20 = iVar4;
      }
      if (piVar20[4] != 0) {
        FUN_0c9c1eac(piVar20[4],1);
      }
      FUN_0c9c1eac(piVar20,0x14);
    }
    puVar22 = puVar12;
    piStack_70 = piVar5;
  } while (puVar24 != puVar12);
  do {
    FUN_0c9c1eac(puVar12,iStack_78 - (int)puVar12);
LAB_0c4e4c5a:
    do {
      iStack_4c = iStack_5c;
      pcStack_50 = pcStack_60 + iStack_5c;
      pcStack_58 = pcStack_60;
      pcStack_54 = pcStack_60;
      pcVar15 = pcStack_60;
      if (pcStack_60 != pcStack_50) {
        cVar10 = *pcStack_60;
        pcVar9 = pcStack_60;
        pcVar15 = pcStack_50;
        if (cVar10 == -0x11) {
          pcVar9 = pcStack_60 + 1;
          pcStack_58 = pcVar9;
          if (pcStack_50 == pcVar9) goto LAB_0c4e4c88;
          cVar10 = pcStack_60[1];
        }
        pcStack_58 = pcVar9;
        if (cVar10 == -0x45) {
          pcStack_58 = pcVar9 + 1;
          if (pcStack_50 == pcStack_58) goto LAB_0c4e4c88;
          cVar10 = pcVar9[1];
        }
        pcVar15 = pcStack_58;
        if (cVar10 == -0x41) {
          pcVar15 = pcStack_58 + 1;
          pcStack_58 = pcStack_58 + 1;
        }
      }
LAB_0c4e4c88:
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      cStack_30 = '\0';
      iStack_2c = 0;
      uStack_34 = 0x100;
      uStack_48 = puVar6[6];
joined_r0x0c4e4caa:
      if (pcVar15 == pcStack_50) {
LAB_0c4e4fa8:
        ppcStack_64 = &pcStack_58;
        iStack_2c = (int)pcVar15 - (int)pcStack_60;
        cStack_30 = '\x01';
        goto LAB_0c4e4fae;
      }
      ppcStack_64 = &pcStack_58;
      uVar19 = (uint)(byte)(*pcVar15 - 9);
      if (uVar19 < 0x18) {
        if ((-0x800014 >> uVar19) << 0x1f < 0) goto LAB_0c4e4cc6;
        pcVar15 = pcVar15 + 1;
        pcStack_58 = pcVar15;
        goto joined_r0x0c4e4caa;
      }
      if (*pcVar15 == '\0') goto LAB_0c4e4fa8;
LAB_0c4e4cc6:
      FUN_0c4e4118(&uStack_48,&ppcStack_64,puVar6);
      if (cStack_30 != '\0') {
        *(char *)(puVar6 + 0xc) = cStack_30;
        puVar6[0xd] = iStack_2c;
        uStack_3c = uStack_40;
LAB_0c4e4d44:
        uStack_40 = uStack_3c;
        FUN_0ca57f88(puVar6[8]);
        puVar6[8] = 0;
        puVar6[9] = 0;
        puVar6[10] = 0;
        FUN_0ca57f88(uStack_40);
        if (uStack_44 != 0) {
          FUN_0c9c1eac(uStack_44,1);
        }
        *param_1 = puVar6;
        param_1[1] = puVar7;
        if (piVar5 == (int *)0x0) goto LAB_0c4e4bc6;
        iVar4 = *piVar5;
        goto joined_r0x0c4e4d6e;
      }
      pcVar15 = *ppcStack_64;
      if (pcVar15 != ppcStack_64[2]) {
        do {
          uVar19 = (uint)(byte)(*pcVar15 - 9);
          if (0x17 < uVar19) {
            if (*pcVar15 != '\0') {
LAB_0c4e4cfe:
              iStack_2c = (int)pcVar15 - (int)ppcStack_64[1];
              cStack_30 = '\x02';
LAB_0c4e4fae:
              puVar6[0xd] = iStack_2c;
              uStack_3c = uStack_40;
              *(char *)(puVar6 + 0xc) = cStack_30;
              goto LAB_0c4e4d44;
            }
            break;
          }
          if ((-0x800014 >> uVar19) << 0x1f < 0) goto LAB_0c4e4cfe;
          *ppcStack_64 = pcVar15 + 1;
          pcVar15 = *ppcStack_64;
        } while (pcVar15 != ppcStack_64[2]);
      }
      puVar12 = (undefined4 *)0x0;
      param_2 = (undefined4 *)puVar6[9];
      uStack_3c = uStack_40;
      puVar16 = (undefined4 *)((int)param_2 - puVar6[8]);
      puVar6[0xd] = iStack_2c;
      *(undefined1 *)(puVar6 + 0xc) = 0;
      if (puVar16 == (undefined4 *)0x10) {
        puVar16 = param_2 + -4;
        puVar6[9] = puVar16;
        if (puVar6 != puVar16) {
          uVar21 = param_2[-3];
          uVar13 = param_2[-2];
          uVar17 = param_2[-1];
          *puVar6 = *puVar16;
          puVar6[1] = uVar21;
          puVar6[2] = uVar13;
          puVar6[3] = uVar17;
          *(undefined2 *)((int)param_2 + -2) = 0;
          goto LAB_0c4e4d44;
        }
      }
      else {
        FUN_0ca3dfe4(0x2cc09220,0x872,0);
      }
      FUN_0ca3dfe4(0x2cc09220,0x2f5);
LAB_0c4e4fe6:
      param_2[7] = puVar22;
      param_2[8] = puVar16;
      iStack_78 = param_2[9];
      param_2[9] = piStack_70;
LAB_0c4e4ff2:
    } while (puVar12 == (undefined4 *)0x0);
  } while( true );
joined_r0x0c4e4d6e:
  if (iVar4 == 0) goto LAB_0c4e4d70;
  if (iVar4 == piVar5[2]) {
    *(undefined4 *)(iVar4 + 4) = 0;
    iVar4 = piVar5[4];
    goto joined_r0x0c4e4d72;
  }
  iVar4 = *(int *)(iVar4 + 8);
  FUN_0ca57f88();
  *piVar5 = iVar4;
  goto joined_r0x0c4e4d6e;
LAB_0c4e4d70:
  iVar4 = piVar5[4];
joined_r0x0c4e4d72:
  if (iVar4 != 0) {
    FUN_0c9c1eac(iVar4,1);
  }
  FUN_0c9c1eac(piVar5,0x14);
LAB_0c4e4bc6:
  if (pcStack_60 != (char *)0x0) {
    FUN_0c9c1eb8();
  }
  return param_1;
}


