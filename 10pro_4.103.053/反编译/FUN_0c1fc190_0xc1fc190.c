// FUN_0c1fc190 @ 0xc1fc190  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c54becc) */
/* WARNING: Removing unreachable block (ram,0x0c54be3a) */
/* WARNING: Removing unreachable block (ram,0x0c54be44) */

int FUN_0c1fc190(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 unaff_r4;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 uStack_d0;
  undefined1 uStack_cf;
  undefined1 uStack_ce;
  undefined1 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 **ppuStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int aiStack_98 [22];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (param_1 == 0) {
    return -0x16;
  }
  if (param_2 == (undefined4 *)0x0) {
    return -0x16;
  }
  iVar1 = func_0x0c597140(param_1,0x2cbd76f4);
  uStack_24 = param_3;
  if (iVar1 == 0) {
    if (param_3 != 8) {
      uStack_28 = 0x2cbd75b8;
      FUN_0ca4ef40(3,0,0x2cbd7840,0x2cd7f14c);
      return -0x16;
    }
    uVar7 = *param_2;
    uVar6 = param_2[1];
    uStack_28 = 0x2cbd75b8;
    uStack_20 = uVar7;
    uStack_1c = uVar6;
    FUN_0ca4ef40(6,0,0x2cbd7870,0x2cd7f14c);
    uStack_40 = uVar7;
    uStack_3c = uVar6;
    FUN_0ca46938(auStack_38,0x20,0x2cbe9dcc);
    iVar1 = FUN_0ca3ffd0(0x2cbd76e4);
    if (iVar1 != 0) {
      iVar1 = FUN_0ca40044(0x2cbd76e4,auStack_38,1);
      if (iVar1 < 0) {
        piVar5 = (int *)FUN_0ca40254();
        return -*piVar5;
      }
      return iVar1;
    }
    iVar1 = func_0x0c5975d8(auStack_38);
    iVar1 = FUN_0c54bd98(0x2cbd76e4,auStack_38,iVar1 + 1,0);
    return iVar1;
  }
  iVar1 = func_0x0c597140(param_1,0x2cbd790c);
  if (iVar1 != 0) {
    iVar1 = func_0x0c597140(param_1,0x2cbd777c);
    if (iVar1 != 0) {
      uStack_28 = 0x2cbd75b8;
      uStack_24 = param_1;
      FUN_0ca4ef40(3,0,0x2cbd7930,0x2cd7f14c);
      return -0x16;
    }
    if (param_3 != 4) {
      uStack_28 = 0x2cbd75b8;
      FUN_0ca4ef40(3,0,0x2cbd7784,0x2cd7f14c);
      return -0x16;
    }
    uVar6 = *param_2;
    uStack_28 = 0x2cbd75b8;
    uStack_24 = uVar6;
    FUN_0ca4ef40(6,0,0x2cbd7918,0x2cd7f14c);
    FUN_0ca46938(auStack_30,0x20,0x2ccb3144,uVar6);
    iVar1 = FUN_0ca3ffd0(0x2cbd3d0c);
    if (iVar1 == 0) {
      iVar1 = func_0x0c5975d8(auStack_30);
      iVar1 = FUN_0c54bd98(0x2cbd3d0c,auStack_30,iVar1 + 1,0);
      return iVar1;
    }
    iVar1 = FUN_0ca40044(0x2cbd3d0c,auStack_30,1);
    if (iVar1 < 0) {
      piVar5 = (int *)FUN_0ca40254();
      return -*piVar5;
    }
    return iVar1;
  }
  if (param_3 == 0) {
    uStack_28 = 0x2cbd75b8;
    FUN_0ca4ef40(3,0,0x2cbd7894,0x2cd7f14c);
    return -0x16;
  }
  uVar2 = FUN_0ca4ed4c(param_2,param_3);
  if (param_3 <= uVar2) {
    uStack_28 = 0x2cbd75b8;
    FUN_0ca4ef40(3,0,0x2cbd78c0,0x2cd7f14c);
    return -0x16;
  }
  if (param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x2ccef414;
  }
  uStack_18 = unaff_r4;
  iVar1 = FUN_0ca3ffd0();
  if (iVar1 != 0) {
    iVar1 = FUN_0ca40044(0x2cbd78fc,param_2,1);
    if (iVar1 < 0) {
      piVar5 = (int *)FUN_0ca40254();
      return -*piVar5;
    }
    return iVar1;
  }
  uVar2 = func_0x0c5975d8(param_2);
  uStack_24 = uStack_18;
  iVar1 = func_0x0c5975d8();
  uVar8 = iVar1 + 1;
  if ((0x7f < uVar8) || (0xfd < uVar2)) {
    return -7;
  }
  while( true ) {
    func_0x0c595e30(aiStack_98,0x2cdbc134,0x6e);
    iVar1 = FUN_0ca21698(1,0x80001,0);
    if (iVar1 < 0) {
      piVar5 = (int *)FUN_0ca40254();
      iVar3 = *piVar5;
    }
    else {
      iVar3 = FUN_0ca5cb7c(iVar1,aiStack_98,0x6e);
      if (-1 < iVar3) goto LAB_0c54bdf2;
      piVar5 = (int *)FUN_0ca40254();
      iVar3 = *piVar5;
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
  ppuStack_ac = &puStack_cc;
  uStack_c8 = 3;
  uStack_a8 = 3;
  uStack_c4 = 0x2cbd78fc;
  uStack_a4 = 0;
  uStack_a0 = 0;
  uStack_cf = (undefined1)uVar8;
  uStack_ce = (undefined1)(uVar2 + 1);
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_9c = 0;
  uStack_c0 = uVar8;
  puStack_bc = param_2;
  iStack_b8 = uVar2 + 1;
  iVar3 = FUN_0ca5d2b0(iVar1,&uStack_b4);
  if (-1 < iVar3) {
    iVar4 = FUN_0ca5ce20(iVar1,aiStack_98,4);
    iVar3 = aiStack_98[0];
    if (3 < iVar4) goto LAB_0c54be92;
    if (-1 < iVar4) {
      iVar3 = -0x16;
      goto LAB_0c54be92;
    }
  }
  piVar5 = (int *)FUN_0ca40254();
  iVar3 = -*piVar5;
LAB_0c54be92:
  FUN_0ca2661c(iVar1);
  return iVar3;
}


