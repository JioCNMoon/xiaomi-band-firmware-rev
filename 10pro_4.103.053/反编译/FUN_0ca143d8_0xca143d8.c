// FUN_0ca143d8 @ 0xca143d8  (thumb)

undefined4 FUN_0ca143d8(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r5;
  int iVar6;
  
  param_1[0x1a] = param_2;
  uVar5 = *(uint *)(param_2 + 0x14);
  if (uVar5 == 0) {
LAB_0ca144dc:
    param_2 = unaff_r5;
    FUN_0ca3dfe4(0x2ccf87fc,0x1049,uVar5);
LAB_0ca144e8:
    uVar1 = FUN_0ca3dfe4(0x2ccf87fc,0x104a);
LAB_0ca144f2:
    FUN_0ca3dfe4(0x2ccf87fc,0x104b,uVar1);
LAB_0ca144fe:
    iVar6 = FUN_0ca57fd4();
    param_1[3] = iVar6;
    if (iVar6 != 0) {
LAB_0ca14434:
      if (*(int *)(param_2 + 0x34) == 0) {
        iVar2 = FUN_0ca57fd4(*(undefined4 *)(param_2 + 0x28));
        param_1[7] = iVar2;
        if (iVar2 == 0) goto LAB_0ca1450a;
      }
      else {
        param_1[7] = *(int *)(param_2 + 0x34);
      }
      func_0x0cbbb510(iVar6,0xff,*(undefined4 *)(param_2 + 0x28));
      uVar5 = param_1[0x1a];
      *param_1 = 0xffffffff;
      func_0x0cbbb510(param_1[7],0xff,*(undefined4 *)(uVar5 + 0x28));
      param_2 = param_1[0x1a];
      param_1[4] = 0xffffffff;
      uVar4 = *(uint *)(param_2 + 0x2c);
      if (uVar4 != 0) {
        if (((uVar4 & 7) != 0) || (uVar5 = *(uint *)(param_2 + 0x38), (uVar5 & 3) != 0)) {
          FUN_0ca3dfe4(0x2ccf87fc,0x107f,0);
LAB_0ca1453e:
          FUN_0ca3dfe4(0x2ccf87fc,0x104f,0);
LAB_0ca1454a:
          FUN_0ca3dfe4(0x2ccf87fc,0x1050,uVar5);
          uVar3 = extraout_r1;
          goto LAB_0ca14556;
        }
        if (uVar5 == 0) goto LAB_0ca14562;
        param_1[0x19] = uVar5;
        goto LAB_0ca14474;
      }
LAB_0ca14578:
      FUN_0ca3dfe4(0x2ccf87fc,0x107e,uVar4);
LAB_0ca14584:
      FUN_0ca3dfe4(0x2ccf87fc,0x108c,0);
LAB_0ca14590:
      FUN_0ca3dfe4(0x2ccf87fc,0x1092,0);
LAB_0ca1459c:
      FUN_0ca3dfe4(0x2ccf87fc,0x1098,0);
      goto LAB_0ca145a8;
    }
LAB_0ca1450a:
    iVar6 = param_1[0x1a];
    if (*(int *)(iVar6 + 0x30) != 0) goto LAB_0ca14512;
  }
  else {
    uVar4 = *(uint *)(param_2 + 0x18);
    if (uVar4 == 0) goto LAB_0ca144e8;
    uVar1 = *(uint *)(param_2 + 0x28);
    if (uVar1 == 0) goto LAB_0ca144f2;
    uVar5 = uVar1 - uVar5 * (uVar1 / uVar5);
    if (uVar5 != 0) goto LAB_0ca1453e;
    if (uVar1 != uVar4 * (uVar1 / uVar4)) goto LAB_0ca1454a;
    uVar5 = *(uint *)(param_2 + 0x1c);
    uVar3 = 0;
    if (uVar5 == uVar1 * (uVar5 / uVar1)) {
      if (uVar5 < 0x80) {
        FUN_0ca3dfe4(0x2ccf87fc,0x1054,0,uVar5,param_4);
        unaff_r5 = param_2;
        goto LAB_0ca144dc;
      }
      if (*(int *)(param_2 + 0x24) != 0) {
        iVar6 = *(int *)(param_2 + 0x30);
        if (iVar6 == 0) goto LAB_0ca144fe;
        param_1[3] = iVar6;
        goto LAB_0ca14434;
      }
      uVar4 = FUN_0ca3dfe4(0x2ccf87fc,0x1060,0,uVar5,param_4);
      goto LAB_0ca14578;
    }
LAB_0ca14556:
    FUN_0ca3dfe4(0x2ccf87fc,0x1051,uVar3);
LAB_0ca14562:
    iVar6 = FUN_0ca57fd4();
    param_1[0x19] = iVar6;
    if (iVar6 == 0) goto LAB_0ca1450a;
LAB_0ca14474:
    uVar5 = *(uint *)(param_2 + 0x3c);
    if (0x60 < uVar5) goto LAB_0ca14584;
    if (uVar5 == 0) {
      uVar5 = 0x60;
    }
    param_1[0x1b] = uVar5;
    iVar6 = *(int *)(param_2 + 0x40);
    if (iVar6 < 0) goto LAB_0ca14590;
    if (iVar6 == 0) {
      iVar6 = 0x7fffffff;
    }
    param_1[0x1c] = iVar6;
    uVar5 = *(uint *)(param_2 + 0x44);
    if (0x3fe < uVar5) goto LAB_0ca1459c;
    if (uVar5 == 0) {
      uVar5 = 0x3fe;
    }
    param_1[0x1d] = uVar5;
    if (*(uint *)(param_2 + 0x48) <= *(uint *)(param_2 + 0x1c)) {
      param_1[0xf] = 0;
      param_1[0x10] = 0;
      param_1[8] = 0xffffffff;
      param_1[9] = 0xffffffff;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0x11] = 0;
      param_1[0xe] = 0;
      param_1[0x14] = 0;
      return 0;
    }
LAB_0ca145a8:
    FUN_0ca3dfe4(0x2ccf87fc,0x109e,0);
  }
  FUN_0ca57f88(param_1[3]);
  iVar6 = param_1[0x1a];
LAB_0ca14512:
  if (*(int *)(iVar6 + 0x34) == 0) {
    FUN_0ca57f88(param_1[7]);
    iVar6 = param_1[0x1a];
  }
  if (*(int *)(iVar6 + 0x38) == 0) {
    FUN_0ca57f88(param_1[0x19]);
  }
  return 0xfffffff4;
}


