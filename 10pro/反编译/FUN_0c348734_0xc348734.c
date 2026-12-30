// FUN_0c348734 @ 0xc348734  (thumb)

undefined4 FUN_0c348734(int *param_1,undefined4 param_2,uint *param_3)

{
  int *unaff_r4;
  uint *unaff_r5;
  int iVar1;
  byte bVar2;
  int unaff_r8;
  uint uVar3;
  float unaff_s16;
  undefined8 uVar4;
  byte abStack_2c [8];
  
  if ((param_1 == (int *)0x0) || (unaff_r5 = param_3, param_3 == (uint *)0x0)) {
    FUN_0c124180(0x2cb6c8f0,0x10bb,0);
  }
  else {
    unaff_s16 = 1e+06 / (float)*param_3;
    iVar1 = *param_1;
    uVar4 = FUN_0c67ddfc(unaff_s16);
    FUN_0c130d20(6,0x2cb6ce84,iVar1);
    unaff_r8 = *param_1;
    unaff_r4 = param_1;
    if (unaff_r8 != 1) {
      if (unaff_r8 != 4) {
        if (unaff_r8 != 0x17) {
          return 0xffffffea;
        }
        unaff_r4 = param_1 + -0x38;
        FUN_0c346c9c(unaff_r4,0x7c,abStack_2c);
        abStack_2c[0] = abStack_2c[0] & 0xfc | 2;
        FUN_0c34694c(unaff_r4,0x7c,abStack_2c,abStack_2c[0],uVar4);
        FUN_0c135d0c(0x1c2);
        goto LAB_0c3487bc;
      }
      unaff_r4 = param_1 + -0x1c;
      FUN_0c346c9c(unaff_r4,0x7c,abStack_2c);
      abStack_2c[0] = abStack_2c[0] & 0xfc | 2;
      FUN_0c34694c(unaff_r4,0x7c,abStack_2c,abStack_2c[0],uVar4);
      FUN_0c135d0c(0x1c2);
      if ((int)((uint)(unaff_s16 < 12.6) << 0x1f) < 0) {
        unaff_s16 = 12.5;
        iVar1 = 0;
LAB_0c3488be:
        bVar2 = *(byte *)(iVar1 * 8 + 0x2cd08fa4) & 0xf;
      }
      else {
        if ((int)((uint)(unaff_s16 < 25.1) << 0x1f) < 0) {
          unaff_s16 = 25.0;
          iVar1 = 1;
          goto LAB_0c3488be;
        }
        if ((int)((uint)(unaff_s16 < 50.1) << 0x1f) < 0) {
          unaff_s16 = 50.0;
          iVar1 = 2;
          goto LAB_0c3488be;
        }
        if ((int)((uint)(unaff_s16 < 100.1) << 0x1f) < 0) {
          unaff_s16 = 100.0;
          iVar1 = 3;
          goto LAB_0c3488be;
        }
        if ((int)((uint)(unaff_s16 < 200.1) << 0x1f) < 0) {
          unaff_s16 = 200.0;
          iVar1 = 4;
          goto LAB_0c3488be;
        }
        if ((int)((uint)(unaff_s16 < 400.1) << 0x1f) < 0) {
          unaff_s16 = 400.0;
          iVar1 = 5;
          goto LAB_0c3488be;
        }
        if ((int)((uint)(unaff_s16 < 800.1) << 0x1f) < 0) {
          unaff_s16 = 800.0;
          iVar1 = 6;
          goto LAB_0c3488be;
        }
        bVar2 = 0xb;
      }
      FUN_0c346c9c(unaff_r4,0x42,abStack_2c);
      abStack_2c[0] = abStack_2c[0] & 0xf0 | bVar2;
      FUN_0c34694c(unaff_r4,0x42,abStack_2c);
      uVar3 = (uint)(0.0 < 1e+06 / unaff_s16) * (int)(1e+06 / unaff_s16);
      *param_3 = uVar3;
      param_1[0x14] = uVar3;
      goto LAB_0c3487bc;
    }
  }
  FUN_0c346c9c(unaff_r4,0x7c,abStack_2c);
  abStack_2c[0] = abStack_2c[0] & 0xfc | 2;
  FUN_0c34694c(unaff_r4,0x7c,abStack_2c);
  FUN_0c135d0c(0x1c2);
  if ((int)((uint)(unaff_s16 < 12.6) << 0x1f) < 0) {
    unaff_s16 = 12.5;
    unaff_r8 = 0;
LAB_0c34883e:
    bVar2 = *(byte *)(unaff_r8 * 8 + 0x2cd08fdc) & 0xf;
  }
  else {
    if ((int)((uint)(unaff_s16 < 25.1) << 0x1f) < 0) {
      unaff_s16 = 25.0;
      goto LAB_0c34883e;
    }
    if ((int)((uint)(unaff_s16 < 50.1) << 0x1f) < 0) {
      unaff_s16 = 50.0;
      unaff_r8 = 2;
      goto LAB_0c34883e;
    }
    if ((int)((uint)(unaff_s16 < 100.1) << 0x1f) < 0) {
      unaff_s16 = 100.0;
      unaff_r8 = 3;
      goto LAB_0c34883e;
    }
    if ((int)((uint)(unaff_s16 < 200.1) << 0x1f) < 0) {
      unaff_s16 = 200.0;
      unaff_r8 = 4;
      goto LAB_0c34883e;
    }
    if ((int)((uint)(unaff_s16 < 400.1) << 0x1f) < 0) {
      unaff_s16 = 400.0;
      unaff_r8 = 5;
      goto LAB_0c34883e;
    }
    if ((int)((uint)(unaff_s16 < 800.1) << 0x1f) < 0) {
      unaff_s16 = 800.0;
      unaff_r8 = 6;
      goto LAB_0c34883e;
    }
    if ((int)((uint)(unaff_s16 < 1600.1) << 0x1f) < 0) {
      unaff_s16 = 1600.0;
      unaff_r8 = 7;
      goto LAB_0c34883e;
    }
    bVar2 = 0xc;
  }
  FUN_0c346c9c(unaff_r4,0x40,abStack_2c);
  abStack_2c[0] = abStack_2c[0] & 0xf0 | bVar2;
  FUN_0c34694c(unaff_r4,0x40,abStack_2c);
  uVar3 = (uint)(0.0 < 1e+06 / unaff_s16) * (int)(1e+06 / unaff_s16);
  *unaff_r5 = uVar3;
  unaff_r4[0x14] = uVar3;
LAB_0c3487bc:
  FUN_0c346c9c(unaff_r4,0x7c,abStack_2c);
  abStack_2c[0] = abStack_2c[0] & 0xfc | 3;
  FUN_0c34694c(unaff_r4,0x7c,abStack_2c);
  FUN_0c135d0c(0x1c2);
  return 0;
}


