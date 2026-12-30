// FUN_0c34b18c @ 0xc34b18c  (thumb)

undefined4 FUN_0c34b18c(int *param_1,undefined4 param_2,uint *param_3,int param_4)

{
  char cVar1;
  uint *unaff_r4;
  int *unaff_r5;
  int *piVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  undefined8 uVar6;
  byte abStack_29 [5];
  
  if ((param_1 == (int *)0x0) || (unaff_r4 = param_3, param_3 == (uint *)0x0)) {
    FUN_0c124180(0x2cb6d4e0,0x10dd,0);
    param_3 = unaff_r4;
    param_1 = unaff_r5;
LAB_0c34b326:
    fVar5 = 25.0;
    goto LAB_0c34b2d4;
  }
  fVar5 = 1e+06 / (float)*param_3;
  iVar3 = *param_1;
  uVar6 = FUN_0c67ddfc(fVar5);
  FUN_0c130d20(4,0x2cb6d7ec,iVar3);
  if (*param_1 == 1) {
    if ((int)((uint)(fVar5 < 12.6) << 0x1f) < 0) {
      fVar5 = 12.5;
      param_4 = 0;
      goto LAB_0c34b2d4;
    }
    param_4 = 1;
    if ((int)((uint)(fVar5 < 25.1) << 0x1f) < 0) goto LAB_0c34b326;
    if ((int)((uint)(fVar5 < 50.1) << 0x1f) < 0) {
      fVar5 = 50.0;
      param_4 = 2;
LAB_0c34b2d4:
      abStack_29[0] = *(byte *)(param_4 * 8 + 0x2cd0b120);
      piVar2 = param_1;
    }
    else {
      if ((int)((uint)(fVar5 < 100.1) << 0x1f) < 0) {
        fVar5 = 100.0;
        param_4 = 3;
        goto LAB_0c34b2d4;
      }
      if ((int)((uint)(fVar5 < 200.1) << 0x1f) < 0) {
        fVar5 = 200.0;
        param_4 = 4;
        goto LAB_0c34b2d4;
      }
      if ((int)((uint)(fVar5 < 400.1) << 0x1f) < 0) {
        fVar5 = 400.0;
        param_4 = 5;
        goto LAB_0c34b2d4;
      }
      if ((int)((uint)(fVar5 < 800.1) << 0x1f) < 0) {
        fVar5 = 800.0;
        param_4 = 6;
        goto LAB_0c34b2d4;
      }
      if ((int)((uint)(fVar5 < 1600.1) << 0x1f) < 0) {
        fVar5 = 1600.0;
        param_4 = 7;
        goto LAB_0c34b2d4;
      }
      abStack_29[0] = 5;
      piVar2 = param_1;
    }
    abStack_29[0] = abStack_29[0] | *(byte *)(piVar2 + 0x79) & 0xf0;
    *(byte *)(piVar2 + 0x79) = abStack_29[0];
    FUN_0c349adc(piVar2,0x21,abStack_29,1);
    uVar4 = (uint)(0.0 < 1e+06 / fVar5) * (int)(1e+06 / fVar5);
    *param_3 = uVar4;
    piVar2[0x14] = uVar4;
    goto LAB_0c34b236;
  }
  if (*param_1 != 4) {
    return 0xffffffea;
  }
  piVar2 = param_1 + -0x1c;
  if ((int)((uint)(fVar5 < 12.6) << 0x1f) < 0) {
    fVar5 = 12.5;
    iVar3 = 0;
LAB_0c34b1f8:
    abStack_29[0] = *(byte *)(iVar3 * 8 + 0x2cd0b0e8);
  }
  else {
    if ((int)((uint)(fVar5 < 25.1) << 0x1f) < 0) {
      fVar5 = 25.0;
      iVar3 = 1;
      goto LAB_0c34b1f8;
    }
    if ((int)((uint)(fVar5 < 50.1) << 0x1f) < 0) {
      fVar5 = 50.0;
      iVar3 = 2;
      goto LAB_0c34b1f8;
    }
    if ((int)((uint)(fVar5 < 100.1) << 0x1f) < 0) {
      fVar5 = 100.0;
      iVar3 = 3;
      goto LAB_0c34b1f8;
    }
    if ((int)((uint)(fVar5 < 200.1) << 0x1f) < 0) {
      fVar5 = 200.0;
      iVar3 = 4;
      goto LAB_0c34b1f8;
    }
    if ((int)((uint)(fVar5 < 400.1) << 0x1f) < 0) {
      fVar5 = 400.0;
      iVar3 = 5;
      goto LAB_0c34b1f8;
    }
    if ((int)((uint)(fVar5 < 800.1) << 0x1f) < 0) {
      fVar5 = 800.0;
      iVar3 = 6;
      goto LAB_0c34b1f8;
    }
    abStack_29[0] = 6;
  }
  abStack_29[0] = abStack_29[0] | *(byte *)((int)param_1 + 0x173) & 0xf0;
  *(byte *)((int)param_1 + 0x173) = abStack_29[0];
  FUN_0c349adc(piVar2,0x20,abStack_29,1,uVar6);
  uVar4 = (uint)(0.0 < 1e+06 / fVar5) * (int)(1e+06 / fVar5);
  *param_3 = uVar4;
  param_1[0x14] = uVar4;
LAB_0c34b236:
  abStack_29[0] = 4;
  FUN_0c349adc(piVar2,2,abStack_29,1);
  FUN_0c135d0c(10);
  cVar1 = -1;
  do {
    if (-1 < (int)((uint)abStack_29[0] << 0x1d)) {
      return 0;
    }
    FUN_0c349b78(piVar2,2,abStack_29,1);
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  return 0;
}


