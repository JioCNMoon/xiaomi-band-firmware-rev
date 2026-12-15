// FUN_0c355ab8 @ 0xc355ab8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c355ab8(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 unaff_r4;
  int iVar8;
  undefined1 auStack_74 [68];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_4;
  
  switch(param_1) {
  case 0:
    uVar6 = 0x20101c64;
    uVar4 = 7;
    break;
  case 1:
    func_0x0c596e18(auStack_74,0,100);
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
    iVar8 = FUN_0c352004(0xc3547d5);
    if (-1 < iVar8) {
      return iVar8;
    }
    iVar5 = FUN_0c367338(3);
    uVar6 = uStack_14;
    if (iVar5 != 0) {
      uVar6 = 0x2cd9ffac;
      FUN_0ca4ef40(3,0,0x2cbfc448,0x2cd9ffac,iVar8);
    }
    iVar8 = FUN_0c367338(7);
    if (iVar8 != 0) {
      uVar6 = 0;
      FUN_0ca4ef40(7,0,0x2cbfc074);
    }
    uVar4 = 6;
    break;
  case 2:
    uVar6 = 0x20101c64;
    uVar4 = 0x10;
    break;
  case 3:
    uVar6 = 0x20101c64;
    uVar4 = 0xf;
    break;
  default:
    return param_1;
  }
  uVar1 = uRam20101c64;
  uStack_18 = uVar6;
  uStack_14 = unaff_r4;
  puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar3 == (undefined4 *)0x0) {
    iVar8 = FUN_0c367338(3);
    if (iVar8 == 0) {
      return 0;
    }
    uStack_4 = uStack_18;
    uStack_1c = uStack_14;
    iVar8 = FUN_0ca4efc4();
    if (iVar8 != 0) {
      puStack_24 = &uStack_4;
      iVar8 = FUN_0c9fbb04(3,0,0x2cbfd07c,&puStack_24);
    }
    return iVar8;
  }
  *puVar3 = uVar1;
  *(undefined2 *)(puVar3 + 1) = uVar4;
  puVar3[2] = 0;
  uStack_1c = uStack_14;
  uStack_20 = uStack_18;
  piVar2 = (int *)FUN_0c27b8c0();
  iVar8 = *piVar2;
  piVar2 = (int *)FUN_0ca57fd4(0x10);
  if (piVar2 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar2[2] = (int)&UNK_0c359335;
  piVar2[3] = (int)puVar3;
  FUN_0c2799f4(iVar8 + 0x8c);
  iVar5 = *(int *)(iVar8 + 0xd0);
  *piVar2 = iVar8 + 0xcc;
  piVar2[1] = iVar5;
  **(int **)(iVar8 + 0xd0) = (int)piVar2;
  *(int **)(iVar8 + 0xd0) = piVar2;
  FUN_0c279a10(iVar8 + 0x8c);
  uStack_14 = uStack_1c;
  uStack_18 = uStack_20;
  piVar2 = (int *)(iVar8 + 0x84);
  if (*piVar2 != 0) {
    return 0;
  }
  piVar7 = (int *)(iVar8 + 0x5c);
  *piVar7 = *piVar7 + 1;
  iVar5 = *piVar2;
  *piVar2 = 1;
  if (iVar5 == 0) {
    uVar6 = *(undefined4 *)(*(int *)(iVar8 + 0x48) + 0x144);
    do {
      iVar8 = FUN_0ca2a76c(uVar6,0x2ccef414,1);
      if (iVar8 != -1) {
        if (iVar8 != 1) goto LAB_0c27ea96;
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
  *piVar7 = *piVar7 + -1;
  return 0;
}


