// FUN_0c41225c @ 0xc41225c  (thumb)

void FUN_0c41225c(int *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  int *piVar7;
  undefined1 *puVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  int unaff_r9;
  byte *in_r12;
  uint uVar12;
  ulonglong uVar13;
  
  piVar7 = (int *)*param_1;
  pbVar10 = (byte *)piVar7[3];
  pbVar11 = (byte *)(param_3 * 6 + 2);
  pbVar4 = (byte *)piVar7[4];
  if (pbVar4 < pbVar10 + (int)pbVar11) {
    iVar9 = piVar7[2];
    if (iVar9 == 0) {
      if (*piVar7 == 0) {
        iVar9 = FUN_0c9c1e5c(1);
        *piVar7 = iVar9;
        piVar7[1] = iVar9;
        iVar9 = piVar7[2];
        pbVar10 = (byte *)piVar7[3];
      }
      pbVar4 = (byte *)piVar7[5];
    }
    else {
      in_r12 = pbVar4 + (1 - iVar9);
      pbVar4 = pbVar4 + (((uint)in_r12 >> 1) - iVar9);
    }
    unaff_r9 = (int)pbVar10 - iVar9;
    pbVar10 = pbVar11 + unaff_r9;
    if (pbVar11 + unaff_r9 < pbVar4) {
      pbVar10 = pbVar4;
    }
    if (pbVar10 == (byte *)0x0) {
      FUN_0ca57f88();
      iVar9 = 0;
    }
    else {
      iVar9 = norflash_calib_magic_word_valid_3(iVar9,pbVar10);
    }
    pbVar11 = pbVar10 + iVar9;
    piVar7[3] = iVar9 + unaff_r9;
    piVar7[4] = (int)pbVar11;
    piVar7[2] = iVar9;
    piVar7 = (int *)*param_1;
    pbVar10 = (byte *)piVar7[3];
    pbVar4 = (byte *)piVar7[4];
  }
  if (pbVar4 < pbVar10 + 1) goto LAB_0c4122d0;
  piVar7[3] = (int)(pbVar10 + 1);
  *pbVar10 = 0x22;
  if (param_3 == 0) goto LAB_0c4122b6;
  unaff_r9 = 0x2cdabe4c;
  pbVar4 = param_2;
  do {
    pbVar10 = (byte *)*param_1;
    in_r12 = pbVar4 + 1;
    bVar1 = *pbVar4;
    uVar12 = (uint)bVar1;
    pbVar4 = *(byte **)(pbVar10 + 0xc);
    uVar13 = (ulonglong)CONCAT14(*(char *)(unaff_r9 + uVar12),*(byte **)(pbVar10 + 0x10));
    pbVar11 = pbVar4 + 1;
    if (*(char *)(unaff_r9 + uVar12) != '\0') goto LAB_0c4122da;
    if (*(byte **)(pbVar10 + 0x10) < pbVar11) goto LAB_0c4122d0;
    *(byte **)(pbVar10 + 0xc) = pbVar11;
    *pbVar4 = bVar1;
    pbVar4 = in_r12;
LAB_0c4122ae:
    in_r12 = pbVar4;
  } while ((uint)((int)pbVar4 - (int)param_2) < param_3);
LAB_0c4122b6:
  pbVar10 = (byte *)*param_1;
  puVar8 = *(undefined1 **)(pbVar10 + 0xc);
  puVar5 = puVar8 + 1;
  if (puVar5 <= *(undefined1 **)(pbVar10 + 0x10)) {
    *(undefined1 **)(pbVar10 + 0xc) = puVar5;
    *puVar8 = 0x22;
    return;
  }
LAB_0c4122d0:
  do {
    do {
      do {
        do {
          do {
            do {
              pbVar4 = (byte *)0x0;
              uVar12 = 0xc4122db;
              uVar13 = FUN_0ca3dfe4(0x2cc09334,0x81);
LAB_0c4122da:
            } while ((byte *)uVar13 < pbVar11);
            *(byte **)(pbVar10 + 0xc) = pbVar11;
            *pbVar4 = 0x5c;
            iVar9 = *param_1;
            puVar5 = *(undefined1 **)(iVar9 + 0xc);
            pbVar10 = *(byte **)(iVar9 + 0x10);
            pbVar11 = puVar5 + 1;
          } while (pbVar10 < pbVar11);
          *(byte **)(iVar9 + 0xc) = pbVar11;
          *puVar5 = (char)(uVar13 >> 0x20);
          pbVar4 = in_r12;
          if ((int)(uVar13 >> 0x20) != 0x75) goto LAB_0c4122ae;
          iVar9 = *param_1;
          puVar5 = *(undefined1 **)(iVar9 + 0xc);
          pbVar10 = *(byte **)(iVar9 + 0x10);
          pbVar3 = puVar5 + 1;
        } while (pbVar10 < pbVar3);
        *(byte **)(iVar9 + 0xc) = pbVar3;
        *puVar5 = 0x30;
        iVar9 = *param_1;
        puVar5 = *(undefined1 **)(iVar9 + 0xc);
        pbVar10 = *(byte **)(iVar9 + 0x10);
        pbVar11 = puVar5 + 1;
      } while (pbVar10 < pbVar11);
      *(byte **)(iVar9 + 0xc) = pbVar11;
      *puVar5 = 0x30;
      iVar9 = *param_1;
      puVar5 = *(undefined1 **)(iVar9 + 0xc);
      pbVar10 = *(byte **)(iVar9 + 0x10);
      uVar2 = *(undefined1 *)((uVar12 >> 4) + 0x2cdabf4c);
      pbVar11 = puVar5 + 1;
    } while (pbVar10 < pbVar11);
    *(byte **)(iVar9 + 0xc) = pbVar11;
    *puVar5 = uVar2;
    pbVar10 = (byte *)*param_1;
    bVar1 = *(byte *)((uVar12 & 0xf) + 0x2cdabf4c);
    pbVar11 = (byte *)(uint)bVar1;
    pbVar6 = *(byte **)(pbVar10 + 0xc);
    pbVar3 = pbVar6 + 1;
  } while (*(byte **)(pbVar10 + 0x10) < pbVar3);
  *(byte **)(pbVar10 + 0xc) = pbVar3;
  *pbVar6 = bVar1;
  goto LAB_0c4122ae;
}


