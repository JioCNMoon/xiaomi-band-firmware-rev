// FUN_0c544edc @ 0xc544edc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c544edc(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *unaff_r4;
  undefined1 *puVar10;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined1 *puVar11;
  
  FUN_0c130d20(param_1,0x2cbcf590,0x2cbd229c);
  func_0x0c4c8980(*unaff_r8,0,0x1982);
  if (unaff_r6 == 0) {
    FUN_0c543288();
    if (*unaff_r4 == 0) {
      FUN_0c130d20(6,0x2cbce440,0x2cbd229c,0x2cd356f8);
    }
    else {
      iVar3 = FUN_0c5430f8(0x2cbce490,*unaff_r4 + 8,1);
      iVar4 = FUN_0c5430f8(_FUN_0c544e5c,*unaff_r4 + 9,1);
      iVar5 = FUN_0c5430f8(0x2cbce464,*unaff_r4 + 0x198c,1);
      iVar6 = FUN_0c5430f8(0x2cbcf5bc,*unaff_r4 + 10,0x1982);
      iVar7 = FUN_0c5430f8(0x2cbce240,*unaff_r4 + 0x1b78,0x2940);
      iVar8 = FUN_0c5430f8(0x2cbcf5c8,*unaff_r5,0x2c);
      FUN_0c130d20(6,0x2cbcf5d4,0x2cbd229c,0x2cd356f8);
      FUN_0c130d20(6,0x2cbcf5f8,0x2cbd229c,0x2cd356f8);
      if (((((iVar3 != 0 || iVar4 != 0) || iVar5 != 0) || iVar6 != 0) || iVar7 != 0) || iVar8 != 0)
      {
        func_0x0c4c8980(*unaff_r4);
      }
    }
  }
  else {
    FUN_0c543200();
    FUN_0c543180();
    if (*unaff_r4 == 0) {
      FUN_0c130d20(6,0x2cbce440,0x2cbd229c,0x2cd35674);
    }
    else {
      FUN_0c542fa8(0x2cbcf5bc,*unaff_r4 + 10,0x1982);
      FUN_0c130d20(6,0x2cbce47c,0x2cbd229c,0x2cd35674);
    }
    if (*unaff_r4 != 0) {
      FUN_0c542fa8(0x2cbce240,*unaff_r4 + 0x1b78,0x2940);
      FUN_0c130d20(6,0x2cbce47c,0x2cbd229c,0x2cd35660);
      FUN_0c543b24();
      iVar3 = FUN_0c543448();
      iVar3 = *(int *)(iVar3 + 4);
      goto joined_r0x0c544cd8;
    }
    FUN_0c130d20(6,0x2cbce440,0x2cbd229c,0x2cd35660);
  }
  FUN_0c543b24();
  iVar3 = FUN_0c543448();
  iVar3 = *(int *)(iVar3 + 4);
joined_r0x0c544cd8:
  if (iVar3 == 0) {
    FUN_0c130d20(4,0x2cbcf61c,0x2cbd229c,0x2cd35648);
  }
  else {
    uRam20119e80 = *(undefined2 *)(iVar3 + 200);
    FUN_0c130d20(6,0x2cbcf634,0x2cbd229c,0x2cd35648);
    uRam20119e88 = *(undefined4 *)(iVar3 + 0xce);
    uRam20119e84 = *(undefined4 *)(iVar3 + 0xca);
    uRam20119e8c = *(undefined4 *)(iVar3 + 0xd2);
    FUN_0c130ab8(0x20119e94,iVar3 + 0xda,0x20);
    uRam20119e90 = *(undefined4 *)(iVar3 + 0xc4);
    if (*(short *)(iVar3 + 0x17c) != 0) {
      uRam20119ef4 = *(undefined4 *)(iVar3 + 0x17e);
      uRam20119ef8 = *(undefined4 *)(iVar3 + 0x182);
      uRam20119efc = *(undefined2 *)(iVar3 + 0xd4);
      uRam20119efe = *(undefined4 *)(iVar3 + 0xd6);
    }
    FUN_0c981450(0x30,&UNK_0c605071,0);
  }
  uVar2 = uRam2cd35ad0;
  uVar1 = uRam2cd35acc;
  *(undefined4 *)(unaff_r7 + 4) = uRam2cd35ac8;
  *(undefined4 *)(unaff_r7 + 8) = uVar1;
  *(short *)(unaff_r7 + 0xc) = (short)uVar2;
  puVar11 = (undefined1 *)(unaff_r7 + 4);
  do {
    while( true ) {
      puVar10 = puVar11 + 1;
      iVar3 = FUN_0c9e5158(10,*puVar11,&UNK_0c606841,0);
      puVar11 = puVar10;
      if (iVar3 != 0) break;
      FUN_0c130d20(3,0x2cb8d15c,0x2cbd229c,0x2cd35604);
      if (puVar10 == (undefined1 *)(unaff_r7 + 0xe)) goto LAB_0c544d98;
    }
    piVar9 = (int *)func_0x0c4c91a0(0x200da1c0);
    if (piVar9 == (int *)0x0) {
      FUN_0c130d20(3,0x2cb8d17c,0x2cbd229c,0x2cd35604);
      FUN_0c9e5184(iVar3);
      break;
    }
    *piVar9 = iVar3;
  } while (puVar10 != (undefined1 *)(unaff_r7 + 0xe));
LAB_0c544d98:
  uRam20119e74 = func_0x0c4c7ed0(&UNK_0c605591,900000,0);
  func_0x0c4c7ba8();
  FUN_0c9e5048(0x2cdc3088,&UNK_0c602f11,0);
  FUN_0c9e5048(0x2cd464bc,&UNK_0c602df1,0);
  FUN_0c54d9bc();
  return;
}


