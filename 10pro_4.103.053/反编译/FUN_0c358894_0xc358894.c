// FUN_0c358894 @ 0xc358894  (thumb)

/* WARNING: Instruction at (ram,0x0c358990) overlaps instruction at (ram,0x0c35898e)
    */

undefined4
FUN_0c358894(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint extraout_r1;
  undefined4 *puVar9;
  int unaff_r4;
  undefined4 uVar10;
  undefined4 in_cr4;
  undefined8 uVar11;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uVar6 = uRam20101de8;
  puVar8 = &uStack_28;
  uStack_28 = param_4;
  iVar1 = FUN_0c347f3c(uRam20101de8);
  while (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_0c347f80(iVar1);
    uVar3 = FUN_0c3595b4();
    iVar4 = FUN_0ca4ed90(uVar3,param_1,6);
    if ((iVar4 == 0) && (iVar4 = FUN_0c3595a4(puVar2), iVar4 == 0)) {
      unaff_r4 = iVar1;
      if (puVar2 != (undefined4 *)0x0) {
        iVar1 = FUN_0c359958(puVar2);
        goto joined_r0x0c35890e;
      }
      break;
    }
    iVar1 = FUN_0c347f5c(uVar6,iVar1);
    unaff_r4 = iVar1;
  }
  puVar2 = (undefined4 *)FUN_0c359514(param_1,param_2);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c347f98(uRam20101de8,puVar2);
    iVar1 = FUN_0c359958(puVar2);
joined_r0x0c35890e:
    if (iVar1 != 0) {
      FUN_0c359e28(puVar2,param_3);
      FUN_0c359da0(puVar2,0x100);
      FUN_0c3538fc();
      return 0;
    }
    return 1;
  }
  uVar10 = 0xc358939;
  puVar9 = puVar2;
  uVar11 = FUN_0ca3dfe4(0x2cbfbb54,0x171);
  uVar3 = uRam20101de8;
  iVar4 = (int)((ulonglong)uVar11 >> 0x20);
  iVar1 = (int)uVar11;
  if (unaff_r4 == 0) {
    unaff_r4 = 1;
    uStack_30 = 0x20101c64;
    uStack_3c = uVar6;
    uStack_4c = 1;
    uStack_50 = param_4;
    puStack_48 = puVar2;
    uStack_44 = param_1;
    puStack_40 = puVar8;
    puStack_38 = param_3;
    uStack_34 = param_2;
    uStack_2c = uVar10;
    iVar1 = FUN_0c347f3c(uRam20101de8);
    while (param_3 = puVar9, iVar1 != 0) {
      iVar5 = FUN_0c347f80(iVar1);
      uVar6 = FUN_0c3595b4();
      iVar7 = FUN_0ca4ed90(uVar6,0x10,6);
      if ((iVar7 == 0) && (iVar7 = FUN_0c3595a4(iVar5), iVar7 == 0)) {
        unaff_r4 = iVar1;
        if (iVar5 != 0) {
          iVar1 = FUN_0c359958(iVar5);
          goto joined_r0x0c3589ba;
        }
        break;
      }
      unaff_r4 = FUN_0c347f5c(uVar3,iVar1);
      iVar1 = unaff_r4;
    }
    iVar1 = FUN_0c359514(0x10,iVar4);
    iVar5 = iVar1;
    puVar8 = &uStack_50;
  }
  else {
    coprocessor_storelong(6,in_cr4,iVar4 + 0x14);
    iVar5 = 0;
  }
  if (iVar1 == 0) {
    FUN_0ca3dfe4(0x2cbfbb54,0x171,0);
    if (unaff_r4 == 0) {
      puVar8[-1] = puVar8;
      return uRam20101de8;
    }
    iVar1 = FUN_0c367338(7);
    if (iVar1 != 0) {
      uVar6 = FUN_0c348ff4(iVar5);
      if (0x17 < (extraout_r1 & 0xffff)) {
        *puVar8 = 0x2cce9cec;
        FUN_0ca4ef40(7,0,0x2cbfc9dc,uVar6);
        return 0;
      }
      *puVar8 = *(undefined4 *)((extraout_r1 & 0xffff) * 4 + 0x2cda0004);
      FUN_0ca4ef40(7,0,0x2cbfc9dc,uVar6);
    }
    switch(extraout_r1) {
    case 0xf:
      FUN_0c360ee8(0);
      break;
    default:
      return 0;
    case 0x11:
      FUN_0c348fb0(iVar5,0x2cda00b4);
      break;
    case 0x13:
    case 0x15:
      break;
    }
    return 1;
  }
  FUN_0c347f98(uRam20101de8,iVar1);
  iVar1 = FUN_0c359958(iVar5);
joined_r0x0c3589ba:
  if (iVar1 != 0) {
    iVar1 = FUN_0c359dd0(iVar5,0x100);
    if (iVar1 == 0) {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
    }
    else {
      puVar8 = (undefined4 *)FUN_0c359974(iVar5);
      uVar6 = puVar8[1];
      uVar3 = puVar8[2];
      uVar10 = puVar8[3];
      *param_3 = *puVar8;
      param_3[1] = uVar6;
      param_3[2] = uVar3;
      param_3[3] = uVar10;
    }
    return 0;
  }
  return 1;
}


