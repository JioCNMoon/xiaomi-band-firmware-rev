// FUN_0c33ec98 @ 0xc33ec98  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c33ec98(float param_1,undefined4 param_2,float param_3,uint param_4,undefined4 param_5,
                 int param_6,uint *param_7,uint param_8,int param_9,byte param_10,char param_11,
                 char param_12,char param_13,undefined4 param_14)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  undefined1 auStack_17c [4];
  char cStack_178;
  float fStack_174;
  char cStack_170;
  float fStack_124;
  
  uVar7 = (uint)param_10;
  fVar12 = (float)FUN_0c33e040(param_2,param_6,param_9);
  fVar13 = (float)FUN_0c33e1c0(param_2,param_6,param_9);
  fVar14 = (float)FUN_0c33cde4(param_2,param_6,param_9);
  if (param_11 == '\x02') {
    fVar16 = (float)param_7[8];
    fVar15 = 0.0;
    if (fVar16 != 0.0 && fVar16 < 0.0 == NAN(fVar16)) {
      fVar20 = *(float *)(param_6 + (uint)*(byte *)(param_9 + 0x2cd9f548) * 4 + 0xd0);
      if (fVar20 == NAN) {
        pfVar6 = (float *)0x2cd9f530;
        fVar15 = fRam2cd9f530;
        if (cRam2cd9f534 != '\x01') {
          if (cRam2cd9f534 != '\x02') goto LAB_0c33f3dc;
          fVar15 = fRam2cd9f530 * param_1 * 0.01;
        }
        if (NAN(fVar15)) goto LAB_0c33f3dc;
LAB_0c33f57c:
        fVar15 = *pfVar6;
        if (*(char *)(pfVar6 + 1) != '\x01') {
          if (*(char *)(pfVar6 + 1) == '\x02') {
LAB_0c33f090:
            fVar15 = param_1 * fVar15 * 0.01;
          }
          else {
            fVar15 = NAN;
          }
        }
      }
      else if (fVar20 != NAN) {
        if (fVar20 == NAN) {
          if (!NAN(param_1 * 0.0 * 0.01)) goto LAB_0c33f090;
        }
        else if (!NAN(fVar20)) {
          uVar4 = (uint)fVar20 & 0xbfffffff;
          if (((uint)fVar20 & 0x40000000) == 0) {
            if (!NAN((float)(uVar4 + 0x20000000))) {
              if ((uint)fVar20 < 0x7faaaaab) goto LAB_0c33f076;
              if (!NAN(fVar20)) {
                fVar15 = (float)(uVar4 + 0x20000000);
                goto LAB_0c33f09c;
              }
LAB_0c33f5c2:
              pfVar6 = (float *)0x2cd9f538;
              goto LAB_0c33f57c;
            }
          }
          else if (!NAN(param_1 * (float)(uVar4 + 0x20000000) * 0.01)) {
LAB_0c33f076:
            if (!NAN(fVar20)) {
              fVar15 = (float)(uVar4 + 0x20000000);
              if (((uint)fVar20 & 0x40000000) != 0) goto LAB_0c33f090;
              goto LAB_0c33f09c;
            }
            goto LAB_0c33f5c2;
          }
        }
LAB_0c33f3dc:
        param_7[8] = 0;
        goto LAB_0c33ed0a;
      }
LAB_0c33f09c:
      uVar4 = FUN_0c33bb30(0,((fVar15 - fVar12) - fVar13) - (param_3 - fVar16));
      param_7[8] = uVar4;
    }
  }
