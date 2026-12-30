// FUN_0c816a80 @ 0xc816a80  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c816c9a) */

void FUN_0c816a80(undefined4 *param_1,char *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char **ppcVar5;
  undefined4 uVar6;
  char **extraout_r1;
  char cVar7;
  undefined4 uVar8;
  char *pcVar9;
  uint uVar10;
  char *pcVar11;
  undefined4 uVar12;
  int *piVar13;
  int *piVar14;
  char **ppcStack_54;
  char *pcStack_50;
  char *pcStack_4c;
  char *pcStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char cStack_28;
  int iStack_24;
  
  piVar13 = (int *)*param_1;
  puVar1 = (undefined4 *)FUN_0c689664(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = param_3 + 1;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
  }
  piVar14 = (int *)*piVar13;
  *piVar13 = (int)puVar1;
  if (piVar14 != (int *)0x0) {
    iVar2 = *piVar14;
    while (iVar2 != 0) {
      if (piVar14[2] == iVar2) {
        *(undefined4 *)(iVar2 + 4) = 0;
        break;
      }
      iVar2 = *(int *)(iVar2 + 8);
      aod_alarm_cb();
      *piVar14 = iVar2;
    }
    if (piVar14[4] != 0) {
      FUN_0c688864(piVar14[4],1);
    }
    FUN_0c688864(piVar14,0x14);
  }
  pcVar3 = (char *)FUN_0c689664(0x38);
  if (pcVar3 != (char *)0x0) {
    iVar2 = *piVar13;
    *(int *)(pcVar3 + 0x10) = iVar2;
    pcVar3[0xc] = '\0';
    pcVar3[0xd] = '\0';
    pcVar3[0xe] = '\0';
    pcVar3[0xf] = '\0';
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3[4] = '\0';
    pcVar3[5] = '\0';
    pcVar3[6] = '\0';
    pcVar3[7] = '\0';
    pcVar3[0x14] = '\0';
    pcVar3[0x15] = '\0';
    pcVar3[0x16] = '\0';
    pcVar3[0x17] = '\0';
    pcVar3[0x18] = '\0';
    pcVar3[0x19] = '\0';
    pcVar3[0x1a] = '\0';
    pcVar3[0x1b] = '\0';
    pcVar3[0x1c] = '\0';
    pcVar3[0x1d] = '\0';
    pcVar3[0x1e] = '\0';
    pcVar3[0x1f] = '\0';
    pcVar3[0x20] = '\0';
    pcVar3[0x21] = '\0';
    pcVar3[0x22] = '\0';
    pcVar3[0x23] = '\0';
    pcVar3[0x24] = '\0';
    pcVar3[0x25] = '\0';
    pcVar3[0x26] = '\0';
    pcVar3[0x27] = '\0';
    pcVar3[0x28] = '\0';
    pcVar3[0x29] = '\0';
    pcVar3[0x2a] = '\0';
    pcVar3[0x2b] = '\0';
    pcVar3[0x2c] = '\0';
    pcVar3[0x2d] = '\x04';
    pcVar3[0x2e] = '\0';
    pcVar3[0x2f] = '\0';
    pcVar3[0xe] = '\x03';
    pcVar3[0xf] = '\0';
    pcVar3[8] = '\0';
    pcVar3[9] = '\0';
    pcVar3[10] = '\0';
    pcVar3[0xb] = '\0';
    pcVar3[0x30] = '\0';
    pcVar3[0x34] = '\0';
    pcVar3[0x35] = '\0';
    pcVar3[0x36] = '\0';
    pcVar3[0x37] = '\0';
    if (iVar2 == 0) goto LAB_0c816d4a;
  }
LAB_0c816b24:
  iVar2 = piVar13[1];
  piVar13[1] = (int)pcVar3;
  if (iVar2 != 0) {
    piVar14 = *(int **)(iVar2 + 0x14);
    if (piVar14 != (int *)0x0) {
      iVar4 = *piVar14;
      while (iVar4 != 0) {
        if (piVar14[2] == iVar4) {
          *(undefined4 *)(iVar4 + 4) = 0;
          break;
        }
        iVar4 = *(int *)(iVar4 + 8);
        aod_alarm_cb();
        *piVar14 = iVar4;
      }
      if (piVar14[4] != 0) {
        FUN_0c688864(piVar14[4],1);
      }
      FUN_0c688864(piVar14,0x14);
    }
    aod_alarm_cb(*(undefined4 *)(iVar2 + 0x20));
    if (*(int *)(iVar2 + 0x1c) != 0) {
      FUN_0c688864(*(int *)(iVar2 + 0x1c),1);
    }
    FUN_0c688864(iVar2,0x38);
    pcVar3 = (char *)piVar13[1];
  }
  pcVar9 = param_2 + param_3;
  ppcVar5 = &pcStack_50;
  pcStack_4c = param_2;
  pcStack_48 = pcVar9;
  iStack_44 = param_3;
  pcVar11 = param_2;
  ppcStack_54 = ppcVar5;
  pcStack_50 = param_2;
  if (param_2 != pcVar9) {
    cVar7 = *param_2;
    pcVar11 = pcVar9;
    if (cVar7 == -0x11) {
      pcStack_50 = param_2 + 1;
      if (pcVar9 == pcStack_50) goto LAB_0c816bba;
      cVar7 = param_2[1];
      param_2 = pcStack_50;
    }
    pcStack_50 = param_2;
    if (cVar7 == -0x45) {
      pcStack_50 = param_2 + 1;
      if (pcVar9 == pcStack_50) goto LAB_0c816bba;
      cVar7 = param_2[1];
    }
    pcVar11 = pcStack_50;
    if (cVar7 == -0x41) {
      pcStack_50 = pcStack_50 + 1;
      pcVar11 = pcStack_50;
    }
  }
LAB_0c816bba:
  do {
    uStack_40 = *(undefined4 *)(pcVar3 + 0x18);
    uStack_2c = 0x100;
    iStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    cStack_28 = '\0';
    iStack_24 = 0;
    if (pcVar9 == pcVar11) {
LAB_0c816c74:
      if (cStack_28 == '\0') {
LAB_0c816bf0:
        iStack_24 = (int)pcVar11 - (int)ppcVar5[1];
        uStack_34 = uStack_38;
        *(int *)(pcVar3 + 0x34) = iStack_24;
        cStack_28 = '\x01';
        pcVar3[0x30] = '\x01';
      }
      else {
LAB_0c816c7c:
        pcVar3[0x30] = cStack_28;
        uStack_34 = uStack_38;
        *(int *)(pcVar3 + 0x34) = iStack_24;
      }
      goto LAB_0c816cec;
    }
    while( true ) {
      uVar10 = (uint)(byte)(*pcVar11 - 9);
      if (0x17 < uVar10) break;
      if ((-0x800014 >> uVar10) << 0x1f < 0) {
        if (cStack_28 == '\0') goto LAB_0c816c18;
        goto LAB_0c816c7c;
      }
      *ppcVar5 = pcVar11 + 1;
      pcVar11 = *ppcStack_54;
      ppcVar5 = ppcStack_54;
      if (ppcStack_54[2] == pcVar11) goto LAB_0c816c74;
    }
    if (cStack_28 != '\0') goto LAB_0c816c7c;
    if (*pcVar11 == '\0') goto LAB_0c816bf0;
LAB_0c816c18:
    FUN_0c811bec(&uStack_40,&ppcStack_54,pcVar3);
    if (cStack_28 != '\0') goto LAB_0c816c7c;
    pcVar11 = *ppcStack_54;
    if (pcVar11 != ppcStack_54[2]) {
      do {
        uVar10 = (uint)(byte)(*pcVar11 - 9);
        if (0x17 < uVar10) {
          if (*pcVar11 != '\0') {
LAB_0c816c4e:
            iStack_24 = (int)pcVar11 - (int)ppcStack_54[1];
            uStack_34 = uStack_38;
            *(int *)(pcVar3 + 0x34) = iStack_24;
            cStack_28 = '\x02';
            pcVar3[0x30] = '\x02';
            goto LAB_0c816cec;
          }
          break;
        }
        if ((-0x800014 >> uVar10) << 0x1f < 0) goto LAB_0c816c4e;
        *ppcStack_54 = pcVar11 + 1;
        pcVar11 = *ppcStack_54;
      } while (pcVar11 != ppcStack_54[2]);
    }
    param_2 = *(char **)(pcVar3 + 0x24);
    pcVar9 = param_2 + -*(int *)(pcVar3 + 0x20);
    *(int *)(pcVar3 + 0x34) = iStack_24;
    uStack_34 = uStack_38;
    pcVar3[0x30] = '\0';
    if (pcVar9 == (char *)0x10) break;
    FUN_0c124180(0x2cc8eadc,0x872,0);
    ppcVar5 = extraout_r1;
    pcVar11 = pcVar9;
  } while( true );
  pcVar11 = param_2 + -0x10;
  *(char **)(pcVar3 + 0x24) = pcVar11;
  if (pcVar3 != pcVar11) {
    uVar6 = *(undefined4 *)(param_2 + -0xc);
    uVar8 = *(undefined4 *)(param_2 + -8);
    uVar12 = *(undefined4 *)(param_2 + -4);
    *(undefined4 *)pcVar3 = *(undefined4 *)pcVar11;
    *(undefined4 *)(pcVar3 + 4) = uVar6;
    *(undefined4 *)(pcVar3 + 8) = uVar8;
    *(undefined4 *)(pcVar3 + 0xc) = uVar12;
    param_2[-0xffffffff00000002] = '\0';
    param_2[-0xffffffff00000001] = '\0';
LAB_0c816cec:
    uStack_38 = uStack_34;
    aod_alarm_cb(*(undefined4 *)(pcVar3 + 0x20));
    pcVar3[0x20] = '\0';
    pcVar3[0x21] = '\0';
    pcVar3[0x22] = '\0';
    pcVar3[0x23] = '\0';
    pcVar3[0x24] = '\0';
    pcVar3[0x25] = '\0';
    pcVar3[0x26] = '\0';
    pcVar3[0x27] = '\0';
    pcVar3[0x28] = '\0';
    pcVar3[0x29] = '\0';
    pcVar3[0x2a] = '\0';
    pcVar3[0x2b] = '\0';
    aod_alarm_cb(uStack_38);
    if (iStack_3c != 0) {
      FUN_0c688864(iStack_3c,1);
    }
    FUN_0c81421c(piVar13);
    FUN_0c814d20(piVar13);
    return;
  }
  iVar2 = 0;
  FUN_0c124180(0x2cc8eadc,0x2f5);
LAB_0c816d4a:
  piVar14 = (int *)FUN_0c689664(0x14);
  if (piVar14 != (int *)0x0) {
    piVar14[1] = 0x10000;
    piVar14[2] = iVar2;
    piVar14[3] = iVar2;
    *piVar14 = iVar2;
    piVar14[4] = iVar2;
  }
  *(int **)(pcVar3 + 0x10) = piVar14;
  *(int **)(pcVar3 + 0x14) = piVar14;
  goto LAB_0c816b24;
}


