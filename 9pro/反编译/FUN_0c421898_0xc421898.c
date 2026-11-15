//  @ 0xc421898  (thumb)

void FUN_0c421898(float param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  uint uVar5;
  int unaff_r11;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 unaff_d8;
  float unaff_s18;
  float fVar13;
  
  fVar6 = (float)func_0x0c3ef694();
  uVar5 = unaff_r6 - 2U & 0xff;
  iVar3 = func_0x0c3f017c();
  fVar10 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (iVar3 == 0) {
    iVar3 = func_0x0c3ef528();
    if ((iVar3 == 0) || (iVar3 = func_0x0c3ef5a0(), iVar3 == 0)) {
      fVar7 = NAN;
    }
    else {
      fVar9 = *(float *)(unaff_r5 + 0x1d8);
      fVar7 = (float)func_0x0c3ef910();
      fVar8 = (float)func_0x0c3ef964();
      fVar11 = (float)func_0x0c3ef498(fVar10);
      fVar12 = (float)func_0x0c3ef4e0(fVar10);
      fVar7 = (float)func_0x0c3f028c((fVar9 - (fVar7 + fVar8)) - (fVar11 + fVar12),fVar10,fVar10);
    }
  }
  else {
    fVar7 = (float)func_0x0c4686d4(*(undefined4 *)(unaff_r4 + 0x20c),
                                   *(undefined1 *)(unaff_r4 + 0x210));
    fVar7 = fVar7 + param_1;
  }
  iVar3 = func_0x0c3f017c();
  if (iVar3 == 0) {
    *unaff_r7 = 0;
    iVar3 = func_0x0c3ef528();
    if (iVar3 != 0) {
      *unaff_r7 = *unaff_r7;
      iVar3 = func_0x0c3ef5a0();
      if (iVar3 != 0) {
        fVar13 = *(float *)(unaff_r5 + 0x1dc);
        fVar8 = (float)func_0x0c3ef910();
        fVar11 = (float)func_0x0c3ef964();
        fVar12 = (float)func_0x0c3ef498();
        fVar9 = (float)func_0x0c3ef4e0();
        fVar8 = (float)func_0x0c3f028c((fVar13 - (fVar8 + fVar11)) - (fVar12 + fVar9));
        goto LAB_0c4218fe;
      }
    }
    fVar8 = NAN;
  }
  else {
    fVar8 = (float)func_0x0c4686d4(*(undefined4 *)(unaff_r4 + 0x214),
                                   *(undefined1 *)(unaff_r4 + 0x218));
    fVar8 = fVar8 + fVar6;
  }
LAB_0c4218fe:
  if ((NAN(fVar7) != NAN(fVar8)) && (fVar11 = *(float *)(unaff_r4 + 0xd4), !NAN(fVar11))) {
    if (NAN(fVar7)) {
      fVar7 = param_1 + fVar11 * (fVar8 - fVar6);
    }
    else if (NAN(fVar8)) {
      fVar8 = (fVar7 - param_1) / fVar11 + fVar6;
    }
  }
  if (NAN(fVar7) || NAN(fVar8)) {
    if ((((1 < uVar5) && (NAN(fVar7))) && (unaff_r11 != 0)) && (!NAN(fVar10))) {
      bVar1 = fVar10 < 0.0 == NAN(fVar10);
      fVar7 = (float)((uint)(fVar10 != 0.0 && bVar1) * (int)fVar10 +
                     (uint)(fVar10 == 0.0 || !bVar1) * (int)fVar7);
    }
    FUN_0c42124c(fVar7,fVar8,fVar7);
    fVar6 = *(float *)(unaff_r4 + 0x1d8);
    fVar7 = (float)func_0x0c3ef694(fVar10);
    fVar7 = fVar7 + fVar6;
    fVar6 = *(float *)(unaff_r4 + 0x1dc);
    fVar8 = (float)func_0x0c3ef694(fVar10);
    fVar8 = fVar8 + fVar6;
  }
  FUN_0c42124c(fVar7,fVar8,fVar7);
  iVar3 = func_0x0c3ef5a0();
  if ((iVar3 == 0) || (iVar3 = func_0x0c3ef528(), iVar3 != 0)) {
    iVar3 = func_0x0c3ef528();
    if ((iVar3 == 0) && ((uint)(*(int *)(unaff_r5 + 0x18) << 0x19) >> 0x1d == 1)) {
      bVar2 = *(byte *)(unaff_r6 + 0x2c75d756);
      fVar6 = (*(float *)(unaff_r5 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8) -
              *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8)) * 0.5;
    }
    else {
      iVar3 = func_0x0c3ef528();
      if ((iVar3 != 0) || ((uint)(*(int *)(unaff_r5 + 0x18) << 0x19) >> 0x1d != 2))
      goto LAB_0c421be8;
      bVar2 = *(byte *)(unaff_r6 + 0x2c75d756);
      fVar6 = *(float *)(unaff_r5 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8) -
              *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8);
    }
    *(float *)(unaff_r4 + (uint)bVar2 * 4 + 0xd8) = fVar6;
  }
  else {
    fVar11 = *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8);
    fVar12 = *(float *)(unaff_r5 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8);
    fVar7 = (float)func_0x0c3ef964();
    fVar8 = (float)func_0x0c3ef638(fVar10);
    fVar6 = unaff_s18;
    if (uVar5 < 2) {
      fVar6 = fVar10;
    }
    fVar6 = (float)func_0x0c3ef4e0(fVar6);
    *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4 + 0xd8) =
         (((fVar12 - fVar11) - fVar7) - fVar8) - fVar6;
  }
