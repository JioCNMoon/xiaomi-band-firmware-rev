// FUN_0c35dd90 @ 0xc35dd90  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c35dd90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined1 auStack_74 [68];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_4;
  
  uStack_10 = param_4;
  iVar4 = FUN_0c356778();
  if (iVar4 == 3) {
    uVar5 = (uint)(param_1 == 1);
  }
  else if (iVar4 == 6) {
    uVar5 = 2;
  }
  else if (iVar4 == 1) {
    if (param_1 == 1) {
      uVar5 = 3;
    }
    else {
      uVar5 = 2;
    }
  }
  else {
    uVar5 = 0;
  }
  switch(uVar5) {
  case 0:
    uVar8 = 0x20101c64;
    uVar6 = 7;
    break;
  case 1:
    uVar8 = unaff_r4;
    func_0x0c596e18(auStack_74,0,100,uStack_10);
    uStack_10 = uVar8;
    FUN_0c351b30(auStack_74);
    FUN_0ca4ecfc(0x20101c68,auStack_74,0x41);
    if (puStack_24 != (undefined4 *)0x0) {
      puStack_24 = (undefined4 *)0x1;
    }
    uRam20101cb0 = uStack_30;
    uRam20101cb4 = uStack_2c;
    uRam20101cb8 = uStack_28;
    uRam20101cb9 = SUB41(puStack_24,0);
    uRam20101cba = uStack_20;
    uRam20101cbe = uStack_1c;
    uRam20101cc2 = uStack_18;
    uRam20101cc6 = uStack_14;
    uVar5 = FUN_0c352004(0xc3547d5);
    if (-1 < (int)uVar5) {
      return uVar5;
    }
    iVar4 = FUN_0c367338(3);
    uVar8 = uStack_14;
    if (iVar4 != 0) {
      uVar8 = 0x2cd9ffac;
      FUN_0ca4ef40(3,0,0x2cbfc448,0x2cd9ffac,uVar5);
    }
    iVar4 = FUN_0c367338(7);
    if (iVar4 != 0) {
      uVar8 = 0;
      FUN_0ca4ef40(7,0,0x2cbfc074);
    }
    uVar6 = 6;
    unaff_r4 = uStack_10;
    break;
  case 2:
    uVar8 = 0x20101c64;
    uVar6 = 0x10;
    break;
  case 3:
    uVar8 = 0x20101c64;
    uVar6 = 0xf;
    break;
  default:
    return uVar5;
  }
  uVar1 = uRam20101c64;
  uStack_18 = uVar8;
  uStack_14 = unaff_r4;
  uStack_10 = unaff_r5;
  puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
  uStack_20 = uStack_18;
  if (puVar3 == (undefined4 *)0x0) {
    iVar4 = FUN_0c367338(3);
    if (iVar4 == 0) {
      return 0;
    }
    uStack_4 = uStack_18;
    uStack_18 = uStack_10;
    uStack_1c = uStack_14;
    uVar5 = FUN_0ca4efc4();
    if (uVar5 != 0) {
      puStack_24 = &uStack_4;
      uVar5 = FUN_0c9fbb04(3,0,0x2cbfd07c,&puStack_24);
    }
    return uVar5;
  }
  *puVar3 = uVar1;
  *(undefined2 *)(puVar3 + 1) = uVar6;
  puVar3[2] = 0;
  uStack_18 = uStack_10;
  uStack_1c = uStack_14;
  piVar2 = (int *)FUN_0c27b8c0();
  iVar4 = *piVar2;
  piVar2 = (int *)FUN_0ca57fd4(0x10);
  if (piVar2 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar2[2] = 0xc359335;
  piVar2[3] = (int)puVar3;
  FUN_0c2799f4(iVar4 + 0x8c);
  iVar7 = *(int *)(iVar4 + 0xd0);
  *piVar2 = iVar4 + 0xcc;
  piVar2[1] = iVar7;
  **(int **)(iVar4 + 0xd0) = (int)piVar2;
  *(int **)(iVar4 + 0xd0) = piVar2;
  FUN_0c279a10(iVar4 + 0x8c);
  uStack_10 = uStack_18;
  uStack_14 = uStack_1c;
  uStack_18 = uStack_20;
  piVar2 = (int *)(iVar4 + 0x84);
  if (*piVar2 != 0) {
    return 0;
  }
  piVar9 = (int *)(iVar4 + 0x5c);
  *piVar9 = *piVar9 + 1;
  iVar7 = *piVar2;
  *piVar2 = 1;
  if (iVar7 == 0) {
    uVar8 = *(undefined4 *)(*(int *)(iVar4 + 0x48) + 0x144);
    do {
      iVar4 = FUN_0ca2a76c(uVar8,0x2ccef414,1);
      if (iVar4 != -1) {
        if (iVar4 != 1) goto LAB_0c27ea96;
        goto LAB_0c27ea5e;
      }
      piVar2 = (int *)FUN_0ca40254();
    } while (*piVar2 == 4);
    while ((piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb &&
           (piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb))) {
LAB_0c27ea96:
      FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
    }
  }
LAB_0c27ea5e:
  *piVar9 = *piVar9 + -1;
  return 0;
}


