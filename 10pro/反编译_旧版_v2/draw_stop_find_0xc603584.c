// draw_stop_find @ 0xc603584  (FUN_0c3a2658)

ulonglong draw_stop_find(float *param_1,byte *param_2)

{
  bool bVar1;
  int iVar2;
  undefined1 uVar3;
  code *pcVar4;
  float fVar5;
  int unaff_r4;
  undefined4 uVar6;
  int unaff_r6;
  uint *puVar7;
  ulonglong in_d0;
  ulonglong extraout_d0;
  ulonglong uVar8;
  undefined8 uVar9;
  float in_s14;
  float in_s15;
  uint uVar10;
  uint uStack_18;
  float *pfStack_14;
  
  puVar7 = &uStack_18;
  uStack_18 = (uint)*param_2;
  switch(uStack_18) {
  case 1:
    *(undefined1 *)((int)param_1[0x29] + 0x110) = 1;
    fVar5 = (float)(uint)param_2[8];
    switch(fVar5) {
    case 4.2039e-45:
    case 7.00649e-45:
    case 8.40779e-45:
    case 9.80909e-45:
      puVar7 = (uint *)&stack0xfffffff4;
      *pfStack_14 = 50.0;
      param_1 = pfStack_14;
      unaff_r6 = unaff_r4;
      break;
    case 5.60519e-45:
      *param_1 = fVar5;
    case 1.4013e-45:
    case 2.8026e-45:
      break;
    case 1.12104e-44:
      if ((int)((int)fVar5 - 8U) < 0) {
        *param_1 = 27.0;
        puVar7 = &uStack_18;
      }
      else if ((int)((uint)(in_s15 < 2500.0) << 0x1f) < 0) {
        *param_1 = 29.0;
        puVar7 = &uStack_18;
      }
      else if ((int)((uint)(in_s15 < 2750.0) << 0x1f) < 0) {
        *param_1 = 32.0;
        puVar7 = &uStack_18;
      }
      else if ((int)((uint)(in_s15 < 3000.0) << 0x1f) < 0) {
        *param_1 = 37.0;
        puVar7 = &uStack_18;
      }
      else if ((int)((uint)(in_s15 < 3200.0) << 0x1f) < 0) {
        *param_1 = in_s14;
        puVar7 = &uStack_18;
      }
      else {
        *param_1 = 45.0;
        puVar7 = &uStack_18;
      }
      break;
    default:
      goto LAB_0c6035d6;
    }
    uVar6 = func_0x0c67ddfc(*param_1 * 10.0);
    uVar9 = func_0x0c685550(uVar6);
    fVar5 = (float)func_0x0c67e49c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    fVar5 = fVar5 / 10.0;
    if ((int)((uint)(fVar5 < 10.0) << 0x1f) < 0) {
      bVar1 = fVar5 < 0.0 == NAN(fVar5);
      uVar10 = (uint)(fVar5 != 0.0 && bVar1) * 0x41200000 +
               (uint)(fVar5 == 0.0 || !bVar1) * (int)fVar5;
    }
    else {
      bVar1 = fVar5 < 80.0 == NAN(fVar5);
      uVar10 = (uint)(fVar5 != 80.0 && bVar1) * 0x42a00000 +
               (uint)(fVar5 == 80.0 || !bVar1) * (int)fVar5;
    }
    uVar9 = func_0x0c67ddfc(uVar10);
    *(undefined8 *)puVar7 = uVar9;
    func_0x0c36f218(2,0x2ccd1ea8,0x2ccd1e94);
    func_0x0c36f218(2,0x2ccd1ea8,0x2ccd1eb7,*(undefined4 *)(unaff_r6 + 0xbc));
    func_0x0c36f218(2,0x2ccd1ea8,0x2ccd1ec7,*(undefined4 *)(unaff_r6 + 0xc0));
    func_0x0c36f218(2,0x2ccd1ea8,0x2ccd1ed8,*(undefined4 *)(unaff_r6 + 0xc4));
    func_0x0c36f218(2,0x2ccd1ea8,0x2ccd1ee9,*(undefined4 *)(unaff_r6 + 200));
    return (ulonglong)uVar10;
  default:
    uVar8 = func_0x0c130d20(6,0x2cc038bc,0x2cc0356c,0x2cd46584);
    return uVar8;
  case 3:
    uVar3 = 1;
    break;
  case 4:
    uVar3 = 2;
    break;
  case 5:
    uVar3 = 5;
    break;
  case 6:
    uVar3 = 3;
    break;
  case 7:
    uVar3 = 4;
    break;
  case 9:
    uVar3 = 0;
  }
  *(undefined1 *)((int)param_1[0x29] + 0x130) = uVar3;
  iVar2 = func_0x0c603830();
  uVar6 = *(undefined4 *)(iVar2 + 100);
  func_0x0c130d20(6,0x2cc03888,0x2cc0356c,0x2cd46564);
  pcVar4 = *(code **)((int)param_1[0x29] + 0x2c);
  if (pcVar4 == (code *)0x0) {
    in_d0 = func_0x0c130d20(4,0x2cc035d4,0x2cc0356c,0x2cd46564);
  }
  else {
    iVar2 = (*pcVar4)(uVar6,(int)param_1[0x29] + 0x130);
    in_d0 = extraout_d0;
    if (iVar2 != 0) {
      uVar8 = func_0x0c130d20(4,0x2cc035f0,0x2cc0356c,0x2cd46564);
      return uVar8;
    }
  }
LAB_0c6035d6:
  return in_d0;
}


