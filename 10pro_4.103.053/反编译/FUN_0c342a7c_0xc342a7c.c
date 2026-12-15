// FUN_0c342a7c @ 0xc342a7c  (thumb)

void FUN_0c342a7c(float param_1,float param_2,float param_3,float param_4,int param_5,int param_6,
                 int param_7,int param_8,char param_9,undefined4 param_10,undefined4 param_11,
                 undefined4 param_12,undefined4 param_13,int param_14)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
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
      uVar8 = 1;
      uVar6 = 3;
    }
    else {
      if (uVar6 != 3) goto LAB_0c342ad0;
      uVar8 = 0;
      uVar6 = 2;
    }
  }
  else {
LAB_0c342ad0:
    uVar8 = uVar6 - 2 & 0xff;
    if (1 < uVar8) {
      fVar11 = param_4;
      fVar9 = param_2;
    }
  }
  FUN_0c33d708(&fStack_50,param_6);
  fVar12 = fStack_50;
  if (cStack_4c != '\x01') {
    if (cStack_4c == '\x02') {
      fVar12 = fVar11 * fStack_50 * 0.01;
    }
    else {
      fVar12 = NAN;
    }
  }
  cVar7 = *(char *)(param_6 + 0x21c);
  fVar11 = *(float *)(param_6 + 0x218);
  if (cVar7 == '\x03') {
LAB_0c342e40:
    cVar7 = '\0';
  }
  else if (cVar7 != '\0') {
    if (cVar7 == '\x01') {
      if (!NAN(fVar11)) {
        iVar2 = (uint)(fVar11 < 0.0) << 0x1f;
        if (-1 < iVar2) {
          cVar7 = '\x01';
        }
        if (iVar2 < 0) {
          cVar7 = '\0';
        }
      }
    }
    else if ((cVar7 != '\x02') || (NAN(fVar11))) {
      cVar7 = '\x01';
    }
    else {
      if ((int)((uint)(fVar11 < 0.0) << 0x1f) < 0) goto LAB_0c342e40;
      cVar7 = !NAN(param_3);
    }
  }
  cVar4 = *(char *)(param_6 + 0x224);
  fVar11 = *(float *)(param_6 + 0x220);
  if (cVar4 == '\x03') goto LAB_0c342c4e;
  if (cVar4 == '\0') {
    if ((NAN(fVar12)) || (NAN(fVar9))) {
      bVar1 = false;
      if (uVar8 < 2) {
LAB_0c342ed8:
        if (cVar7 != '\0') {
          fVar9 = (float)FUN_0c33e040(param_3,param_6,2);
          fVar11 = (float)FUN_0c33e1c0(param_3,param_6,2);
          fVar9 = fVar9 + fVar11;
          fVar11 = *(float *)(param_6 + 0x218);
          if (*(char *)(param_6 + 0x21c) != '\x01') {
            if (*(char *)(param_6 + 0x21c) != '\x02') goto LAB_0c34307c;
            fVar11 = param_3 * fVar11 * 0.01;
          }
          goto LAB_0c342c2e;
        }
        fVar12 = NAN;
        fStack_58 = NAN;
        fStack_54 = NAN;
        cStack_5a = '\0';
        cStack_59 = '\0';
        fVar9 = (float)FUN_0c33cc70(param_3,param_6,2);
        fVar11 = (float)FUN_0c33cc70(param_3,param_6,0);
        if (bVar1) {
          fVar10 = *(float *)(param_6 + 0x220);
          if ((*(char *)(param_6 + 0x224) != '\x01') &&
             (fVar10 = fVar12, *(char *)(param_6 + 0x224) == '\x02')) {
            fVar10 = param_4 * *(float *)(param_6 + 0x220) * 0.01;
          }
          fVar12 = fVar10 + fVar11;
          cVar4 = '\x01';
          cStack_59 = '\x01';
          fStack_54 = fVar12;
        }
        else {
          cVar4 = '\0';
        }
        uVar3 = *(uint *)(param_5 + 0x18);
        if ((uVar3 & 0x300000) == 0x200000) {
          fVar10 = *(float *)(param_6 + 0xe0);
          if (NAN(fVar12)) goto LAB_0c342cfa;
          if (NAN(fVar10)) goto LAB_0c342d48;
        }
        else {
          if (!NAN(param_1)) {
            cStack_5a = '\x02';
            fStack_58 = param_1;
          }
          fVar10 = *(float *)(param_6 + 0xe0);
          if (NAN(fVar12)) {
LAB_0c342cfa:
            if (!NAN(param_2)) {
              cStack_59 = '\x02';
              fVar12 = param_2;
              fStack_54 = param_2;
            }
          }
          if (NAN(fVar10)) goto LAB_0c342d48;
          cVar4 = cStack_59;
          if (1 < uVar8) goto LAB_0c342d28;
        }
        if (cVar4 == '\x01') {
          fStack_58 = fVar9 + (fVar12 - fVar11) * fVar10;
          cStack_5a = '\x01';
        }
      }
      else {
LAB_0c342c6c:
        fVar12 = NAN;
        cStack_5a = '\0';
        cStack_59 = '\0';
        fStack_58 = NAN;
        fStack_54 = NAN;
        fVar9 = (float)FUN_0c33cc70(param_3,param_6,2);
        fVar11 = (float)FUN_0c33cc70(param_3,param_6,0);
        if (cVar7 != '\0') {
          fVar10 = *(float *)(param_6 + 0x218);
          if ((*(char *)(param_6 + 0x21c) != '\x01') &&
             (fVar10 = fVar12, *(char *)(param_6 + 0x21c) == '\x02')) {
            fVar10 = param_3 * *(float *)(param_6 + 0x218) * 0.01;
          }
          fVar12 = fVar9 + fVar10;
          cStack_5a = '\x01';
          fStack_58 = fVar12;
        }
        uVar3 = *(uint *)(param_5 + 0x18);
        if ((uVar3 & 0x300000) != 0x200000) {
          if ((!NAN(fVar12)) || (NAN(param_1))) {
            fVar12 = NAN;
            fVar10 = *(float *)(param_6 + 0xe0);
            bVar1 = false;
          }
          else {
            fVar12 = NAN;
            fVar10 = *(float *)(param_6 + 0xe0);
            bVar1 = false;
            cStack_5a = '\x02';
            fStack_58 = param_1;
          }
          goto LAB_0c342cfa;
        }
        if ((NAN(fVar12)) && (!NAN(param_1))) {
          cStack_5a = '\x02';
          fStack_58 = param_1;
        }
        fVar10 = *(float *)(param_6 + 0xe0);
        bVar1 = false;
        if (!NAN(fVar10)) {
LAB_0c342d28:
          if (cStack_5a == '\x01') {
            fStack_54 = (fStack_58 - fVar9) / fVar10 + fVar11;
            cStack_59 = cStack_5a;
          }
        }
      }
LAB_0c342d48:
      uVar5 = *(uint *)(param_6 + 0x18) << 0x10;
      if ((*(uint *)(param_6 + 0x18) & 0xe000) == 0) {
        uVar5 = uVar3 << 0x13;
      }
      if (uVar5 >> 0x1d == 4) {
        if (cStack_5a == '\x01') {
          if (((!NAN(param_2)) && (cStack_59 != '\x01')) && (uVar8 < 2)) {
LAB_0c3430b0:
            if ((!bVar1) &&
               ((param_8 == 1 && (cStack_59 = '\x01', fStack_54 = param_2, !NAN(fVar10))))) {
              fStack_58 = (param_2 - fVar11) * fVar10;
              cStack_5a = '\x01';
            }
          }
        }
        else if (uVar8 < 2) {
          if ((!NAN(param_2)) && (cStack_59 != '\x01')) goto LAB_0c3430b0;
        }
        else if (((cVar7 == '\0') && (!NAN(param_1) && param_7 == 1)) &&
                (cStack_5a = '\x01', fStack_58 = param_1, !NAN(fVar10))) {
          fStack_54 = (param_1 - fVar9) / fVar10;
          cStack_59 = '\x01';
        }
      }
      FUN_0c33e828(param_3,param_3,param_6,2,&cStack_5a,&fStack_58);
      FUN_0c33e828(param_4,param_3,param_6,0,&cStack_59,&fStack_54);
      FUN_0c341ffc(fStack_58,fStack_54,param_3,param_4,param_6,param_9,cStack_5a,cStack_59,0,5,
                   param_10,param_11,param_12,param_13,param_14);
      uVar13 = *(undefined4 *)(param_6 + (uint)*(byte *)(uVar6 + 0x2cd9f548) * 4 + 0x1e4);
      fVar11 = (float)FUN_0c33e040(param_3,param_6,uVar6);
      fVar9 = (float)FUN_0c33e1c0(param_3,param_6,uVar6);
      FUN_0c33bb30(uVar13,fVar11 + fVar9);
      FUN_0c33d2b0(param_6);
      goto FUN_0c33d2d4;
    }
  }
  else {
    if (cVar4 == '\x01') {
      if ((!NAN(fVar11)) && ((int)((uint)(fVar11 < 0.0) << 0x1f) < 0)) goto LAB_0c342c4e;
    }
    else if (((cVar4 == '\x02') && (!NAN(fVar11))) &&
            (((int)((uint)(fVar11 < 0.0) << 0x1f) < 0 || (NAN(param_4))))) {
LAB_0c342c4e:
      if ((NAN(fVar12)) || (NAN(fVar9))) {
        if (1 < uVar8) goto LAB_0c342c6c;
        bVar1 = false;
        goto LAB_0c342ed8;
      }
      goto LAB_0c342b5a;
    }
    if ((NAN(fVar12)) || (NAN(fVar9))) {
      if (uVar8 < 2) {
        bVar1 = true;
        goto LAB_0c342ed8;
      }
      fVar9 = (float)FUN_0c33e040(param_3,param_6,0);
      fVar11 = (float)FUN_0c33e1c0(param_3,param_6,0);
      fVar9 = fVar9 + fVar11;
      fVar11 = *(float *)(param_6 + 0x220);
      if (*(char *)(param_6 + 0x224) != '\x01') {
        if (*(char *)(param_6 + 0x224) == '\x02') {
          fVar11 = param_4 * fVar11 * 0.01;
        }
        else {
LAB_0c34307c:
          fVar11 = NAN;
        }
      }
LAB_0c342c2e:
      FUN_0c33bcc0(fVar11,fVar9);
      FUN_0c33d2b0(param_6);
      goto FUN_0c33d2d4;
    }
  }
LAB_0c342b5a:
  if ((NAN(*(float *)(param_6 + 0x134))) ||
     ((iVar2 = FUN_0c33bd6c(*(undefined4 *)(param_6 + 0x214),0), iVar2 != 0 &&
      (*(int *)(param_6 + 0x130) != param_14)))) {
    fVar11 = (float)FUN_0c33e040(param_3,param_6,uVar6);
    fVar9 = (float)FUN_0c33e1c0(param_3,param_6,uVar6);
    FUN_0c33bcc0(fVar12,fVar11 + fVar9);
    FUN_0c33d2b0(param_6);
  }
FUN_0c33d2d4:
  *(int *)(param_6 + 0x130) = param_14;
  return;
}


