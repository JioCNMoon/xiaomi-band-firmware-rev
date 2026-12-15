// FUN_0c355ae8 @ 0xc355ae8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c355ae8(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 unaff_r4;
  undefined4 uVar7;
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
  iVar3 = FUN_0c352004(0xc3547d5);
  if (-1 < iVar3) {
    return iVar3;
  }
  iVar4 = FUN_0c367338(3);
  uVar7 = uStack_14;
  if (iVar4 != 0) {
    uVar7 = 0x2cd9ffac;
    FUN_0ca4ef40(3,0,0x2cbfc448,0x2cd9ffac,iVar3);
  }
  iVar3 = FUN_0c367338(7);
  if (iVar3 != 0) {
    uVar7 = 0;
    FUN_0ca4ef40(7,0,0x2cbfc074);
  }
  uVar1 = uRam20101c64;
  uStack_18 = uVar7;
  uStack_14 = unaff_r4;
  puVar5 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar5 == (undefined4 *)0x0) {
    iVar3 = FUN_0c367338(3);
    if (iVar3 == 0) {
      return 0;
    }
    uStack_4 = uStack_18;
    uStack_1c = uStack_14;
    iVar3 = FUN_0ca4efc4();
    if (iVar3 != 0) {
      puStack_24 = &uStack_4;
      iVar3 = FUN_0c9fbb04(3,0,0x2cbfd07c,&puStack_24);
    }
    return iVar3;
  }
  *puVar5 = uVar1;
  *(undefined2 *)(puVar5 + 1) = 6;
  puVar5[2] = 0;
  uStack_1c = uStack_14;
  uStack_20 = uStack_18;
  piVar2 = (int *)FUN_0c27b8c0();
  iVar3 = *piVar2;
  piVar2 = (int *)FUN_0ca57fd4(0x10);
  if (piVar2 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar2[2] = (int)&UNK_0c359335;
  piVar2[3] = (int)puVar5;
  FUN_0c2799f4(iVar3 + 0x8c);
  iVar4 = *(int *)(iVar3 + 0xd0);
  *piVar2 = iVar3 + 0xcc;
  piVar2[1] = iVar4;
  **(int **)(iVar3 + 0xd0) = (int)piVar2;
  *(int **)(iVar3 + 0xd0) = piVar2;
  FUN_0c279a10(iVar3 + 0x8c);
  uStack_14 = uStack_1c;
  uStack_18 = uStack_20;
  piVar2 = (int *)(iVar3 + 0x84);
  if (*piVar2 != 0) {
    return 0;
  }
  piVar6 = (int *)(iVar3 + 0x5c);
  *piVar6 = *piVar6 + 1;
  iVar4 = *piVar2;
  *piVar2 = 1;
  if (iVar4 == 0) {
    uVar7 = *(undefined4 *)(*(int *)(iVar3 + 0x48) + 0x144);
    do {
      iVar3 = FUN_0ca2a76c(uVar7,0x2ccef414,1);
      if (iVar3 != -1) {
        if (iVar3 != 1) goto LAB_0c27ea96;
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
  *piVar6 = *piVar6 + -1;
  return 0;
}


