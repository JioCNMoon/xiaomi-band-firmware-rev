// FUN_0c493eb2 @ 0xc493eb2  (thumb)

/* WARNING: Instruction at (ram,0x0c512f1e) overlaps instruction at (ram,0x0c512f1c)
    */
/* WARNING: Removing unreachable block (ram,0x0c512fa4) */

char * FUN_0c493eb2(undefined4 *param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  char *pcVar14;
  int iVar15;
  uint unaff_r5;
  undefined4 uVar16;
  code *unaff_r6;
  code *pcVar17;
  bool bVar18;
  char *apcStack_24 [2];
  char *pcStack_1c;
  int iStack_18;
  
  iStack_18 = *param_3 - 0x4e;
  switch(*param_3) {
  case 0x4e:
    param_1[3] = param_3 + 1;
    piVar6 = (int *)FUN_0c4938ec(param_1,&pcStack_1c,1);
    if (piVar6 != (int *)0x0) {
      pcVar5 = (char *)FUN_0c491bdc(param_1,0);
      iVar11 = FUN_0c49325c(param_1,1);
      *piVar6 = iVar11;
      if (iVar11 != 0) {
        if (pcVar5 != (char *)0x0) {
          *(char **)(pcVar5 + 0xc) = pcStack_1c;
          pcStack_1c = pcVar5;
        }
        if (*(char *)param_1[3] == 'E') {
          param_1[3] = (char *)param_1[3] + 1;
          return pcStack_1c;
        }
      }
    }
    return (char *)0x0;
  default:
    pcVar5 = (char *)FUN_0c492d50();
    pbVar13 = (byte *)param_1[3];
    if (*pbVar13 != 0x49) {
      return pcVar5;
    }
    if (pcVar5 == (char *)0x0) {
      return (char *)0x0;
    }
    iVar11 = param_1[8];
    if ((int)param_1[9] <= iVar11) {
      return (char *)0x0;
    }
    *(char **)(param_1[7] + iVar11 * 4) = pcVar5;
    param_1[8] = iVar11 + 1;
    if (*pbVar13 - 0x49 < 2) goto LAB_0c493f08;
code_r0x0c494066:
    pcVar14 = (char *)0x0;
    break;
  case 0x53:
    if (param_3[1] == 0x74) {
      iVar11 = param_1[5];
      param_1[3] = param_3 + 2;
      if (iVar11 < (int)param_1[6]) {
        iVar9 = param_1[4];
        param_1[5] = iVar11 + 1;
        iVar15 = iVar9 + iVar11 * 0x14;
        *(undefined4 *)(iVar15 + 4) = 0;
        *(undefined4 *)(iVar15 + 8) = 0;
        *(undefined1 *)(iVar9 + iVar11 * 0x14) = 0;
        *(undefined4 *)(iVar15 + 0xc) = 0x2c79fd64;
        *(undefined4 *)(iVar15 + 0x10) = 3;
      }
      else {
        iVar15 = 0;
      }
      uVar16 = FUN_0c492d50(param_1);
      pcVar5 = (char *)FUN_0c4919d8(param_1,1,iVar15,uVar16);
      pbVar13 = (byte *)param_1[3];
      param_1[0xb] = param_1[0xb] + 3;
      if (*pbVar13 != 0x49) {
        return pcVar5;
      }
      if (pcVar5 == (char *)0x0) {
        return (char *)0x0;
      }
      iVar11 = param_1[8];
      if ((int)param_1[9] <= iVar11) {
        return (char *)0x0;
      }
      *(char **)(param_1[7] + iVar11 * 4) = pcVar5;
      param_1[8] = iVar11 + 1;
      if (1 < *pbVar13 - 0x49) goto code_r0x0c494066;
    }
    else {
      pcVar5 = (char *)FUN_0c492128(param_1,0);
      pbVar13 = (byte *)param_1[3];
      if (*pbVar13 != 0x49) {
        return pcVar5;
      }
    }
LAB_0c493f08:
    param_1[3] = pbVar13 + 1;
    pcVar14 = (char *)FUN_0c4931f8(param_1);
    break;
  case 0x55:
    pbVar13 = (byte *)param_1[3];
    uVar8 = (uint)*pbVar13;
    if (uVar8 - 0x30 < 10) {
      pcVar5 = (char *)FUN_0c492080();
      pbVar12 = (byte *)param_1[3];
      uVar8 = (uint)*pbVar12;
      goto LAB_0c492e36;
    }
    if (uVar8 == 0x55) {
      if (pbVar13[1] == 0x6c) {
        param_1[3] = pbVar13 + 1;
        uVar8 = (uint)pbVar13[1];
        if (uVar8 != 0x6c) goto LAB_0c492ec6;
        param_1[3] = pbVar13 + 2;
        iVar11 = FUN_0c492b00();
        pbVar12 = (byte *)param_1[3];
        if (iVar11 == 0) {
LAB_0c49309c:
          pcVar5 = (char *)0x0;
          uVar8 = (uint)*pbVar12;
        }
        else {
          uVar8 = (uint)*pbVar12;
          if (uVar8 != 0x45) {
LAB_0c492eba:
            pcVar5 = (char *)0x0;
            goto LAB_0c492e36;
          }
          param_1[3] = pbVar12 + 1;
          if (pbVar12[1] == 0x5f) {
            pbVar12 = pbVar12 + 2;
            iVar15 = 0;
          }
          else {
            if (pbVar12[1] == 0x6e) {
              return (char *)0x0;
            }
            iVar15 = FUN_0c491b0c(param_1);
            iVar15 = iVar15 + 1;
            pbVar12 = (byte *)param_1[3];
            if (iVar15 < 0) goto LAB_0c49309c;
            uVar8 = (uint)*pbVar12;
            if (uVar8 != 0x5f) goto LAB_0c492eba;
            pbVar12 = pbVar12 + 1;
          }
          iVar9 = param_1[5];
          param_1[3] = pbVar12;
          if ((int)param_1[6] <= iVar9) goto LAB_0c493090;
          iVar7 = param_1[4];
          pcVar5 = (char *)(iVar7 + iVar9 * 0x14);
          pcVar5[4] = '\0';
          pcVar5[5] = '\0';
          pcVar5[6] = '\0';
          pcVar5[7] = '\0';
          pcVar5[8] = '\0';
          pcVar5[9] = '\0';
          pcVar5[10] = '\0';
          pcVar5[0xb] = '\0';
          param_1[5] = iVar9 + 1;
          *(undefined1 *)(iVar7 + iVar9 * 0x14) = 0x47;
          *(int *)(pcVar5 + 0xc) = iVar11;
          *(int *)(pcVar5 + 0x10) = iVar15;
          uVar8 = (uint)*pbVar12;
        }
      }
      else {
        if (pbVar13[1] != 0x74) {
          return (char *)0x0;
        }
        param_1[3] = pbVar13 + 1;
        uVar8 = (uint)pbVar13[1];
        if (uVar8 == 0x74) {
          param_1[3] = pbVar13 + 2;
          if (pbVar13[2] == 0x5f) {
            pbVar12 = pbVar13 + 3;
            iVar11 = 0;
          }
          else {
            if (pbVar13[2] == 0x6e) {
              return (char *)0x0;
            }
            iVar11 = FUN_0c491b0c();
            iVar11 = iVar11 + 1;
            pbVar12 = (byte *)param_1[3];
            if (iVar11 < 0) goto LAB_0c49309c;
            uVar8 = (uint)*pbVar12;
            if (uVar8 != 0x5f) goto LAB_0c492eba;
            pbVar12 = pbVar12 + 1;
          }
          param_1[3] = pbVar12;
          iVar15 = param_1[5];
          if (iVar15 < (int)param_1[6]) {
            iVar9 = param_1[4];
            pcVar5 = (char *)(iVar9 + iVar15 * 0x14);
            pcVar5[4] = '\0';
            pcVar5[5] = '\0';
            pcVar5[6] = '\0';
            pcVar5[7] = '\0';
            pcVar5[8] = '\0';
            pcVar5[9] = '\0';
            pcVar5[10] = '\0';
            pcVar5[0xb] = '\0';
            param_1[5] = iVar15 + 1;
            *(undefined1 *)(iVar9 + iVar15 * 0x14) = 0x49;
            *(int *)(pcVar5 + 0xc) = iVar11;
            iVar11 = param_1[8];
            if (iVar11 < (int)param_1[9]) {
              *(char **)(param_1[7] + iVar11 * 4) = pcVar5;
              param_1[8] = iVar11 + 1;
              uVar8 = (uint)*pbVar12;
            }
            else {
              uVar8 = (uint)*pbVar12;
              pcVar5 = (char *)0x0;
            }
            goto LAB_0c492e36;
          }
LAB_0c493090:
          uVar8 = (uint)*pbVar12;
          pcVar5 = (char *)0x0;
        }
        else {
LAB_0c492ec6:
          pbVar12 = pbVar13 + 1;
          pcVar5 = (char *)0x0;
        }
      }
LAB_0c492e36:
      if (uVar8 != 0x42) {
        return pcVar5;
      }
      goto LAB_0c492e04;
    }
    if (0x55 < uVar8) {
      if (0x19 < uVar8 - 0x61) {
        return (char *)0x0;
      }
      uVar16 = param_1[0xc];
      if ((uVar8 == 0x6f) && (pbVar13[1] == 0x6e)) {
        param_1[3] = pbVar13 + 2;
        param_1[0xc] = 0;
      }
      pcVar5 = (char *)FUN_0c492c3c(param_1);
      param_1[0xc] = uVar16;
      if ((pcVar5 != (char *)0x0) && (*pcVar5 == '2')) {
        pcVar14 = (char *)**(undefined4 **)(pcVar5 + 0xc);
        param_1[0xb] = param_1[0xb] + 7 + (*(undefined4 **)(pcVar5 + 0xc))[2];
        if ((*pcVar14 == 'l') && ((pcVar14[1] == 'i' && (pcVar14[2] == '\0')))) {
          uVar16 = FUN_0c492080(param_1);
          pcVar5 = (char *)FUN_0c4919d8(param_1,0x37,pcVar5,uVar16);
          pbVar12 = (byte *)param_1[3];
          uVar8 = (uint)*pbVar12;
          goto LAB_0c492e36;
        }
      }
LAB_0c492dfc:
      pbVar12 = (byte *)param_1[3];
      if (*pbVar12 != 0x42) {
        return pcVar5;
      }
LAB_0c492e04:
      uVar16 = param_1[10];
      do {
        param_1[3] = pbVar12 + 1;
        uVar4 = FUN_0c492080(param_1);
        pcVar5 = (char *)FUN_0c4919d8(param_1,0x4d,pcVar5,uVar4);
        pbVar12 = (byte *)param_1[3];
      } while (*pbVar12 == 0x42);
      param_1[10] = uVar16;
      return pcVar5;
    }
    if (0x44 < uVar8) {
      if (uVar8 != 0x4c) {
LAB_0c492d86:
        return (char *)0x0;
      }
      param_1[3] = pbVar13 + 1;
      pcVar5 = (char *)FUN_0c492080();
      if (pcVar5 == (char *)0x0) {
        return (char *)0x0;
      }
      iVar11 = FUN_0c491c24(param_1);
      if (iVar11 == 0) {
        return (char *)0x0;
      }
      goto LAB_0c492dfc;
    }
    if (uVar8 < 0x43) {
      return (char *)0x0;
    }
    pcVar14 = (char *)param_1[10];
    if ((pcVar14 != (char *)0x0) && ((*pcVar14 == '\0' || (*pcVar14 == '\x18')))) {
      param_1[0xb] = param_1[0xb] + *(int *)(pcVar14 + 0x10);
      uVar8 = (uint)*pbVar13;
    }
    if (uVar8 == 0x43) {
      bVar1 = pbVar13[1];
      if (bVar1 == 0x49) {
        pbVar12 = pbVar13 + 1;
        param_1[3] = pbVar12;
        bVar1 = pbVar13[2];
        if (4 < bVar1 - 0x31) {
          uVar8 = (uint)pbVar13[1];
          pcVar5 = (char *)0x0;
          goto LAB_0c492e36;
        }
        param_1[3] = pbVar13 + 3;
        FUN_0c4922cc(param_1);
        pcVar14 = (char *)param_1[10];
      }
      else {
        if (4 < bVar1 - 0x31) {
          return (char *)0x0;
        }
        param_1[3] = pbVar13 + 2;
      }
      iVar11 = param_1[5];
      if (iVar11 < (int)param_1[6]) {
        iVar15 = param_1[4];
        pcVar5 = (char *)(iVar15 + iVar11 * 0x14);
        pcVar5[4] = '\0';
        pcVar5[5] = '\0';
        pcVar5[6] = '\0';
        pcVar5[7] = '\0';
        pcVar5[8] = '\0';
        pcVar5[9] = '\0';
        pcVar5[10] = '\0';
        pcVar5[0xb] = '\0';
        param_1[5] = iVar11 + 1;
        if (pcVar14 == (char *)0x0) {
          pbVar12 = (byte *)param_1[3];
          uVar8 = (uint)*pbVar12;
          pcVar5 = (char *)0x0;
        }
        else {
          pcVar5[4] = '\0';
          pcVar5[5] = '\0';
          pcVar5[6] = '\0';
          pcVar5[7] = '\0';
          pcVar5[8] = '\0';
          pcVar5[9] = '\0';
          pcVar5[10] = '\0';
          pcVar5[0xb] = '\0';
          *(undefined1 *)(iVar15 + iVar11 * 0x14) = 7;
          pbVar12 = (byte *)param_1[3];
          pcVar5[0xc] = bVar1 - 0x30;
          *(char **)(pcVar5 + 0x10) = pcVar14;
          uVar8 = (uint)*pbVar12;
        }
      }
      else {
        pbVar12 = (byte *)param_1[3];
        pcVar5 = (char *)0x0;
        uVar8 = (uint)*pbVar12;
      }
      goto LAB_0c492e36;
    }
    pbVar12 = pbVar13;
    if (uVar8 != 0x44) goto LAB_0c492eba;
    pbVar10 = (byte *)(pbVar13[1] - 0x30);
    bVar18 = SBORROW4((int)pbVar10,5);
    pcVar17 = (code *)(pbVar13[1] - 0x35);
    switch(pbVar10) {
    case (byte *)0x0:
      pbVar12 = (byte *)((uint)pbVar10 & 0xff);
      if ((uint)unaff_r6 >> 3 == 0) {
        pcVar14 = (char *)0x4;
        unaff_r5 = 5;
      }
      else {
        pbVar12 = (byte *)((uint)unaff_r6 >> 3 & 0xff);
        if ((uint)unaff_r6 >> 10 == 0) {
          pcVar14 = (char *)0x5;
          unaff_r5 = 6;
        }
        else {
          pbVar12 = (byte *)((uint)unaff_r6 >> 10 & 0xff);
          if ((uint)unaff_r6 >> 0x11 == 0) {
            pcVar14 = (char *)0x6;
            unaff_r5 = 7;
          }
          else {
            pbVar12 = (byte *)((uint)unaff_r6 >> 0x11 & 0xff);
            pbVar13 = (byte *)((uint)unaff_r6 >> 0x18);
            if (pbVar13 != (byte *)0x0) {
              bVar18 = false;
              pcVar17 = unaff_r6;
              goto code_r0x0c512f12;
            }
            pcVar14 = (char *)0x7;
            unaff_r5 = 8;
          }
        }
      }
      break;
    case (byte *)0x1:
      goto code_r0x0c512f24;
    case (byte *)0x2:
code_r0x0c512f12:
      if ((int)pcVar17 < 0 != bVar18) {
        pbVar10 = (byte *)0x81;
        pcVar14 = (char *)0x9;
        goto code_r0x0c512f18;
      }
      pcVar14 = (char *)0x8;
      unaff_r5 = 9;
      pbVar12 = pbVar13;
      break;
    case (byte *)0x3:
      if ((byte *)param_1[2] < pbVar13) {
        iVar11 = param_1[4];
        if (iVar11 == 0) {
          iVar11 = 0x2c7c56bc;
        }
        param_1[4] = iVar11;
      }
      else {
        iVar11 = (*unaff_r6)(param_1,&stack0xffffffec,unaff_r5);
        if (iVar11 != 0) {
          param_1[3] = param_1[3] + unaff_r5;
          return (char *)0x1;
        }
        iVar11 = param_1[4];
        if (iVar11 == 0) {
          iVar11 = 0x2c7c54d4;
        }
        param_1[4] = iVar11;
      }
      return (char *)0x0;
    case (byte *)0x4:
      break;
    case (byte *)0x5:
code_r0x0c512f18:
      unaff_r5 = 10;
      pbVar12 = pbVar10;
      break;
    default:
      goto LAB_0c492d86;
    }
    pbVar10 = (byte *)(pcVar14 + 0x10);
code_r0x0c512f24:
    pcVar17 = (code *)*param_1;
    *(byte *)((int)apcStack_24 + (int)pbVar10) = (byte)pbVar12 & 0x7f;
    if (pcVar17 == (code *)0x0) {
code_r0x0c512f4a:
      param_1[3] = param_1[3] + unaff_r5;
      return (char *)0x1;
    }
    if ((CARRY4(param_1[3],unaff_r5)) || ((uint)param_1[2] < param_1[3] + unaff_r5)) {
      iVar11 = param_1[4];
      if (iVar11 == 0) {
        iVar11 = 0x2c7c56bc;
      }
      param_1[4] = iVar11;
    }
    else {
      iVar11 = (*pcVar17)(param_1,&stack0xffffffec,unaff_r5);
      if (iVar11 != 0) goto code_r0x0c512f4a;
      iVar11 = param_1[4];
      if (iVar11 == 0) {
        iVar11 = 0x2c7c54d4;
      }
      param_1[4] = iVar11;
    }
    return (char *)0x0;
  case 0x5a:
    param_1[3] = param_3 + 1;
    if ((param_3[1] == 0x47) || (param_3[1] == 0x54)) {
      pcVar5 = (char *)FUN_0c493a3c();
    }
    else {
      pcVar5 = (char *)FUN_0c494144();
    }
    if (pcVar5 == (char *)0x0) {
      return (char *)0x0;
    }
    pcVar14 = (char *)param_1[3];
    if (*pcVar14 != 'E') {
      return (char *)0x0;
    }
    param_1[3] = pcVar14 + 1;
    if (pcVar14[1] == 's') {
      param_1[3] = pcVar14 + 2;
      iVar11 = FUN_0c491c24(param_1);
      if (iVar11 == 0) {
        return (char *)0x0;
      }
      iVar11 = param_1[5];
      if (iVar11 < (int)param_1[6]) {
        iVar15 = param_1[4];
        param_1[5] = iVar11 + 1;
        pcVar14 = (char *)(iVar15 + iVar11 * 0x14);
        pcVar14[4] = '\0';
        pcVar14[5] = '\0';
        pcVar14[6] = '\0';
        pcVar14[7] = '\0';
        pcVar14[8] = '\0';
        pcVar14[9] = '\0';
        pcVar14[10] = '\0';
        pcVar14[0xb] = '\0';
        *(undefined1 *)(iVar15 + iVar11 * 0x14) = 0;
        pcVar14[0xc] = 'T';
        pcVar14[0xd] = -3;
        pcVar14[0xe] = 'y';
        pcVar14[0xf] = ',';
        pcVar14[0x10] = '\x0e';
        pcVar14[0x11] = '\0';
        pcVar14[0x12] = '\0';
        pcVar14[0x13] = '\0';
      }
      else {
code_r0x0c494136:
        pcVar14 = (char *)0x0;
      }
    }
    else if (pcVar14[1] == 'd') {
      param_1[3] = pcVar14 + 2;
      if (pcVar14[2] == '_') {
        pcVar14 = pcVar14 + 3;
        iVar11 = 0;
      }
      else {
        if (pcVar14[2] == 'n') {
          return (char *)0x0;
        }
        iVar11 = FUN_0c491b0c(param_1);
        iVar11 = iVar11 + 1;
        if (iVar11 < 0) {
          return (char *)0x0;
        }
        if (*(char *)param_1[3] != '_') {
          return (char *)0x0;
        }
        pcVar14 = (char *)param_1[3] + 1;
      }
      param_1[3] = pcVar14;
      pcVar3 = (char *)FUN_0c493eb0(param_1);
      if ((((pcVar3 != (char *)0x0) && (*pcVar3 != 'G')) && (*pcVar3 != 'I')) &&
         (iVar15 = FUN_0c491c24(param_1), iVar15 == 0)) {
        return (char *)0x0;
      }
      iVar15 = param_1[5];
      if ((int)param_1[6] <= iVar15) goto code_r0x0c494136;
      iVar9 = param_1[4];
      pcVar14 = (char *)(iVar9 + iVar15 * 0x14);
      pcVar14[4] = '\0';
      pcVar14[5] = '\0';
      pcVar14[6] = '\0';
      pcVar14[7] = '\0';
      pcVar14[8] = '\0';
      pcVar14[9] = '\0';
      pcVar14[10] = '\0';
      pcVar14[0xb] = '\0';
      param_1[5] = iVar15 + 1;
      *(undefined1 *)(iVar9 + iVar15 * 0x14) = 0x48;
      *(char **)(pcVar14 + 0xc) = pcVar3;
      *(int *)(pcVar14 + 0x10) = iVar11;
    }
    else {
      pcVar14 = (char *)FUN_0c493eb0(param_1);
      if (((pcVar14 != (char *)0x0) && (*pcVar14 != 'G')) &&
         ((*pcVar14 != 'I' &&
          (apcStack_24[0] = pcVar14, iVar11 = FUN_0c491c24(param_1), pcVar14 = apcStack_24[0],
          iVar11 == 0)))) {
        return (char *)0x0;
      }
    }
    if ((*pcVar5 == '\x03') && (pcVar3 = *(char **)(pcVar5 + 0x10), *pcVar3 == ')')) {
      pcVar3[0xc] = '\0';
      pcVar3[0xd] = '\0';
      pcVar3[0xe] = '\0';
      pcVar3[0xf] = '\0';
    }
    uVar8 = 2;
    goto code_r0x0c4919d8;
  }
  uVar8 = 4;
code_r0x0c4919d8:
  pcVar3 = pcVar5;
  if (uVar8 < 0x32) {
    if (0x28 < uVar8) {
      if (uVar8 - 0x29 < 9) {
        pcVar5 = (char *)(**(code **)(&UNK_0c491a44 + (uVar8 - 0x29) * 4))();
        return pcVar5;
      }
      return (char *)0x0;
    }
    if (uVar8 < 0xb) {
      if (uVar8 < 5) goto joined_r0x0c491a8e;
      if (1 < uVar8 - 9) {
        return (char *)0x0;
      }
    }
    else {
      uVar2 = 1 << (uVar8 - 0xb & 0xff);
      if ((uVar2 & 0x2f801ffe) == 0) {
        if ((uVar2 & 0x3fc000) != 0) goto LAB_0c4919fc;
        if ((uVar2 & 0x400001) == 0) {
          return (char *)0x0;
        }
joined_r0x0c491a8e:
        pcVar3 = pcVar14;
        if (pcVar5 == (char *)0x0) {
          return (char *)0x0;
        }
      }
    }
  }
  else {
    uVar2 = uVar8 - 0x34 & 0xff;
    if (0x1d < uVar2) {
      return (char *)0x0;
    }
    uVar2 = 1 << uVar2;
    if ((uVar2 & 0x1c71107) == 0) {
      if ((uVar2 & 0xa002ef8) != 0) goto joined_r0x0c491a8e;
      pcVar3 = (char *)(uVar2 & 0x34000000);
    }
  }
  if (pcVar3 == (char *)0x0) {
    return (char *)0x0;
  }
LAB_0c4919fc:
  iVar11 = param_1[5];
  if (iVar11 < (int)param_1[6]) {
    iVar15 = param_1[4];
    pcVar3 = (char *)(iVar15 + iVar11 * 0x14);
    pcVar3[4] = '\0';
    pcVar3[5] = '\0';
    pcVar3[6] = '\0';
    pcVar3[7] = '\0';
    pcVar3[8] = '\0';
    pcVar3[9] = '\0';
    pcVar3[10] = '\0';
    pcVar3[0xb] = '\0';
    param_1[5] = iVar11 + 1;
    *(char *)(iVar15 + iVar11 * 0x14) = (char)uVar8;
    *(char **)(pcVar3 + 0xc) = pcVar5;
    *(char **)(pcVar3 + 0x10) = pcVar14;
    return pcVar3;
  }
  return (char *)0x0;
}


