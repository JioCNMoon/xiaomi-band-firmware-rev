// FUN_0c492d50 @ 0xc492d50  (thumb)

/* WARNING: Instruction at (ram,0x0c512f1e) overlaps instruction at (ram,0x0c512f1c)
    */
/* WARNING: Removing unreachable block (ram,0x0c512fa4) */

char * FUN_0c492d50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint unaff_r5;
  code *unaff_r6;
  undefined4 uVar12;
  int iVar13;
  code *pcVar14;
  bool bVar15;
  bool bVar16;
  byte abStack_24 [12];
  undefined4 uStack_18;
  
  pbVar10 = (byte *)param_1[3];
  uVar8 = (uint)*pbVar10;
  uStack_18 = param_4;
  if (uVar8 - 0x30 < 10) {
    pcVar2 = (char *)FUN_0c492080();
    pbVar11 = (byte *)param_1[3];
    uVar8 = (uint)*pbVar11;
    goto LAB_0c492e36;
  }
  if (uVar8 == 0x55) {
    if (pbVar10[1] == 0x6c) {
      param_1[3] = pbVar10 + 1;
      uVar8 = (uint)pbVar10[1];
      if (uVar8 != 0x6c) goto LAB_0c492ec6;
      param_1[3] = pbVar10 + 2;
      iVar3 = FUN_0c492b00();
      pbVar11 = (byte *)param_1[3];
      if (iVar3 == 0) {
LAB_0c49309c:
        pcVar2 = (char *)0x0;
        uVar8 = (uint)*pbVar11;
      }
      else {
        uVar8 = (uint)*pbVar11;
        if (uVar8 != 0x45) {
LAB_0c492eba:
          pcVar2 = (char *)0x0;
          goto LAB_0c492e36;
        }
        param_1[3] = pbVar11 + 1;
        if (pbVar11[1] == 0x5f) {
          pbVar11 = pbVar11 + 2;
          iVar5 = 0;
        }
        else {
          if (pbVar11[1] == 0x6e) {
            return (char *)0x0;
          }
          iVar5 = FUN_0c491b0c(param_1);
          iVar5 = iVar5 + 1;
          pbVar11 = (byte *)param_1[3];
          if (iVar5 < 0) goto LAB_0c49309c;
          uVar8 = (uint)*pbVar11;
          if (uVar8 != 0x5f) goto LAB_0c492eba;
          pbVar11 = pbVar11 + 1;
        }
        iVar13 = param_1[5];
        param_1[3] = pbVar11;
        if ((int)param_1[6] <= iVar13) goto LAB_0c493090;
        iVar7 = param_1[4];
        pcVar2 = (char *)(iVar7 + iVar13 * 0x14);
        pcVar2[4] = '\0';
        pcVar2[5] = '\0';
        pcVar2[6] = '\0';
        pcVar2[7] = '\0';
        pcVar2[8] = '\0';
        pcVar2[9] = '\0';
        pcVar2[10] = '\0';
        pcVar2[0xb] = '\0';
        param_1[5] = iVar13 + 1;
        *(undefined1 *)(iVar7 + iVar13 * 0x14) = 0x47;
        *(int *)(pcVar2 + 0xc) = iVar3;
        *(int *)(pcVar2 + 0x10) = iVar5;
        uVar8 = (uint)*pbVar11;
      }
    }
    else {
      if (pbVar10[1] != 0x74) {
        return (char *)0x0;
      }
      param_1[3] = pbVar10 + 1;
      uVar8 = (uint)pbVar10[1];
      if (uVar8 == 0x74) {
        param_1[3] = pbVar10 + 2;
        if (pbVar10[2] == 0x5f) {
          pbVar11 = pbVar10 + 3;
          iVar3 = 0;
        }
        else {
          if (pbVar10[2] == 0x6e) {
            return (char *)0x0;
          }
          iVar3 = FUN_0c491b0c();
          iVar3 = iVar3 + 1;
          pbVar11 = (byte *)param_1[3];
          if (iVar3 < 0) goto LAB_0c49309c;
          uVar8 = (uint)*pbVar11;
          if (uVar8 != 0x5f) goto LAB_0c492eba;
          pbVar11 = pbVar11 + 1;
        }
        param_1[3] = pbVar11;
        iVar5 = param_1[5];
        if (iVar5 < (int)param_1[6]) {
          iVar13 = param_1[4];
          pcVar2 = (char *)(iVar13 + iVar5 * 0x14);
          pcVar2[4] = '\0';
          pcVar2[5] = '\0';
          pcVar2[6] = '\0';
          pcVar2[7] = '\0';
          pcVar2[8] = '\0';
          pcVar2[9] = '\0';
          pcVar2[10] = '\0';
          pcVar2[0xb] = '\0';
          param_1[5] = iVar5 + 1;
          *(undefined1 *)(iVar13 + iVar5 * 0x14) = 0x49;
          *(int *)(pcVar2 + 0xc) = iVar3;
          iVar3 = param_1[8];
          if (iVar3 < (int)param_1[9]) {
            *(char **)(param_1[7] + iVar3 * 4) = pcVar2;
            param_1[8] = iVar3 + 1;
            uVar8 = (uint)*pbVar11;
          }
          else {
            uVar8 = (uint)*pbVar11;
            pcVar2 = (char *)0x0;
          }
          goto LAB_0c492e36;
        }
LAB_0c493090:
        uVar8 = (uint)*pbVar11;
        pcVar2 = (char *)0x0;
      }
      else {
LAB_0c492ec6:
        pbVar11 = pbVar10 + 1;
        pcVar2 = (char *)0x0;
      }
    }
LAB_0c492e36:
    if (uVar8 != 0x42) {
      return pcVar2;
    }
    goto LAB_0c492e04;
  }
  if (0x55 < uVar8) {
    if (0x19 < uVar8 - 0x61) {
      return (char *)0x0;
    }
    uVar12 = param_1[0xc];
    if ((uVar8 == 0x6f) && (pbVar10[1] == 0x6e)) {
      param_1[3] = pbVar10 + 2;
      param_1[0xc] = 0;
    }
    pcVar2 = (char *)FUN_0c492c3c(param_1);
    param_1[0xc] = uVar12;
    if ((pcVar2 != (char *)0x0) && (*pcVar2 == '2')) {
      pcVar6 = (char *)**(undefined4 **)(pcVar2 + 0xc);
      param_1[0xb] = param_1[0xb] + 7 + (*(undefined4 **)(pcVar2 + 0xc))[2];
      if ((*pcVar6 == 'l') && ((pcVar6[1] == 'i' && (pcVar6[2] == '\0')))) {
        uVar12 = FUN_0c492080(param_1);
        pcVar2 = (char *)FUN_0c4919d8(param_1,0x37,pcVar2,uVar12);
        pbVar11 = (byte *)param_1[3];
        uVar8 = (uint)*pbVar11;
        goto LAB_0c492e36;
      }
    }
LAB_0c492dfc:
    pbVar11 = (byte *)param_1[3];
    if (*pbVar11 != 0x42) {
      return pcVar2;
    }
LAB_0c492e04:
    uVar12 = param_1[10];
    do {
      param_1[3] = pbVar11 + 1;
      uVar4 = FUN_0c492080(param_1);
      pcVar2 = (char *)FUN_0c4919d8(param_1,0x4d,pcVar2,uVar4);
      pbVar11 = (byte *)param_1[3];
    } while (*pbVar11 == 0x42);
    param_1[10] = uVar12;
    return pcVar2;
  }
  if (0x44 < uVar8) {
    if (uVar8 != 0x4c) {
LAB_0c492d86:
      return (char *)0x0;
    }
    param_1[3] = pbVar10 + 1;
    pcVar2 = (char *)FUN_0c492080();
    if (pcVar2 == (char *)0x0) {
      return (char *)0x0;
    }
    iVar3 = FUN_0c491c24(param_1);
    if (iVar3 == 0) {
      return (char *)0x0;
    }
    goto LAB_0c492dfc;
  }
  if (uVar8 < 0x43) {
    return (char *)0x0;
  }
  pcVar6 = (char *)param_1[10];
  if ((pcVar6 != (char *)0x0) && ((*pcVar6 == '\0' || (*pcVar6 == '\x18')))) {
    param_1[0xb] = param_1[0xb] + *(int *)(pcVar6 + 0x10);
    uVar8 = (uint)*pbVar10;
  }
  if (uVar8 == 0x43) {
    bVar1 = pbVar10[1];
    if (bVar1 == 0x49) {
      pbVar11 = pbVar10 + 1;
      param_1[3] = pbVar11;
      bVar1 = pbVar10[2];
      if (4 < bVar1 - 0x31) {
        uVar8 = (uint)pbVar10[1];
        pcVar2 = (char *)0x0;
        goto LAB_0c492e36;
      }
      param_1[3] = pbVar10 + 3;
      FUN_0c4922cc(param_1);
      pcVar6 = (char *)param_1[10];
    }
    else {
      if (4 < bVar1 - 0x31) {
        return (char *)0x0;
      }
      param_1[3] = pbVar10 + 2;
    }
    iVar3 = param_1[5];
    if (iVar3 < (int)param_1[6]) {
      iVar5 = param_1[4];
      pcVar2 = (char *)(iVar5 + iVar3 * 0x14);
      pcVar2[4] = '\0';
      pcVar2[5] = '\0';
      pcVar2[6] = '\0';
      pcVar2[7] = '\0';
      pcVar2[8] = '\0';
      pcVar2[9] = '\0';
      pcVar2[10] = '\0';
      pcVar2[0xb] = '\0';
      param_1[5] = iVar3 + 1;
      if (pcVar6 == (char *)0x0) {
        pbVar11 = (byte *)param_1[3];
        uVar8 = (uint)*pbVar11;
        pcVar2 = (char *)0x0;
      }
      else {
        pcVar2[4] = '\0';
        pcVar2[5] = '\0';
        pcVar2[6] = '\0';
        pcVar2[7] = '\0';
        pcVar2[8] = '\0';
        pcVar2[9] = '\0';
        pcVar2[10] = '\0';
        pcVar2[0xb] = '\0';
        *(undefined1 *)(iVar5 + iVar3 * 0x14) = 7;
        pbVar11 = (byte *)param_1[3];
        pcVar2[0xc] = bVar1 - 0x30;
        *(char **)(pcVar2 + 0x10) = pcVar6;
        uVar8 = (uint)*pbVar11;
      }
    }
    else {
      pbVar11 = (byte *)param_1[3];
      pcVar2 = (char *)0x0;
      uVar8 = (uint)*pbVar11;
    }
    goto LAB_0c492e36;
  }
  pbVar11 = pbVar10;
  if (uVar8 != 0x44) goto LAB_0c492eba;
  pbVar9 = (byte *)(pbVar10[1] - 0x30);
  bVar16 = SBORROW4((int)pbVar9,5);
  bVar15 = (int)(pbVar10[1] - 0x35) < 0;
  switch(pbVar9) {
  case (byte *)0x0:
    pbVar11 = (byte *)((uint)pbVar9 & 0xff);
    if ((uint)unaff_r6 >> 3 == 0) {
      pcVar6 = (char *)0x4;
      unaff_r5 = 5;
    }
    else {
      pbVar11 = (byte *)((uint)unaff_r6 >> 3 & 0xff);
      if ((uint)unaff_r6 >> 10 == 0) {
        pcVar6 = (char *)0x5;
        unaff_r5 = 6;
      }
      else {
        pbVar11 = (byte *)((uint)unaff_r6 >> 10 & 0xff);
        if ((uint)unaff_r6 >> 0x11 == 0) {
          pcVar6 = (char *)0x6;
          unaff_r5 = 7;
        }
        else {
          pbVar11 = (byte *)((uint)unaff_r6 >> 0x11 & 0xff);
          pbVar10 = (byte *)((uint)unaff_r6 >> 0x18);
          if (pbVar10 != (byte *)0x0) {
            bVar15 = (int)unaff_r6 < 0;
            bVar16 = false;
            goto code_r0x0c512f12;
          }
          pcVar6 = (char *)0x7;
          unaff_r5 = 8;
        }
      }
    }
    break;
  case (byte *)0x1:
    goto code_r0x0c512f24;
  case (byte *)0x2:
code_r0x0c512f12:
    if (bVar15 != bVar16) {
      pbVar9 = (byte *)0x81;
      pcVar6 = (char *)0x9;
      goto code_r0x0c512f18;
    }
    pcVar6 = (char *)0x8;
    unaff_r5 = 9;
    pbVar11 = pbVar10;
    break;
  case (byte *)0x3:
    if ((byte *)param_1[2] < pbVar10) {
      iVar3 = param_1[4];
      if (iVar3 == 0) {
        iVar3 = 0x2c7c56bc;
      }
      param_1[4] = iVar3;
    }
    else {
      iVar3 = (*unaff_r6)(param_1,&stack0xffffffec);
      if (iVar3 != 0) {
        param_1[3] = param_1[3] + unaff_r5;
        return (char *)0x1;
      }
      iVar3 = param_1[4];
      if (iVar3 == 0) {
        iVar3 = 0x2c7c54d4;
      }
      param_1[4] = iVar3;
    }
    return (char *)0x0;
  case (byte *)0x4:
    break;
  case (byte *)0x5:
code_r0x0c512f18:
    unaff_r5 = 10;
    pbVar11 = pbVar9;
    break;
  default:
    goto LAB_0c492d86;
  }
  pbVar9 = (byte *)(pcVar6 + 0x10);
code_r0x0c512f24:
  pcVar14 = (code *)*param_1;
  abStack_24[(int)pbVar9] = (byte)pbVar11 & 0x7f;
  if (pcVar14 != (code *)0x0) {
    if ((CARRY4(param_1[3],unaff_r5)) || ((uint)param_1[2] < param_1[3] + unaff_r5)) {
      iVar3 = param_1[4];
      if (iVar3 == 0) {
        iVar3 = 0x2c7c56bc;
      }
      param_1[4] = iVar3;
    }
    else {
      iVar3 = (*pcVar14)(param_1,&stack0xffffffec,unaff_r5);
      if (iVar3 != 0) goto code_r0x0c512f4a;
      iVar3 = param_1[4];
      if (iVar3 == 0) {
        iVar3 = 0x2c7c54d4;
      }
      param_1[4] = iVar3;
    }
    return (char *)0x0;
  }
code_r0x0c512f4a:
  param_1[3] = param_1[3] + unaff_r5;
  return (char *)0x1;
}


