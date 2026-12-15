// FUN_0c355e34 @ 0xc355e34  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c355e34(undefined4 param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 unaff_r4;
  undefined4 uVar6;
  int iVar7;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  puVar2 = (undefined1 *)FUN_0ca57fd4(0x54);
  if (puVar2 == (undefined1 *)0x0) {
    return 0;
  }
  uVar4 = 0;
  *puVar2 = 0;
  func_0x0c595e30(puVar2 + 4,param_1,0x50);
  piVar1 = (int *)FUN_0c27b8c0();
  iVar7 = *piVar1;
  piVar1 = (int *)FUN_0ca57fd4(0x10);
  if (piVar1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar1[2] = 0xc353db1;
  piVar1[3] = (int)puVar2;
  FUN_0c2799f4(iVar7 + 0x8c);
  iVar3 = *(int *)(iVar7 + 0xd0);
  *piVar1 = iVar7 + 0xcc;
  piVar1[1] = iVar3;
  **(int **)(iVar7 + 0xd0) = (int)piVar1;
  *(int **)(iVar7 + 0xd0) = piVar1;
  FUN_0c279a10(iVar7 + 0x8c);
  piVar1 = (int *)(iVar7 + 0x84);
  if (*piVar1 != 0) {
    return 0;
  }
  piVar5 = (int *)(iVar7 + 0x5c);
  *piVar5 = *piVar5 + 1;
  iVar3 = *piVar1;
  *piVar1 = 1;
  if (iVar3 == 0) {
    iVar7 = *(int *)(iVar7 + 0x48);
    uVar6 = *(undefined4 *)(iVar7 + 0x144);
    do {
      iVar7 = FUN_0ca2a76c(uVar6,0x2ccef414,1,iVar7,uVar4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr)
      ;
      if (iVar7 != -1) {
        if (iVar7 != 1) goto LAB_0c27ea96;
        goto LAB_0c27ea5e;
      }
      piVar1 = (int *)FUN_0ca40254();
      iVar7 = *piVar1;
    } while (iVar7 == 4);
    while ((piVar1 = (int *)FUN_0ca40254(), *piVar1 != 0xb &&
           (piVar1 = (int *)FUN_0ca40254(), *piVar1 != 0xb))) {
LAB_0c27ea96:
      FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
    }
  }
LAB_0c27ea5e:
  *piVar5 = *piVar5 + -1;
  return 0;
}


