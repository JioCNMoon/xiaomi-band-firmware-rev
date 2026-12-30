// FUN_0c6034a0 @ 0xc6034a0  (thumb)

/* WARNING: Instruction at (ram,0x0c6c3510) overlaps instruction at (ram,0x0c6c350e)
    */

int FUN_0c6034a0(int param_1,float *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  uint extraout_r1;
  uint uVar3;
  float fVar4;
  float *unaff_r4;
  int iVar5;
  uint *puVar6;
  undefined4 in_fpscr;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  float extraout_s13;
  float extraout_s14;
  float extraout_s15;
  uint uStack_20;
  uint uStack_1c;
  
  cVar7 = (char)((uint)in_fpscr >> 0x18);
  puVar6 = &uStack_20;
  iVar8 = FUN_0c130d20(6,0x2cc0382c,0x2cc0356c,0x2cd46544);
  iVar5 = *(int *)(param_1 + 0xa4);
  if (*(char *)param_2 != '\x01') {
LAB_0c6034c2:
    return iVar8;
  }
  uStack_1c = (uint)*(byte *)((int)param_2 + 10);
  uStack_20 = (uint)*(ushort *)(param_2 + 2);
  iVar8 = FUN_0c130d20(6,0x2cc03854,0x2cc0356c,0x2cd46544);
  *(undefined2 *)(iVar5 + 0x58) = *(undefined2 *)(param_2 + 2);
  fVar4 = (float)(*(byte *)((int)param_2 + 10) - 2);
  uVar3 = extraout_r1;
  switch(fVar4) {
  case 0.0:
  case 9.80909e-45:
    goto FUN_0c6c3512;
  case 1.4013e-45:
    goto FUN_0c6c354e;
  case 2.8026e-45:
  case 7.00649e-45:
  case 8.40779e-45:
    unaff_r4 = param_2;
    if (-1 < (int)(*(byte *)((int)param_2 + 10) - 9)) goto code_r0x0c6c3554;
    puVar6 = &uStack_20;
    if (extraout_s15 < 2000.0) goto code_r0x0c6c34d2;
    if (extraout_s15 < 2000.0 == NAN(extraout_s15)) {
      puVar6 = &uStack_20;
      if (-1 < (int)((uint)(extraout_s15 < 2250.0) << 0x1f)) {
        if ((int)((uint)(extraout_s15 < 2500.0) << 0x1f) < 0) {
          *param_2 = 38.0;
          puVar6 = &uStack_20;
          goto code_r0x0c6bee7a;
        }
        cVar7 = (char)(((uint)(extraout_s15 < 2750.0) << 0x1f) >> 0x18);
        goto FUN_0c6c3512;
      }
code_r0x0c6c34ea:
      *unaff_r4 = 32.0;
      goto code_r0x0c6bee7a;
    }
    goto code_r0x0c6c354c;
  case 4.2039e-45:
    puVar6 = (uint *)&stack0xfffffff0;
    uVar3 = uStack_1c;
code_r0x0c6c3554:
    if ((int)((uint)(extraout_s13 < 160.0) << 0x1f) < 0) {
      if (extraout_s15 >= 2000.0) {
        if (extraout_s15 < 2000.0 == NAN(extraout_s15)) {
          if ((int)((uint)(extraout_s15 < 2250.0) << 0x1f) < 0) {
code_r0x0c6c3580:
            *unaff_r4 = 30.0;
            goto code_r0x0c6bee7a;
          }
          if ((int)((uint)(extraout_s15 < 2500.0) << 0x1f) < 0) goto code_r0x0c6c34ea;
          if ((int)((uint)(extraout_s15 < 2750.0) << 0x1f) < 0) {
            *unaff_r4 = 35.0;
            goto code_r0x0c6bee7a;
          }
          if ((int)((uint)(extraout_s15 < 3000.0) << 0x1f) < 0) {
            *unaff_r4 = extraout_s14;
            goto code_r0x0c6bee7a;
          }
          if ((int)((uint)(extraout_s15 < 3200.0) << 0x1f) < 0) {
            *unaff_r4 = 45.0;
            goto code_r0x0c6bee7a;
          }
        }
        *unaff_r4 = 50.0;
        goto code_r0x0c6bee7a;
      }
    }
    else if (extraout_s13 < 170.0) {
      if (extraout_s15 >= 2000.0) {
        if (extraout_s15 < 2000.0 == NAN(extraout_s15)) {
          if ((int)((uint)(extraout_s15 < 2250.0) << 0x1f) < 0) {
code_r0x0c6c360e:
            *unaff_r4 = 29.0;
            goto code_r0x0c6bee7a;
          }
          if ((int)((uint)(extraout_s15 < 2500.0) << 0x1f) < 0) goto code_r0x0c6c3580;
          if ((int)((uint)(extraout_s15 < 2750.0) << 0x1f) < 0) {
            *unaff_r4 = 34.0;
            goto code_r0x0c6bee7a;
          }
          if ((int)((uint)(extraout_s15 < 3000.0) << 0x1f) < 0) {
            *unaff_r4 = 39.0;
            goto code_r0x0c6bee7a;
          }
          if ((int)((uint)(extraout_s15 < 3200.0) << 0x1f) < 0) {
            *unaff_r4 = 42.0;
            goto code_r0x0c6bee7a;
          }
        }
        *unaff_r4 = 48.0;
        goto code_r0x0c6bee7a;
      }
    }
    else {
      if (extraout_s13 < 170.0 != NAN(extraout_s13)) goto code_r0x0c6bee7a;
      if (extraout_s15 >= 2000.0) {
        if (extraout_s15 < 2000.0 == NAN(extraout_s15)) {
          if ((int)((uint)(extraout_s15 < 2250.0) << 0x1f) < 0) {
            *unaff_r4 = 27.0;
            goto code_r0x0c6bee7a;
          }
          if ((int)((uint)(extraout_s15 < 2500.0) << 0x1f) < 0) goto code_r0x0c6c360e;
          if ((int)((uint)(extraout_s15 < 2750.0) << 0x1f) < 0) {
            *unaff_r4 = 32.0;
            goto code_r0x0c6bee7a;
          }
          if ((int)((uint)(extraout_s15 < 3000.0) << 0x1f) < 0) {
            *unaff_r4 = 37.0;
            goto code_r0x0c6bee7a;
          }
          if ((int)((uint)(extraout_s15 < 3200.0) << 0x1f) < 0) {
            *unaff_r4 = extraout_s14;
            goto code_r0x0c6bee7a;
          }
        }
        *unaff_r4 = 45.0;
        goto code_r0x0c6bee7a;
      }
    }
code_r0x0c6c34d2:
    *unaff_r4 = 23.0;
    goto code_r0x0c6bee7a;
  case 5.60519e-45:
    break;
  default:
    goto LAB_0c6034c2;
  }
FUN_0c6c3512:
  if (cVar7 < '\0') {
    *param_2 = 39.0;
    unaff_r4 = param_2;
    puVar6 = &uStack_20;
  }
  else if ((int)((uint)(extraout_s15 < 3000.0) << 0x1f) < 0) {
    *param_2 = 43.0;
    unaff_r4 = param_2;
    puVar6 = &uStack_20;
  }
  else if ((int)((uint)(extraout_s15 < 3200.0) << 0x1f) < 0) {
    *param_2 = 48.0;
    unaff_r4 = param_2;
    puVar6 = &uStack_20;
  }
  else {
code_r0x0c6c354c:
    fVar4 = 52.0;
FUN_0c6c354e:
    *param_2 = fVar4;
    unaff_r4 = param_2;
    puVar6 = &uStack_20;
  }
code_r0x0c6bee7a:
  uVar2 = FUN_0c67ddfc(*unaff_r4 * 10.0,uVar3);
  uVar9 = FUN_0c685550(uVar2);
  fVar4 = (float)FUN_0c67e49c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  fVar4 = fVar4 / 10.0;
  if ((int)((uint)(fVar4 < 10.0) << 0x1f) < 0) {
    bVar1 = fVar4 < 0.0 == NAN(fVar4);
    iVar5 = (uint)(fVar4 != 0.0 && bVar1) * 0x41200000 + (uint)(fVar4 == 0.0 || !bVar1) * (int)fVar4
    ;
  }
  else {
    bVar1 = fVar4 < 80.0 == NAN(fVar4);
    iVar5 = (uint)(fVar4 != 80.0 && bVar1) * 0x42a00000 +
            (uint)(fVar4 == 80.0 || !bVar1) * (int)fVar4;
  }
  uVar9 = FUN_0c67ddfc(iVar5);
  *(undefined8 *)puVar6 = uVar9;
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd1e94);
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd1eb7,uRam000000bd);
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd1ec7,uRam000000c1);
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd1ed8,uRam000000c5);
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd1ee9,uRam000000c9);
  return iVar5;
}


