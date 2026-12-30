// FUN_0c2e4a18 @ 0xc2e4a18  (thumb)

float FUN_0c2e4a18(float param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *piVar6;
  int *unaff_r9;
  undefined1 unaff_r10;
  uint uVar7;
  int unaff_r11;
  char in_OV;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float in_s15;
  undefined4 unaff_s16;
  undefined8 unaff_d9;
  float unaff_s20;
  
code_r0x0c2e4a18:
  piVar6 = unaff_r9;
  if (in_OV != '\0') goto LAB_0c2e4de2;
  if ((param_4 == 3) || (param_4 == 0)) {
    if (*(int *)(unaff_r7 + 0x14) != 1) {
LAB_0c2e4de8:
      cVar4 = !NAN(unaff_s20) << 1;
LAB_0c2e4df8:
      *(float *)(unaff_r7 + 0x40) = unaff_s20;
      *(char *)(unaff_r7 + 0x3e) = cVar4;
      goto LAB_0c2e47e0;
    }
LAB_0c2e4dbe:
    if (((*(uint *)(unaff_r7 + 0x10) & 0xc0000) != 0) && (*(int *)(unaff_r7 + 0xc) != 0)) {
LAB_0c2e4de2:
      if ((param_4 != 3) && (param_4 != 0)) {
        if (param_4 == 1) goto LAB_0c2e4f3c;
        if (param_4 == 2) goto LAB_0c2e4e58;
        goto LAB_0c2e4a34;
      }
      goto LAB_0c2e4de8;
    }
    uVar7 = *(uint *)(unaff_r4 + 0x18) << 0x10;
    if ((*(uint *)(unaff_r4 + 0x18) & 0xe000) == 0) {
      uVar7 = *(int *)(unaff_r8 + 0x18) << 0x13;
    }
    if (uVar7 >> 0x1d != 4) goto LAB_0c2e4de2;
    *(float *)(unaff_r7 + 4) = param_1;
    *(int *)(unaff_r7 + 8) = param_5;
    FUN_0c2ddf04(unaff_r7 + 0x48,unaff_r4);
    param_1 = *(float *)(unaff_r7 + 4);
    iVar5 = *(int *)(unaff_r7 + 8);
    if (*(char *)(unaff_r7 + 0x4c) == '\x03') {
LAB_0c2e506c:
      in_s15 = *(float *)(unaff_r11 + 0x20c);
      param_4 = (uint)*(byte *)(iVar5 + 4);
      goto LAB_0c2e4de2;
    }
    FUN_0c2ddfe8(unaff_r7 + 0x50,unaff_r4);
    param_1 = *(float *)(unaff_r7 + 4);
    iVar5 = *(int *)(unaff_r7 + 8);
    if (*(char *)(unaff_r7 + 0x54) == '\x03') goto LAB_0c2e506c;
    *(float *)(unaff_r7 + 0x40) = unaff_s20;
    uVar3 = 1;
  }
  else {
    if (param_4 == 1) {
      if ((!NAN(in_s15)) && ((int)((uint)(in_s15 < 0.0) << 0x1f) < 0)) {
        if (*(int *)(unaff_r7 + 0x14) == 1) goto LAB_0c2e4dbe;
LAB_0c2e4f3c:
        if ((!NAN(in_s15)) && ((int)((uint)(in_s15 < 0.0) << 0x1f) < 0)) goto LAB_0c2e4de8;
      }
      param_1 = param_1 + in_s15;
      *(float *)(unaff_r7 + 0x40) = param_1;
    }
    else {
      if (param_4 == 2) {
        if (NAN(in_s15)) {
LAB_0c2e4e7a:
          param_1 = param_1 + unaff_s20 * in_s15 * 0.01;
          *(float *)(unaff_r7 + 0x40) = param_1;
          if (*(int *)(unaff_r7 + 0x14) != 1) {
            uVar3 = 0;
            goto LAB_0c2e4a4e;
          }
          goto LAB_0c2e4a40;
        }
        if (((int)((uint)(in_s15 < 0.0) << 0x1f) < 0) && (*(int *)(unaff_r7 + 0x14) == 1))
        goto LAB_0c2e4dbe;
LAB_0c2e4e58:
        if (NAN(in_s15)) goto LAB_0c2e4e7a;
        if ((int)((uint)(in_s15 < 0.0) << 0x1f) < 0) goto LAB_0c2e4de8;
        if (!NAN(unaff_s20)) goto LAB_0c2e4e7a;
        cVar4 = '\0';
        goto LAB_0c2e4df8;
      }
LAB_0c2e4a34:
      param_1 = param_1 + NAN;
      *(float *)(unaff_r7 + 0x40) = param_1;
    }
LAB_0c2e4a40:
    if (NAN(param_1)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
LAB_0c2e4a4e:
  *(undefined1 *)(unaff_r7 + 0x3e) = uVar3;
LAB_0c2e47e0:
  do {
    FUN_0c2dfac0(unaff_r4);
    FUN_0c2dfac0(unaff_r4);
    iVar5 = unaff_r4 + (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + unaff_r6) * 8;
    fVar13 = *(float *)(iVar5 + 0x20c);
    cVar4 = *(char *)(iVar5 + 0x210);
    if ((cVar4 == '\x03') || (cVar4 == '\0')) {
LAB_0c2e48c4:
      uVar7 = *(uint *)(unaff_r4 + 0x18) << 0x10;
      if ((*(uint *)(unaff_r4 + 0x18) & 0xe000) == 0) {
        uVar7 = *(int *)(unaff_r8 + 0x18) << 0x13;
      }
      if ((uVar7 >> 0x1d != 4) ||
         (FUN_0c2ddf04(unaff_r7 + 0x48,unaff_r4), *(char *)(unaff_r7 + 0x4c) == '\x03'))
      goto LAB_0c2e482a;
      FUN_0c2ddfe8(unaff_r7 + 0x50,unaff_r4);
      bVar1 = *(byte *)(unaff_r8 + 0x120);
      uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
      uVar3 = *(undefined1 *)(unaff_r7 + 0x3e);
      uVar2 = *(undefined1 *)(unaff_r7 + 0x3f);
    }
    else {
      if (cVar4 == '\x01') {
        if ((!NAN(fVar13)) && ((int)((uint)(fVar13 < 0.0) << 0x1f) < 0)) goto LAB_0c2e48c4;
      }
      else if (((cVar4 == '\x02') && (!NAN(fVar13))) &&
              (((int)((uint)(fVar13 < 0.0) << 0x1f) < 0 || (NAN(unaff_s20))))) goto LAB_0c2e48c4;
LAB_0c2e482a:
      bVar1 = *(byte *)(unaff_r8 + 0x120);
      uVar9 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x44);
      uVar3 = *(undefined1 *)(unaff_r7 + 0x3e);
      uVar2 = *(undefined1 *)(unaff_r7 + 0x3f);
    }
    FUN_0c2e33c4(uVar9,uVar11,unaff_s16,unaff_r4,bVar1 & 3,uVar3,uVar2);
    FUN_0c2ddcbc();
    fVar13 = (float)((ulonglong)unaff_d9 >> 0x20);
    if (*(int **)(unaff_r7 + 0x28) == piVar6) {
      return fVar13;
    }
    unaff_r9 = piVar6 + 1;
    unaff_r4 = *piVar6;
    fVar8 = (float)FUN_0c2dff98(*(undefined4 *)(unaff_r4 + 0x128),unaff_r4);
    fVar12 = *(float *)(*(int *)(unaff_r7 + 0x34) + 0x20);
    fVar10 = fVar8;
    if (!NAN(fVar12)) {
      if (fVar12 < 0.0) {
        fVar12 = (float)FUN_0c2de520();
        fVar12 = -(fVar12 * fVar8);
        if (fVar12 != 0.0) {
          fVar10 = *(float *)(*(int *)(unaff_r7 + 0x34) + 0xc);
          if (fVar10 != 0.0) {
            fVar12 = fVar12 * (*(float *)(*(int *)(unaff_r7 + 0x34) + 0x20) / fVar10);
          }
          goto LAB_0c2e49ac;
        }
      }
      else if ((fVar12 != 0.0) && (fVar12 = (float)FUN_0c2de4d8(), fVar12 != 0.0)) {
        fVar12 = (*(float *)(*(int *)(unaff_r7 + 0x34) + 0x20) /
                 *(float *)(*(int *)(unaff_r7 + 0x34) + 8)) * fVar12;
LAB_0c2e49ac:
        uVar9 = FUN_0c2dff98(fVar8 + fVar12,unaff_r4);
        fVar10 = (float)FUN_0c2dea60(unaff_s16);
        fVar12 = (float)FUN_0c2debe0(unaff_s16,unaff_r4);
        fVar10 = (float)FUN_0c2dc5a0(uVar9,fVar12 + fVar10);
      }
    }
    fVar12 = (float)FUN_0c2dd720(unaff_s16,unaff_r4);
    unaff_d9 = CONCAT44(fVar13 + (fVar10 - fVar8),fVar12);
    param_1 = (float)FUN_0c2dd720(unaff_s16,unaff_r4);
    fVar13 = *(float *)(unaff_r4 + 0xd4);
    *(float *)(unaff_r7 + 0x44) = fVar12 + fVar10;
    *(undefined1 *)(unaff_r7 + 0x3f) = unaff_r10;
    if (NAN(fVar13)) break;
    *(float *)(unaff_r7 + 0x40) = param_1 + fVar13 * ((fVar12 + fVar10) - fVar12);
    *(undefined1 *)(unaff_r7 + 0x3e) = unaff_r10;
    piVar6 = unaff_r9;
  } while( true );
  in_OV = NAN(unaff_s20);
  unaff_r11 = unaff_r4 + (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + unaff_r6) * 8;
  in_s15 = *(float *)(unaff_r11 + 0x20c);
  param_4 = (uint)*(byte *)(unaff_r11 + 0x210);
  param_5 = unaff_r11 + 0x20c;
  goto code_r0x0c2e4a18;
}


