// FUN_0c2e4048 @ 0xc2e4048  (thumb)

void FUN_0c2e4048(float param_1,float param_2,float param_3,float param_4,int param_5,int param_6,
                 uint param_7,int param_8,char param_9,undefined4 param_10,undefined4 param_11,
                 undefined4 param_12,undefined4 param_13,int param_14)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint unaff_r10;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  char cStack_5a;
  char cStack_59;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  char cStack_4c;
  
  uVar6 = (uint)(*(int *)(param_5 + 0x18) << 0x1c) >> 0x1e;
  fVar11 = param_3;
  fVar9 = param_1;
  if (param_9 == '\x02') {
    if (uVar6 == 2) {
      uVar7 = 1;
      uVar6 = 3;
    }
    else {
      if (uVar6 != 3) goto LAB_0c2e4080;
      uVar7 = 0;
      uVar6 = 2;
    }
  }
  else {
LAB_0c2e4080:
    uVar7 = uVar6 - 2 & 0xff;
    if (1 < uVar7) {
      fVar11 = param_4;
      fVar9 = param_2;
    }
  }
  FUN_0c2de0cc(&fStack_50,param_6);
  fVar12 = fStack_50;
  if (cStack_4c != '\x01') {
    if (cStack_4c == '\x02') {
      fVar12 = fVar11 * fStack_50 * 0.01;
    }
    else {
      fVar12 = NAN;
    }
  }
  cVar5 = *(char *)(param_6 + 0x210);
  fVar11 = *(float *)(param_6 + 0x20c);
  if ((cVar5 == '\x03') || (cVar5 == '\0')) {
LAB_0c2e40cc:
    unaff_r10 = 0;
LAB_0c2e40d0:
    cVar5 = *(char *)(param_6 + 0x218);
    fVar11 = *(float *)(param_6 + 0x214);
    uVar8 = unaff_r10;
    if (cVar5 != '\x03') goto LAB_0c2e40de;
LAB_0c2e41f6:
    if ((NAN(fVar12)) || (NAN(fVar9))) {
      if (uVar7 < 2) {
        bVar2 = false;
LAB_0c2e4482:
        if (uVar8 != 0) {
          fVar9 = (float)FUN_0c2dea60(param_3,param_6,2);
          fVar11 = (float)FUN_0c2debe0(param_3,param_6,2);
          fVar9 = fVar9 + fVar11;
          fVar11 = *(float *)(param_6 + 0x20c);
          if (*(char *)(param_6 + 0x210) != '\x01') {
            if (*(char *)(param_6 + 0x210) == '\x02') {
              fVar11 = param_3 * fVar11 * 0.01;
            }
            else {
LAB_0c2e4618:
              fVar11 = NAN;
            }
          }
          goto LAB_0c2e41cc;
        }
        fVar11 = NAN;
        fStack_58 = NAN;
        fStack_54 = NAN;
        cStack_5a = '\0';
        cStack_59 = '\0';
        fVar12 = (float)FUN_0c2dd720(param_3,param_6,2);
        fVar9 = (float)FUN_0c2dd720(param_3,param_6,0);
        if (bVar2) {
          fVar10 = *(float *)(param_6 + 0x214);
          if ((*(char *)(param_6 + 0x218) != '\x01') &&
             (fVar10 = fVar11, *(char *)(param_6 + 0x218) == '\x02')) {
            fVar10 = param_4 * *(float *)(param_6 + 0x214) * 0.01;
          }
          fVar11 = fVar10 + fVar9;
          cVar5 = '\x01';
          cStack_59 = '\x01';
          fStack_54 = fVar11;
        }
        else {
          cVar5 = '\0';
        }
        uVar3 = *(uint *)(param_5 + 0x18);
        uVar8 = 0;
        if ((uVar3 & 0x300000) == 0x200000) {
          fVar10 = *(float *)(param_6 + 0xd4);
          if (NAN(fVar11)) goto LAB_0c2e429c;
          if (NAN(fVar10)) goto LAB_0c2e42e2;
        }
        else {
          if (!NAN(param_1)) {
            cStack_5a = '\x02';
            fStack_58 = param_1;
          }
          fVar10 = *(float *)(param_6 + 0xd4);
          if (NAN(fVar11)) {
LAB_0c2e429c:
            if (!NAN(param_2)) {
              cStack_59 = '\x02';
              fVar11 = param_2;
              fStack_54 = param_2;
            }
          }
          if (NAN(fVar10)) goto LAB_0c2e42e2;
          cVar5 = cStack_59;
          if (1 < uVar7) goto LAB_0c2e42c6;
        }
        if (cVar5 == '\x01') {
          fStack_58 = fVar12 + (fVar11 - fVar9) * fVar10;
          cStack_5a = '\x01';
        }
      }
      else {
LAB_0c2e4212:
        fVar11 = NAN;
        cStack_5a = '\0';
        cStack_59 = '\0';
        fStack_58 = NAN;
        fStack_54 = NAN;
        fVar12 = (float)FUN_0c2dd720(param_3,param_6,2);
        fVar9 = (float)FUN_0c2dd720(param_3,param_6,0);
        if (uVar8 != 0) {
          fVar10 = *(float *)(param_6 + 0x20c);
          if ((*(char *)(param_6 + 0x210) != '\x01') &&
             (fVar10 = fVar11, *(char *)(param_6 + 0x210) == '\x02')) {
            fVar10 = param_3 * *(float *)(param_6 + 0x20c) * 0.01;
          }
          fVar11 = fVar12 + fVar10;
          cStack_5a = '\x01';
          fStack_58 = fVar11;
        }
        uVar3 = *(uint *)(param_5 + 0x18);
        if ((uVar3 & 0x300000) != 0x200000) {
          if ((!NAN(fVar11)) || (NAN(param_1))) {
            fVar11 = NAN;
            fVar10 = *(float *)(param_6 + 0xd4);
            bVar2 = false;
          }
          else {
            fVar11 = NAN;
            fVar10 = *(float *)(param_6 + 0xd4);
            bVar2 = false;
            cStack_5a = '\x02';
            fStack_58 = param_1;
          }
          goto LAB_0c2e429c;
        }
        if ((NAN(fVar11)) && (!NAN(param_1))) {
          cStack_5a = '\x02';
          fStack_58 = param_1;
        }
        fVar10 = *(float *)(param_6 + 0xd4);
        bVar2 = false;
        if (!NAN(fVar10)) {
LAB_0c2e42c6:
          if (cStack_5a == '\x01') {
            fStack_54 = (fStack_58 - fVar12) / fVar10 + fVar9;
            cStack_59 = cStack_5a;
          }
        }
      }
LAB_0c2e42e2:
      if (!NAN(param_1)) {
        param_7 = LZCOUNT(param_7 - 1);
      }
      if (NAN(param_1)) {
        param_7 = 0;
      }
      else {
        param_7 = param_7 >> 5;
      }
      uVar4 = *(uint *)(param_6 + 0x18) << 0x10;
      if ((*(uint *)(param_6 + 0x18) & 0xe000) == 0) {
        uVar4 = uVar3 << 0x13;
      }
      if (uVar4 >> 0x1d == 4) {
        if (cStack_5a == '\x01') {
          if (((!NAN(param_2)) && (cStack_59 != '\x01')) && (uVar7 < 2)) {
LAB_0c2e4648:
            if ((!bVar2) &&
               ((param_8 == 1 && (cStack_59 = '\x01', fStack_54 = param_2, !NAN(fVar10))))) {
              fStack_58 = (param_2 - fVar9) * fVar10;
              cStack_5a = '\x01';
            }
          }
        }
        else if (uVar7 < 2) {
          if ((!NAN(param_2)) && (cStack_59 != '\x01')) goto LAB_0c2e4648;
        }
        else if (((uVar8 == 0) && (param_7 != 0)) &&
                (cStack_5a = '\x01', fStack_58 = param_1, !NAN(fVar10))) {
          fStack_54 = (param_1 - fVar12) / fVar10;
          cStack_59 = '\x01';
        }
      }
      FUN_0c2dfac0(param_3,param_3,param_6,2,&cStack_5a,&fStack_58);
      FUN_0c2dfac0(param_4,param_3,param_6,0,&cStack_59,&fStack_54);
      FUN_0c2e33c4(fStack_58,fStack_54,param_3,param_4,param_6,param_9,cStack_5a,cStack_59,0,5,
                   param_10,param_11,param_12,param_13,param_14);
      uVar13 = *(undefined4 *)(param_6 + (uint)*(byte *)(uVar6 + 0x2ccfe488) * 4 + 0x1d8);
      fVar11 = (float)FUN_0c2dea60(param_3,param_6,uVar6);
      fVar9 = (float)FUN_0c2debe0(param_3,param_6,uVar6);
      FUN_0c2dc5a0(uVar13,fVar11 + fVar9);
      FUN_0c2ddc74(param_6);
      goto LAB_0c2e4150;
    }
  }
  else {
    if (cVar5 == '\x01') {
      if (!NAN(fVar11)) {
        iVar1 = (uint)(fVar11 < 0.0) << 0x1f;
        if (-1 < iVar1) {
          unaff_r10 = 1;
        }
        if (iVar1 < 0) {
          unaff_r10 = 0;
        }
        goto LAB_0c2e40d0;
      }
    }
    else if ((cVar5 == '\x02') && (!NAN(fVar11))) {
      if ((int)((uint)(fVar11 < 0.0) << 0x1f) < 0) goto LAB_0c2e40cc;
      unaff_r10 = (uint)!NAN(param_3);
      goto LAB_0c2e40d0;
    }
    cVar5 = *(char *)(param_6 + 0x218);
    unaff_r10 = 1;
    fVar11 = *(float *)(param_6 + 0x214);
    uVar8 = 1;
    if (cVar5 == '\x03') goto LAB_0c2e41f6;
LAB_0c2e40de:
    uVar8 = unaff_r10;
    if (cVar5 != '\0') {
      if (cVar5 == '\x01') {
        if ((!NAN(fVar11)) && ((int)((uint)(fVar11 < 0.0) << 0x1f) < 0)) goto LAB_0c2e41f6;
      }
      else if (((cVar5 == '\x02') && (!NAN(fVar11))) &&
              (((int)((uint)(fVar11 < 0.0) << 0x1f) < 0 || (NAN(param_4))))) goto LAB_0c2e41f6;
      if ((!NAN(fVar12)) && (!NAN(fVar9))) goto LAB_0c2e40fa;
      if (uVar7 < 2) {
        bVar2 = true;
        goto LAB_0c2e4482;
      }
      fVar9 = (float)FUN_0c2dea60(param_3,param_6,0);
      fVar11 = (float)FUN_0c2debe0(param_3,param_6,0);
      fVar9 = fVar9 + fVar11;
      fVar11 = *(float *)(param_6 + 0x214);
      if (*(char *)(param_6 + 0x218) != '\x01') {
        if (*(char *)(param_6 + 0x218) == '\x02') {
          fVar11 = param_4 * fVar11 * 0.01;
          goto LAB_0c2e41cc;
        }
        goto LAB_0c2e4618;
      }
LAB_0c2e41cc:
      FUN_0c2dc730(fVar11,fVar9);
      FUN_0c2ddc74(param_6);
      goto LAB_0c2e4150;
    }
    if ((NAN(fVar12)) || (NAN(fVar9))) {
      bVar2 = false;
      if (uVar7 < 2) goto LAB_0c2e4482;
      goto LAB_0c2e4212;
    }
  }
LAB_0c2e40fa:
  if ((NAN(*(float *)(param_6 + 0x128))) ||
     ((*(char *)(*(int *)(param_6 + 0x208) + 0x14) != '\0' &&
      (*(int *)(param_6 + 0x124) != param_14)))) {
    fVar11 = (float)FUN_0c2dea60(param_3,param_6,uVar6);
    fVar9 = (float)FUN_0c2debe0(param_3,param_6,uVar6);
    FUN_0c2dc730(fVar12,fVar11 + fVar9);
    FUN_0c2ddc74(param_6);
  }
LAB_0c2e4150:
  FUN_0c2ddc98(param_6,param_14);
  return;
}


