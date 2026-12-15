// FUN_0c35c108 @ 0xc35c108  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 *
FUN_0c35c108(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 unaff_r4;
  undefined4 uVar6;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar2 = FUN_0c367338(7);
  if (iVar2 != 0) {
    FUN_0ca4ef40(7,0,0x2cbfda04,0x2cda03a4);
  }
  puVar3 = (undefined4 *)FUN_0c356794();
  if ((puVar3 == (undefined4 *)0x0) ||
     (puVar3 = (undefined4 *)FUN_0ca57fd4(0x14), puVar3 == (undefined4 *)0x0)) {
    return puVar3;
  }
  *puVar3 = param_1;
  piVar1 = (int *)FUN_0c27b8c0();
  iVar2 = *piVar1;
  piVar1 = (int *)FUN_0ca57fd4(0x10);
  if (piVar1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar1[2] = 0xc35bae1;
  piVar1[3] = (int)puVar3;
  FUN_0c2799f4(iVar2 + 0x8c);
  iVar4 = *(int *)(iVar2 + 0xd0);
  *piVar1 = iVar2 + 0xcc;
  piVar1[1] = iVar4;
  **(int **)(iVar2 + 0xd0) = (int)piVar1;
  *(int **)(iVar2 + 0xd0) = piVar1;
  FUN_0c279a10(iVar2 + 0x8c);
  piVar1 = (int *)(iVar2 + 0x84);
  if (*piVar1 != 0) {
    return (undefined4 *)0x0;
  }
  piVar5 = (int *)(iVar2 + 0x5c);
  *piVar5 = *piVar5 + 1;
  iVar4 = *piVar1;
  *piVar1 = 1;
  if (iVar4 == 0) {
    iVar2 = *(int *)(iVar2 + 0x48);
    uVar6 = *(undefined4 *)(iVar2 + 0x144);
    do {
      iVar2 = FUN_0ca2a76c(uVar6,0x2ccef414,1,iVar2,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                           in_lr);
      if (iVar2 != -1) {
        if (iVar2 != 1) goto LAB_0c27ea96;
        goto LAB_0c27ea5e;
      }
      piVar1 = (int *)FUN_0ca40254();
      iVar2 = *piVar1;
    } while (iVar2 == 4);
    while ((piVar1 = (int *)FUN_0ca40254(), *piVar1 != 0xb &&
           (piVar1 = (int *)FUN_0ca40254(), *piVar1 != 0xb))) {
LAB_0c27ea96:
      FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
    }
  }
LAB_0c27ea5e:
  *piVar5 = *piVar5 + -1;
  return (undefined4 *)0x0;
}