LAB_0c421be8:
  iVar3 = func_0x0c3ef5a0();
  if ((iVar3 == 0) || (iVar3 = func_0x0c3ef528(), iVar3 != 0)) {
    iVar3 = func_0x0c3ef528();
    if ((iVar3 == 0) && (iVar3 = func_0x0c3f010c(), iVar3 == 2)) {
      *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r8 + 0x2c75d756) * 4 + 0xd8) =
           (*(float *)(unaff_r5 + (uint)*(byte *)(unaff_r8 + 0x2c75d752) * 4 + 0x1d8) -
           *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r8 + 0x2c75d752) * 4 + 0x1d8)) * 0.5;
    }
    else {
      iVar3 = func_0x0c3ef528();
      if (iVar3 == 0) {
        iVar3 = func_0x0c3f010c();
        unaff_r7[2] = unaff_r7[1];
        unaff_r7[3] = 0x12;
        iVar4 = func_0x0c3efdc0(unaff_r7 + 2);
        if ((iVar3 == 3) != (iVar4 == 2)) {
          *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r8 + 0x2c75d756) * 4 + 0xd8) =
               *(float *)(unaff_r5 + (uint)*(byte *)(unaff_r8 + 0x2c75d752) * 4 + 0x1d8) -
               *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r8 + 0x2c75d752) * 4 + 0x1d8);
        }
      }
    }
  }
  else {
    fVar8 = *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r8 + 0x2c75d752) * 4 + 0x1d8);
    fVar11 = *(float *)(unaff_r5 + (uint)*(byte *)(unaff_r8 + 0x2c75d752) * 4 + 0x1d8);
    fVar6 = (float)func_0x0c3ef964();
    fVar7 = (float)func_0x0c3ef638(fVar10);
    if (uVar5 < 2) {
      fVar10 = unaff_s18;
    }
    fVar10 = (float)func_0x0c3ef4e0(fVar10);
    *(float *)(unaff_r4 + (uint)*(byte *)(unaff_r8 + 0x2c75d756) * 4 + 0xd8) =
         (((fVar11 - fVar8) - fVar6) - fVar7) - fVar10;
  }
  return;
}