LAB_0c33ed0a:
  uVar3 = param_7[4];
  uVar4 = uVar3;
  if (param_8 < uVar3) {
    iVar9 = 0;
    uVar8 = param_8;
    do {
      if ((uint)(*(int *)(param_6 + 0x20c) - *(int *)(param_6 + 0x208) >> 2) <= uVar8)
      goto LAB_0c33f5c6;
      iVar10 = *(int *)(*(int *)(param_6 + 0x208) + uVar8 * 4);
      if ((*(uint *)(iVar10 + 0x18) & 0x30000) != 0x20000) {
        FUN_0c33d540(&fStack_174,iVar10,param_9);
        if (cStack_170 == '\x03') {
          iVar9 = iVar9 + 1;
        }
        FUN_0c33d624(&fStack_174,iVar10,param_9);
        uVar3 = param_7[4];
        uVar4 = uVar3;
        if (cStack_170 == '\x03') {
          iVar9 = iVar9 + 1;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar4);
    if (iVar9 == 0) goto LAB_0c33efec;
    uVar19 = CONCAT44(fVar14,fVar14);
    fVar15 = 0.0;
  }
  else {
LAB_0c33efec:
    switch((uint)(*(int *)(param_6 + 0x18) << 0x19) >> 0x1d) {
    case 1:
      uVar19 = CONCAT44(fVar14,fVar14);
      iVar9 = 0;
      fVar15 = (float)param_7[8] * 0.5;
      break;
    case 2:
      fVar15 = (float)param_7[8];
      uVar19 = CONCAT44(fVar14,fVar14);
      iVar9 = 0;
      break;
    case 3:
      if (*param_7 < 2) goto LAB_0c33f392;
      fVar16 = (float)FUN_0c33bb30(param_7[8],0);
      uVar4 = param_7[4];
      fVar15 = 0.0;
      iVar9 = 0;
      uVar19 = CONCAT44(fVar14,fVar16 / (float)(*param_7 - 1) + fVar14);
      uVar3 = uVar4;
      break;
    case 4:
      fVar15 = ((float)param_7[8] * 0.5) / (float)*param_7;
      iVar9 = 0;
      uVar19 = CONCAT44(fVar14,fVar14 + fVar15 * 2.0);
      break;
    case 5:
      fVar15 = (float)param_7[8] / (float)(*param_7 + 1);
      iVar9 = 0;
      uVar19 = CONCAT44(fVar14,fVar15 + fVar14);
      break;
    default:
LAB_0c33f392:
      uVar19 = CONCAT44(fVar14,fVar14);
      fVar15 = 0.0;
      iVar9 = 0;
    }
  }
  fVar12 = fVar15 + fVar12;
  param_7[9] = (uint)fVar12;
  param_7[10] = 0;
  if ((*(uint *)(param_6 + 0x18) & 8) == 0) {
    if (uVar4 <= param_8) {
LAB_0c33f4fc:
      param_7[9] = (uint)(fVar12 + fVar13);
      return;
    }
    iVar5 = *(int *)(param_6 + 0x208);
    iVar10 = *(int *)(param_6 + 0x20c);
    bVar2 = false;
  }
  else if ((*(uint *)(param_6 + 0x18) & 0x1c00) == 0x1400) {
    if (uVar4 <= param_8) {
LAB_0c33f538:
      fVar14 = 0.0;
      param_7[9] = (uint)(fVar12 + fVar13);
      fVar12 = fVar14;
LAB_0c33ef70:
      param_7[10] = (uint)(fVar14 + fVar12);
      return;
    }
    bVar2 = true;
    iVar5 = *(int *)(param_6 + 0x208);
    iVar10 = *(int *)(param_6 + 0x20c);
  }
  else {
    iVar5 = *(int *)(param_6 + 0x208);
    iVar10 = *(int *)(param_6 + 0x20c);
    if (iVar10 != iVar5) {
      uVar8 = 0;
      piVar11 = (int *)(iVar5 + -4);
      do {
        piVar11 = piVar11 + 1;
        if (((*(uint *)(*piVar11 + 0x18) & 0x30000) != 0x20000) &&
           ((*(uint *)(*piVar11 + 0x18) & 0xe000) == 0xa000)) {
          if (uVar4 <= param_8) goto LAB_0c33f538;
          bVar2 = true;
          goto LAB_0c33edfa;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uint)(iVar10 - iVar5 >> 2));
    }
    if (uVar4 <= param_8) goto LAB_0c33f4fc;
    bVar2 = false;
  }
LAB_0c33edfa:
  if (param_13 == '\0') {
    if (param_12 == '\x01') {
      while (param_8 < (uint)(iVar10 - iVar5 >> 2)) {
        iVar10 = *(int *)(iVar5 + param_8 * 4);
        func_0x0c595e30(&fStack_174,iVar10 + 0xe4,0x11c);
        if (uVar3 - 1 == param_8) {
          fVar12 = (float)((ulonglong)uVar19 >> 0x20);
          uVar19 = CONCAT44(fVar12,(float)uVar19 - fVar12);
        }
        if ((-1 < (int)(*(uint *)(iVar10 + 0x18) << 9)) &&
           (((*(uint *)(iVar10 + 0x18) & 0x30000) != 0x20000 ||
            ((iVar5 = FUN_0c33c788(iVar10,param_9), iVar5 == 0 &&
             ((*(uint *)(iVar10 + 0x18) & 0x30000) != 0x20000)))))) {
          FUN_0c33d540(auStack_17c,iVar10,param_9);
          if (cStack_178 == '\x03') {
            param_7[9] = (uint)((float)param_7[9] + (float)param_7[8] / (float)(longlong)iVar9);
          }
          FUN_0c33d624(auStack_17c,iVar10,param_9);
          if (cStack_178 == '\x03') {
            param_7[9] = (uint)((float)param_7[9] + (float)param_7[8] / (float)(longlong)iVar9);
          }
          fVar12 = (float)FUN_0c33cc70(param_5,iVar10,param_9);
          param_7[10] = param_4;
          param_7[9] = (uint)((float)param_7[9] + fVar12 + (float)uVar19 + fStack_124);
        }
        uVar3 = param_7[4];
        param_8 = param_8 + 1;
        if (uVar3 <= param_8) {
          fVar14 = 0.0;
          fVar12 = fVar14;
          goto LAB_0c33ef60;
        }
        iVar5 = *(int *)(param_6 + 0x208);
        iVar10 = *(int *)(param_6 + 0x20c);
      }
    }
    else {
      fVar14 = 0.0;
      fVar12 = fVar14;
      while (param_8 < (uint)(iVar10 - iVar5 >> 2)) {
        iVar10 = *(int *)(iVar5 + param_8 * 4);
        if (param_8 == uVar4 - 1) {
          fVar15 = (float)((ulonglong)uVar19 >> 0x20);
          uVar19 = CONCAT44(fVar15,(float)uVar19 - fVar15);
        }
        if (-1 < (int)(*(uint *)(iVar10 + 0x18) << 9)) {
          if (((*(uint *)(iVar10 + 0x18) & 0x30000) != 0x20000) ||
             ((iVar5 = FUN_0c33c788(iVar10,param_9), iVar5 == 0 &&
              ((*(uint *)(iVar10 + 0x18) & 0x30000) != 0x20000)))) {
            FUN_0c33d540(auStack_17c,iVar10,param_9);
            if (cStack_178 == '\x03') {
              param_7[9] = (uint)((float)param_7[9] + (float)param_7[8] / (float)(longlong)iVar9);
            }
            FUN_0c33d624(auStack_17c,iVar10,param_9);
            if (cStack_178 == '\x03') {
              param_7[9] = (uint)((float)param_7[9] + (float)param_7[8] / (float)(longlong)iVar9);
            }
            fVar20 = *(float *)(iVar10 + (uint)*(byte *)(param_9 + 0x2cd9f548) * 4 + 0x1e4);
            fVar15 = (float)FUN_0c33c9b8(param_5,iVar10,param_9);
            fVar16 = (float)FUN_0c33cb14(param_5,iVar10,param_9);
            param_7[9] = (uint)((float)param_7[9] + fVar15 + fVar16 + fVar20 + (float)uVar19);
            if (!bVar2) {
              fVar20 = *(float *)(iVar10 + (uint)*(byte *)(uVar7 + 0x2cd9f548) * 4 + 0x1e4);
              uVar4 = param_7[10];
              fVar15 = (float)FUN_0c33c9b8(param_5,iVar10,uVar7);
              fVar16 = (float)FUN_0c33cb14(param_5,iVar10,uVar7);
              uVar3 = FUN_0c33bb30(uVar4,fVar15 + fVar16 + fVar20);
              uVar4 = param_7[4];
              param_7[10] = uVar3;
              goto LAB_0c33eef2;
            }
            fVar15 = (float)FUN_0c33e734(iVar10,param_14);
            fVar16 = (float)FUN_0c33c9b8(param_5,iVar10,0);
            fVar17 = *(float *)(iVar10 + 0x1e8);
            fVar20 = (float)FUN_0c33cc70(param_5,iVar10,0);
            fVar14 = (float)FUN_0c33bb30(fVar14,fVar16 + fVar15);
            fVar12 = (float)FUN_0c33bb30(fVar12,(fVar20 + fVar17) - (fVar16 + fVar15));
          }
          uVar4 = param_7[4];
        }
LAB_0c33eef2:
        param_8 = param_8 + 1;
        if (uVar4 <= param_8) goto LAB_0c33ef60;
        iVar5 = *(int *)(param_6 + 0x208);
        iVar10 = *(int *)(param_6 + 0x20c);
      }
    }
  }
  else {
    fVar14 = 0.0;
    fVar12 = fVar14;
    while (param_8 < (uint)(iVar10 - iVar5 >> 2)) {
      iVar10 = *(int *)(iVar5 + param_8 * 4);
      func_0x0c595e30(&fStack_174,iVar10 + 0xe4,0x11c);
      if (uVar3 - 1 == param_8) {
        fVar16 = (float)((ulonglong)uVar19 >> 0x20);
        uVar19 = CONCAT44(fVar16,(float)uVar19 - fVar16);
      }
      if (-1 < (int)(*(uint *)(iVar10 + 0x18) << 9)) {
        if ((*(uint *)(iVar10 + 0x18) & 0x30000) == 0x20000) {
          iVar5 = FUN_0c33c788(iVar10,param_9);
          if (iVar5 == 0) {
            if ((*(uint *)(iVar10 + 0x18) & 0x30000) != 0x20000) goto LAB_0c33f224;
            bVar1 = *(byte *)(param_9 + 0x2cd9f550);
            fVar20 = (&fStack_174)[bVar1];
            fVar16 = (float)FUN_0c33dbf0(param_6,param_9);
            FUN_0c33d2c0(fVar20 + fVar16 + fVar15,iVar10,(uint)bVar1);
          }
          else {
            fVar16 = (float)FUN_0c33c4a0(param_3,iVar10,param_9);
            fVar20 = (float)FUN_0c33dbf0(param_6,param_9);
            fVar17 = (float)FUN_0c33c9b8(param_5,iVar10,param_9);
            FUN_0c33d2c0(fVar17 + fVar20 + fVar16,iVar10,*(undefined1 *)(param_9 + 0x2cd9f550));
          }
        }
        else {
LAB_0c33f224:
          FUN_0c33d540(auStack_17c,iVar10,param_9);
          if (cStack_178 == '\x03') {
            fVar16 = (float)param_7[9] + (float)param_7[8] / (float)(longlong)iVar9;
            param_7[9] = (uint)fVar16;
          }
          else {
            fVar16 = (float)param_7[9];
          }
          FUN_0c33d2c0((&fStack_174)[*(byte *)(param_9 + 0x2cd9f550)] + fVar16,iVar10);
          FUN_0c33d624(auStack_17c,iVar10,param_9);
          if (cStack_178 == '\x03') {
            param_7[9] = (uint)((float)param_7[9] + (float)param_7[8] / (float)(longlong)iVar9);
          }
          fVar17 = *(float *)(iVar10 + (uint)*(byte *)(param_9 + 0x2cd9f548) * 4 + 0x1e4);
          fVar16 = (float)FUN_0c33c9b8(param_5,iVar10,param_9);
          fVar20 = (float)FUN_0c33cb14(param_5,iVar10,param_9);
          param_7[9] = (uint)((float)param_7[9] + fVar16 + fVar20 + fVar17 + (float)uVar19);
          if (bVar2) {
            fVar16 = (float)FUN_0c33e734(iVar10,param_14);
            fVar20 = (float)FUN_0c33c9b8(param_5,iVar10,0);
            fVar18 = *(float *)(iVar10 + 0x1e8);
            fVar17 = (float)FUN_0c33cc70(param_5,iVar10,0);
            fVar14 = (float)FUN_0c33bb30(fVar14,fVar20 + fVar16);
            fVar12 = (float)FUN_0c33bb30(fVar12,(fVar17 + fVar18) - (fVar20 + fVar16));
          }
          else {
            fVar17 = *(float *)(iVar10 + (uint)*(byte *)(uVar7 + 0x2cd9f548) * 4 + 0x1e4);
            uVar4 = param_7[10];
            fVar16 = (float)FUN_0c33c9b8(param_5,iVar10,uVar7);
            fVar20 = (float)FUN_0c33cb14(param_5,iVar10,uVar7);
            uVar4 = FUN_0c33bb30(uVar4,fVar16 + fVar20 + fVar17);
            param_7[10] = uVar4;
          }
        }
      }
      uVar3 = param_7[4];
      param_8 = param_8 + 1;
      if (uVar3 <= param_8) goto LAB_0c33ef60;
      iVar5 = *(int *)(param_6 + 0x208);
      iVar10 = *(int *)(param_6 + 0x20c);
    }
  }
LAB_0c33f5c6:
  FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
LAB_0c33ef60:
  param_7[9] = (uint)((float)param_7[9] + fVar13);
  if (!bVar2) {
    return;
  }
  goto LAB_0c33ef70;
}


