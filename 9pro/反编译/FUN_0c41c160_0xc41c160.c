// FUN_0c41c160 @ 0xc41c160  (thumb)

void FUN_0c41c160(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  float *pfVar4;
  int unaff_r4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint in_lr;
  undefined4 in_fpscr;
  undefined8 uVar9;
  float in_s13;
  float fVar10;
  float in_s14;
  float fVar11;
  float fVar12;
  float unaff_s16;
  float fVar13;
  undefined8 unaff_d9;
  float fVar14;
  float unaff_s22;
  int in_stack_00000030;
  float fStack00000034;
  
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  fVar14 = (float)((ulonglong)unaff_d9 >> 0x20);
  if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != (bVar1 >> 4 & 1)) {
    fStack00000034 = (float)((uint)(0.0 < unaff_s16) * (int)unaff_s16);
    uVar5 = (uint)fStack00000034 & 0xff;
  }
  else {
    fVar12 = (float)in_lr - unaff_s16;
    iVar8 = (uint)(fVar12 < in_s13) << 0x1f;
    if (-1 < iVar8) {
      in_s14 = in_s14 - fVar12 / 5.0;
    }
    if (iVar8 < 0) {
      in_s14 = (float)((uint)(0.0 < unaff_s16) * (int)unaff_s16);
    }
    if (-1 < iVar8) {
      in_s14 = (float)((uint)(0.0 < in_s14) * (int)in_s14);
    }
    uVar5 = (uint)in_s14 & 0xff;
    fStack00000034 = in_s14;
    if ((((int)((uint)(fVar14 - *(float *)(unaff_r4 + 0xcfc) < 0.0) << 0x1f) < 0) &&
        ((int)((uint)(fVar12 < 0.0) << 0x1f) < 0)) && (in_lr != 0)) {
      uVar5 = in_lr;
    }
  }
  piVar6 = *(int **)(unaff_r4 + 0xcc0);
  if (piVar6 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    fVar12 = (float)uVar5;
    iVar8 = *(int *)(*piVar6 + 4);
    if (iVar8 == 0) {
      *(float *)(piVar6[1] + 8) = fVar12;
    }
    else {
      if (iVar8 < 6) {
        fVar13 = *(float *)(piVar6[1] + 8);
      }
      else {
        fVar13 = 0.0;
        iVar7 = iVar8 + -5;
        while (iVar8 != iVar7 + 1) {
          fVar10 = (float)FUN_0c3f44bc(*piVar6,iVar7);
          fVar13 = fVar13 + fVar10;
          iVar7 = iVar7 + 1;
        }
        fVar13 = fVar13 * 0.125 + *(float *)(piVar6[1] + 8) * unaff_s22;
      }
      pfVar4 = (float *)piVar6[1];
      fVar11 = pfVar4[3] + *pfVar4;
      fVar10 = fVar11 / (fVar11 + pfVar4[1]);
      fVar12 = fVar13 + fVar10 * (fVar12 - fVar13);
      pfVar4[2] = fVar12;
      *(float *)(piVar6[1] + 0xc) = (1.0 - fVar10) * fVar11;
    }
    uVar3 = FUN_0c486028(fVar12);
    uVar9 = FUN_0c48d444(uVar3);
    uVar2 = FUN_0c486688((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    analysis_forcast_off_ui_data(*piVar6);
  }
  *(undefined1 *)(unaff_r4 + 0x11) = uVar2;
  *(undefined1 *)(in_stack_00000030 + 1) = 1;
  bVar1 = *(byte *)(unaff_r4 + 0x11);
  *(byte *)(in_stack_00000030 + 2) = bVar1;
  *(float *)(unaff_r4 + 0xcf8) = (float)bVar1;
  *(int *)(unaff_r4 + 0xd00) = (int)unaff_d9;
  *(float *)(unaff_r4 + 0xcfc) = fVar14;
  FUN_0c486028();
  FUN_0c486028(unaff_s16);
  FUN_0c486028();
  city_list_create(2,0x2c7648fe,0x2c76a6c3,0x49);
  return;
}


