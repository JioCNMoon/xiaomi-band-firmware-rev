// FUN_0c1ee9dc @ 0xc1ee9dc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c54be3a) */
/* WARNING: Removing unreachable block (ram,0x0c54be44) */

int FUN_0c1ee9dc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  undefined1 uStack_d0;
  undefined1 uStack_cf;
  undefined1 uStack_ce;
  undefined1 *puStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  uint uStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 **ppuStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int aiStack_98 [26];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  
  iStack_28 = FUN_0c347c5c(param_2);
  uStack_2c = 0x2cd7b158;
  uStack_30 = 0x2cbc4b70;
  FUN_0ca4ef40(4,0,0x2cbd20a8,0x2cbcb8a4);
  iVar1 = FUN_0c1ec570(param_2);
  if (iVar1 != 0) {
    uStack_30 = 0x2cbc4b70;
    uStack_2c = 0x2cd7b158;
    iVar1 = FUN_0ca4ef40(4,0,0x2cbd20c0,0x2cbcb8a4);
    return iVar1;
  }
  iVar1 = FUN_0c1ddcb0(param_2);
  iVar2 = FUN_0c1dcf58(param_2,iVar1,2);
  if (iVar2 == 0xffff) {
    uStack_30 = 0x2cbc4b70;
    uStack_2c = 0x2cd7b158;
    iVar1 = FUN_0ca4ef40(3,0,0x2cbd0e60,0x2cbcb8a4);
    return iVar1;
  }
  FUN_0c1db2d4(0x12,param_2);
  iVar3 = FUN_0c1dafb8();
  if (iVar3 == 0) {
LAB_0c1eea36:
    iVar3 = FUN_0c1e8e0c(param_2);
    if (iVar3 == 0) {
      iStack_28 = FUN_0c347c5c(param_2);
      uStack_2c = 0x2cd7b158;
      uStack_30 = 0x2cbc4b70;
      FUN_0ca4ef40(4,0,0x2cbd2140,0x2cbcb8a4);
    }
    else {
      FUN_0c1eb654(param_2);
    }
  }
  else {
    iVar3 = FUN_0c1daf18();
    if (iVar3 != 0) {
      uVar4 = FUN_0c1daf68();
      iVar3 = FUN_0c347bf4(uVar4,param_2);
      if (iVar3 == 0) goto LAB_0c1eea36;
    }
  }
  FUN_0c1ee930(0,iVar2,param_2,0x100);
  iVar2 = FUN_0c1dafb8();
  if ((iVar2 == 0) || (iVar2 = FUN_0c54c764(0x2cbd2170,0), iVar2 != 0)) {
    return iVar2;
  }
  iVar2 = 0x2cbd2124;
  if (iVar1 != 0) {
    iVar2 = 0x2cbd2108;
  }
  iVar3 = FUN_0c54c764(iVar2,0);
  if (iVar3 != 0) {
    return iVar3;
  }
  uStack_2c = 0x2cd7b158;
  uStack_30 = 0x2cbc4b70;
  iStack_28 = iVar1;
  FUN_0ca4ef40(6,0,0x2cbd2190,0x2cbcb8a4);
  FUN_0c1ed1f0(1);
  iVar1 = FUN_0ca3ffd0();
  if (iVar1 != 0) {
    iVar1 = FUN_0ca40044(iVar2,0x2cbbcebc,1);
    if (iVar1 < 0) {
      piVar6 = (int *)FUN_0ca40254();
      return -*piVar6;
    }
    return iVar1;
  }
  uVar5 = func_0x0c5975d8(0x2cbbcebc);
  if (iVar2 == 0) {
    return -0x16;
  }
  iVar1 = func_0x0c5975d8();
  uVar7 = iVar1 + 1;
  if ((0x7f < uVar7) || (0xfd < uVar5)) {
    return -7;
  }
  while( true ) {
    func_0x0c595e30(aiStack_98,0x2cdbc134,0x6e);
    iVar1 = FUN_0ca21698(1,0x80001,0);
    if (iVar1 < 0) {
      piVar6 = (int *)FUN_0ca40254();
      iVar3 = *piVar6;
    }
    else {
      iVar3 = FUN_0ca5cb7c(iVar1,aiStack_98,0x6e);
      if (-1 < iVar3) goto LAB_0c54bdf2;
      piVar6 = (int *)FUN_0ca40254();
      iVar3 = *piVar6;
      FUN_0ca2661c(iVar1);
    }
    iVar1 = -iVar3;
    if (iVar1 != -2) break;
    FUN_0ca545cc(1000);
  }
  if (0 < iVar3) {
    return iVar1;
  }
LAB_0c54bdf2:
  puStack_cc = &uStack_d0;
  uStack_d0 = 0x53;
  uStack_bc = 0x2cbbcebc;
  ppuStack_ac = &puStack_cc;
  uStack_c8 = 3;
  uStack_a8 = 3;
  uStack_a4 = 0;
  uStack_a0 = 0;
  uStack_cf = (undefined1)uVar7;
  uStack_ce = (undefined1)(uVar5 + 1);
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_9c = 0;
  iStack_c4 = iVar2;
  uStack_c0 = uVar7;
  iStack_b8 = uVar5 + 1;
  iVar2 = FUN_0ca5d2b0(iVar1,&uStack_b4);
  if (-1 < iVar2) {
    iVar3 = FUN_0ca5ce20(iVar1,aiStack_98,4);
    iVar2 = aiStack_98[0];
    if (3 < iVar3) goto LAB_0c54be92;
    if (-1 < iVar3) {
      iVar2 = -0x16;
      goto LAB_0c54be92;
    }
  }
  piVar6 = (int *)FUN_0ca40254();
  iVar2 = -*piVar6;
LAB_0c54be92:
  FUN_0ca2661c(iVar1);
  return iVar2;
}


