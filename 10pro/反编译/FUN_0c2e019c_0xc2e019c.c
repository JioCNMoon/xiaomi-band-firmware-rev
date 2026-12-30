// FUN_0c2e019c @ 0xc2e019c  (thumb)

void FUN_0c2e019c(float param_1,float param_2,float param_3,float param_4,undefined4 param_5,
                 float param_6,uint *param_7,float param_8,float param_9,byte param_10,char param_11
                 ,char param_12,byte param_13,undefined4 param_14)

{
  byte bVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  int *piVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fStack_17c;
  undefined1 auStack_174 [4];
  char cStack_170;
  float fStack_16c;
  char cStack_168;
  float fStack_11c;
  
  uVar7 = (uint)param_10;
  fVar14 = (float)FUN_0c2dea60(param_2,param_6,param_9);
  fVar15 = (float)FUN_0c2debe0(param_2,param_6,param_9);
  if (param_11 == '\x02') {
    fVar17 = (float)param_7[8];
    fVar9 = 0.0;
    if (fVar17 != 0.0 && fVar17 < 0.0 == NAN(fVar17)) {
      fVar2 = *(float *)((int)param_6 + (uint)*(byte *)((int)param_9 + 0x2ccfe488) * 4 + 0xc4);
      if (fVar2 == NAN) {
        pfVar6 = (float *)0x2ccfe470;
        fStack_17c = fRam2ccfe470;
        fVar9 = fRam2ccfe470;
        if (cRam2ccfe474 != '\x01') {
          if (cRam2ccfe474 != '\x02') goto LAB_0c2e08a8;
          fVar9 = fRam2ccfe470 * param_1 * 0.01;
        }
        if (NAN(fVar9)) goto LAB_0c2e08a8;
LAB_0c2e0a50:
        fVar9 = *pfVar6;
        if (*(char *)(pfVar6 + 1) != '\x01') {
          if (*(char *)(pfVar6 + 1) == '\x02') {
LAB_0c2e0570:
            fVar9 = param_1 * fVar9 * 0.01;
          }
          else {
            fVar9 = NAN;
          }
        }
      }
      else if (fVar2 != NAN) {
        if (fVar2 == NAN) {
          if (!NAN(param_1 * 0.0 * 0.01)) goto LAB_0c2e0570;
        }
        else if (!NAN(fVar2)) {
          uVar12 = (uint)fVar2 & 0xbfffffff;
          if (((uint)fVar2 & 0x40000000) == 0) {
            if (!NAN((float)(uVar12 + 0x20000000))) {
              if ((uint)fVar2 < 0x7faaaaab) goto LAB_0c2e0556;
              if (!NAN(fVar2)) {
                fVar9 = (float)(uVar12 + 0x20000000);
                goto LAB_0c2e057c;
              }
              goto LAB_0c2e0a90;
            }
          }
          else if (!NAN(param_1 * (float)(uVar12 + 0x20000000) * 0.01)) {
LAB_0c2e0556:
            if (!NAN(fVar2)) {
              fVar9 = (float)(uVar12 + 0x20000000);
              if (((uint)fVar2 & 0x40000000) != 0) goto LAB_0c2e0570;
              goto LAB_0c2e057c;
            }
LAB_0c2e0a90:
            pfVar6 = (float *)0x2ccfe478;
            goto LAB_0c2e0a50;
          }
        }
LAB_0c2e08a8:
        param_7[8] = 0;
        goto LAB_0c2e01fe;
      }
LAB_0c2e057c:
      uVar12 = FUN_0c2dc5a0(0,((fVar9 - fVar14) - fVar15) - (param_3 - fVar17));
      param_7[8] = uVar12;
    }
  }
LAB_0c2e01fe:
  fVar2 = (float)param_7[4];
  fVar9 = param_6;
  fVar17 = param_9;
  if ((uint)param_8 < (uint)fVar2) {
    fVar11 = 0.0;
    fVar8 = param_8;
    fVar10 = param_8;
    do {
      fVar19 = (float)(uint)param_13;
      if ((uint)(*(int *)((int)param_6 + 0x200) - *(int *)((int)param_6 + 0x1fc) >> 2) <=
          (uint)fVar10) goto LAB_0c2e0a94;
      fVar8 = *(float *)(*(int *)((int)param_6 + 0x1fc) + (int)fVar10 * 4);
      if ((*(uint *)((int)fVar8 + 0x18) & 0x30000) != 0x20000) {
        FUN_0c2ddf04(&fStack_16c,fVar8,param_9);
        if (cStack_168 == '\x03') {
          fVar11 = (float)((int)fVar11 + 1);
        }
        FUN_0c2ddfe8(&fStack_16c,fVar8,param_9);
        fVar2 = (float)param_7[4];
        if (cStack_168 == '\x03') {
          fVar11 = (float)((int)fVar11 + 1);
        }
      }
      fVar10 = (float)((int)fVar10 + 1);
    } while ((uint)fVar10 < (uint)fVar2);
    if (fVar11 == 0.0) goto LAB_0c2e04c8;
    param_1 = 0.0;
    fVar16 = param_1;
    fStack_17c = fVar11;
  }
  else {
LAB_0c2e04c8:
    switch((uint)(*(int *)((int)param_6 + 0x18) << 0x19) >> 0x1d) {
    case 1:
      param_1 = 0.0;
      fVar16 = (float)param_7[8] * 0.5;
      fStack_17c = 0.0;
      break;
    case 2:
      fVar16 = (float)param_7[8];
      param_1 = 0.0;
      fStack_17c = 0.0;
      break;
    case 3:
      if (*param_7 < 2) goto LAB_0c2e0840;
      param_1 = (float)FUN_0c2dc5a0(param_7[8],0);
      fVar16 = 0.0;
      param_1 = param_1 / (float)(*param_7 - 1);
      fVar2 = (float)param_7[4];
      fStack_17c = 0.0;
      break;
    case 4:
      param_1 = (float)param_7[8] / (float)*param_7;
      fStack_17c = 0.0;
      fVar16 = param_1 * 0.5;
      break;
    case 5:
      param_1 = (float)param_7[8] / (float)(*param_7 + 1);
      fStack_17c = 0.0;
      fVar16 = param_1;
      break;
    default:
LAB_0c2e0840:
      param_1 = 0.0;
      fStack_17c = 0.0;
      fVar16 = param_1;
    }
  }
  fVar14 = fVar16 + fVar14;
  fVar8 = 0.0;
  param_7[9] = (uint)fVar14;
  param_7[10] = 0;
  if ((int)(*(uint *)((int)param_6 + 0x18) << 0x1c) < 0) {
    if ((*(uint *)((int)param_6 + 0x18) & 0x1c00) == 0x1400) {
      if ((uint)fVar2 <= (uint)param_8) {
        param_7[9] = (uint)(fVar14 + fVar15);
LAB_0c2e0454:
        param_7[10] = (uint)fVar8;
        return;
      }
      iVar3 = *(int *)((int)param_6 + 0x1fc);
      fVar14 = 1.4013e-45;
      iVar5 = *(int *)((int)param_6 + 0x200) - iVar3;
      goto joined_r0x0c2e05ae;
    }
    iVar3 = *(int *)((int)param_6 + 0x1fc);
    iVar5 = *(int *)((int)param_6 + 0x200) - iVar3;
    if (*(int *)((int)param_6 + 0x200) != iVar3) {
      uVar12 = 0;
      piVar13 = (int *)(iVar3 + -4);
      do {
        piVar13 = piVar13 + 1;
        if (((*(uint *)(*piVar13 + 0x18) & 0x30000) != 0x20000) &&
           ((*(uint *)(*piVar13 + 0x18) & 0xe000) == 0xa000)) {
          if ((uint)param_8 < (uint)fVar2) {
            fVar14 = 1.4013e-45;
            goto joined_r0x0c2e05ae;
          }
          param_2 = 0.0;
          param_7[9] = (uint)(fVar14 + fVar15);
          param_4 = param_2;
          goto LAB_0c2e0450;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < (uint)(iVar5 >> 2));
      if ((uint)param_8 < (uint)fVar2) {
        fVar14 = 0.0;
        goto joined_r0x0c2e05ae;
      }
      goto LAB_0c2e08b0;
    }
  }
  if ((uint)fVar2 <= (uint)param_8) {
LAB_0c2e08b0:
    param_7[9] = (uint)(fVar14 + fVar15);
    return;
  }
  iVar3 = *(int *)((int)param_6 + 0x1fc);
  fVar14 = 0.0;
  iVar5 = *(int *)((int)param_6 + 0x200) - iVar3;
joined_r0x0c2e05ae:
  if ((float)(uint)param_13 == 0.0) {
    if (param_12 != '\x01') {
      param_2 = 0.0;
      fVar10 = 5.908666e-12;
      fVar8 = param_8;
      param_4 = param_2;
      goto LAB_0c2e03ec;
    }
    while (fVar8 = param_8, fVar17 = fVar2, fVar10 = param_6, fVar11 = fVar14, fVar19 = param_9,
          (uint)param_8 < (uint)(iVar5 >> 2)) {
      fVar9 = *(float *)(iVar3 + (int)param_8 * 4);
      func_0x0c4c8db0(&fStack_16c,(int)fVar9 + 0xd8,0x11c);
      if (-1 < (int)(*(uint *)((int)fVar9 + 0x18) << 9)) {
        if (((*(uint *)((int)fVar9 + 0x18) & 0x30000) != 0x20000) ||
           ((iVar3 = FUN_0c2dd238(fVar9,param_9), iVar3 == 0 &&
            ((*(uint *)((int)fVar9 + 0x18) & 0x30000) != 0x20000)))) {
          FUN_0c2ddf04(auStack_174,fVar9,param_9);
          if (cStack_170 == '\x03') {
            param_7[9] = (uint)((float)param_7[9] +
                               (float)param_7[8] / (float)(longlong)(int)fStack_17c);
          }
          FUN_0c2ddfe8(auStack_174,fVar9,param_9);
          if (cStack_170 == '\x03') {
            param_7[9] = (uint)((float)param_7[9] +
                               (float)param_7[8] / (float)(longlong)(int)fStack_17c);
          }
          fVar17 = (float)FUN_0c2dd720(param_5,fVar9,param_9);
          param_7[10] = (uint)param_4;
          param_7[9] = (uint)((float)param_7[9] + fVar17 + param_1 + fStack_11c);
        }
        fVar2 = (float)param_7[4];
      }
      param_8 = (float)((int)param_8 + 1);
      if ((uint)fVar2 <= (uint)param_8) {
        param_2 = 0.0;
        param_4 = param_2;
LAB_0c2e043e:
        param_7[9] = (uint)((float)param_7[9] + fVar15);
        if (fVar14 == 0.0) {
          return;
        }
LAB_0c2e0450:
        fVar8 = param_2 + param_4;
        goto LAB_0c2e0454;
      }
      iVar3 = *(int *)((int)param_6 + 0x1fc);
      iVar5 = *(int *)((int)param_6 + 0x200) - iVar3;
    }
  }
  else {
    param_2 = 0.0;
    fVar19 = 5.9086694e-12;
    fVar8 = param_8;
    param_4 = param_2;
    while (fVar10 = param_8, fVar11 = fVar2, (uint)param_8 < (uint)(iVar5 >> 2)) {
      fVar8 = *(float *)(iVar3 + (int)param_8 * 4);
      func_0x0c4c8db0(&fStack_16c,(int)fVar8 + 0xd8,0x11c);
      if (-1 < (int)(*(uint *)((int)fVar8 + 0x18) << 9)) {
        if ((*(uint *)((int)fVar8 + 0x18) & 0x30000) == 0x20000) {
          iVar3 = FUN_0c2dd238(fVar8,param_9);
          if (iVar3 == 0) {
            if ((*(uint *)((int)fVar8 + 0x18) & 0x30000) != 0x20000) goto LAB_0c2e0712;
            bVar1 = *(byte *)((int)param_9 + 0x2ccfe490);
            fVar10 = (&fStack_16c)[bVar1];
            fVar2 = (float)FUN_0c2de628(param_6,param_9);
            FUN_0c2ddc84(fVar10 + fVar2 + fVar16,fVar8,(uint)bVar1);
          }
          else {
            fVar2 = (float)FUN_0c2dcf50(param_3,fVar8,param_9);
            fVar10 = (float)FUN_0c2de628(param_6,param_9);
            fVar11 = (float)FUN_0c2dd468(param_5,fVar8,param_9);
            FUN_0c2ddc84(fVar11 + fVar10 + fVar2,fVar8,*(undefined1 *)((int)param_9 + 0x2ccfe490));
          }
        }
        else {
LAB_0c2e0712:
          FUN_0c2ddf04(auStack_174,fVar8,param_9);
          if (cStack_170 == '\x03') {
            fVar2 = (float)param_7[9] + (float)param_7[8] / (float)(longlong)(int)fStack_17c;
            param_7[9] = (uint)fVar2;
          }
          else {
            fVar2 = (float)param_7[9];
          }
          FUN_0c2ddc84((&fStack_16c)[*(byte *)((int)param_9 + 0x2ccfe490)] + fVar2,fVar8);
          FUN_0c2ddfe8(auStack_174,fVar8,param_9);
          if (cStack_170 == '\x03') {
            param_7[9] = (uint)((float)param_7[9] +
                               (float)param_7[8] / (float)(longlong)(int)fStack_17c);
          }
          fVar11 = *(float *)((int)fVar8 + (uint)*(byte *)((int)param_9 + 0x2ccfe488) * 4 + 0x1d8);
          fVar2 = (float)FUN_0c2dd468(param_5,fVar8,param_9);
          fVar10 = (float)FUN_0c2dd5c4(param_5,fVar8,param_9);
          param_7[9] = (uint)((float)param_7[9] + fVar2 + fVar10 + fVar11 + param_1);
          if (fVar14 == 0.0) {
            fVar11 = *(float *)((int)fVar8 + (uint)*(byte *)(uVar7 + 0x2ccfe488) * 4 + 0x1d8);
            uVar12 = param_7[10];
            fVar2 = (float)FUN_0c2dd468(param_5,fVar8,uVar7);
            fVar10 = (float)FUN_0c2dd5c4(param_5,fVar8,uVar7);
            uVar12 = FUN_0c2dc5a0(uVar12,fVar2 + fVar10 + fVar11);
            param_7[10] = uVar12;
          }
          else {
            fVar2 = (float)FUN_0c2df68c(fVar8,param_14);
            fVar10 = (float)FUN_0c2dd468(param_5,fVar8,0);
            fVar18 = *(float *)((int)fVar8 + 0x1dc);
            fVar11 = (float)FUN_0c2dd720(param_5,fVar8,0);
            param_4 = (float)FUN_0c2dc5a0(param_4,fVar10 + fVar2);
            param_2 = (float)FUN_0c2dc5a0(param_2,(fVar11 + fVar18) - (fVar10 + fVar2));
          }
        }
        fVar2 = (float)param_7[4];
      }
      param_8 = (float)((int)param_8 + 1);
      if ((uint)fVar2 <= (uint)param_8) goto LAB_0c2e043e;
      iVar3 = *(int *)((int)param_6 + 0x1fc);
      iVar5 = *(int *)((int)param_6 + 0x200) - iVar3;
    }
  }
LAB_0c2e0a94:
  fVar14 = (float)heapcheck();
  uVar4 = extraout_r1;
  do {
    fVar2 = (float)FUN_0c2dd468(param_5,fVar8,uVar4);
    fVar18 = *(float *)((int)fVar8 + 0x1dc);
    fVar16 = (float)FUN_0c2dd720(param_5,fVar8,0);
    param_4 = (float)FUN_0c2dc5a0(param_4,fVar2 + fVar14);
    param_2 = (float)FUN_0c2dc5a0(param_2,(fVar16 + fVar18) - (fVar2 + fVar14));
    fVar14 = fVar11;
    param_8 = fVar19;
    while( true ) {
      do {
        fVar2 = (float)param_7[4];
        do {
          param_8 = (float)((int)param_8 + 1);
          if ((uint)fVar2 <= (uint)param_8) goto LAB_0c2e043e;
          iVar3 = *(int *)((int)fVar9 + 0x1fc);
          iVar5 = *(int *)((int)fVar9 + 0x200) - iVar3;
LAB_0c2e03ec:
          fVar11 = fVar14;
          fVar19 = param_8;
          if ((uint)(iVar5 >> 2) <= (uint)param_8) goto LAB_0c2e0a94;
          fVar8 = *(float *)(iVar3 + (int)param_8 * 4);
        } while ((int)(*(uint *)((int)fVar8 + 0x18) << 9) < 0);
      } while (((*(uint *)((int)fVar8 + 0x18) & 0x30000) == 0x20000) &&
              ((iVar3 = FUN_0c2dd238(fVar8,fVar17), iVar3 != 0 ||
               ((*(uint *)((int)fVar8 + 0x18) & 0x30000) == 0x20000))));
      FUN_0c2ddf04(auStack_174,fVar8,fVar17);
      if (cStack_170 == '\x03') {
        param_7[9] = (uint)((float)param_7[9] + (float)param_7[8] / (float)(longlong)(int)fStack_17c
                           );
      }
      FUN_0c2ddfe8(auStack_174,fVar8,fVar17);
      if (cStack_170 == '\x03') {
        param_7[9] = (uint)((float)param_7[9] + (float)param_7[8] / (float)(longlong)(int)fStack_17c
                           );
      }
      fVar18 = *(float *)((int)fVar8 + (uint)*(byte *)((int)fVar10 + (int)fVar17) * 4 + 0x1d8);
      fVar2 = (float)FUN_0c2dd468(param_5,fVar8,fVar17);
      fVar16 = (float)FUN_0c2dd5c4(param_5,fVar8,fVar17);
      param_7[9] = (uint)((float)param_7[9] + fVar2 + fVar16 + fVar18 + param_1);
      if (fVar14 != 0.0) break;
      fVar19 = *(float *)((int)fVar8 + (uint)*(byte *)((int)fVar10 + uVar7) * 4 + 0x1d8);
      uVar12 = param_7[10];
      fVar2 = (float)FUN_0c2dd468(param_5,fVar8,uVar7);
      fVar11 = (float)FUN_0c2dd5c4(param_5,fVar8,uVar7);
      uVar12 = FUN_0c2dc5a0(uVar12,fVar2 + fVar11 + fVar19);
      param_7[10] = uVar12;
    }
    fVar14 = (float)FUN_0c2df68c(fVar8,param_14);
    uVar4 = 0;
  } while( true );
}


