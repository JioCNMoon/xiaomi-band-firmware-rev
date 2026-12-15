// FUN_0c35c154 @ 0xc35c154  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 *
FUN_0c35c154(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 unaff_r4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  puVar2 = (undefined4 *)FUN_0c356794();
  if ((puVar2 == (undefined4 *)0x0) ||
     (puVar2 = (undefined4 *)FUN_0ca57fd4(0x14), puVar2 == (undefined4 *)0x0)) {
    return puVar2;
  }
  *(undefined1 *)(puVar2 + 1) = param_1;
  *puVar2 = 0;
  piVar1 = (int *)FUN_0c27b8c0();
  iVar6 = *piVar1;
  piVar1 = (int *)FUN_0ca57fd4(0x10);
  if (piVar1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar1[2] = 0xc35bae1;
  piVar1[3] = (int)puVar2;
  FUN_0c2799f4(iVar6 + 0x8c);
  iVar3 = *(int *)(iVar6 + 0xd0);
  *piVar1 = iVar6 + 0xcc;
  piVar1[1] = iVar3;
  **(int **)(iVar6 + 0xd0) = (int)piVar1;
  *(int **)(iVar6 + 0xd0) = piVar1;
  FUN_0c279a10(iVar6 + 0x8c);
  piVar1 = (int *)(iVar6 + 0x84);
  if (*piVar1 != 0) {
    return (undefined4 *)0x0;
  }
  piVar4 = (int *)(iVar6 + 0x5c);
  *piVar4 = *piVar4 + 1;
  iVar3 = *piVar1;
  *piVar1 = 1;
  if (iVar3 == 0) {
    iVar6 = *(int *)(iVar6 + 0x48);
    uVar5 = *(undefined4 *)(iVar6 + 0x144);
    do {
      iVar6 = FUN_0ca2a76c(uVar5,0x2ccef414,1,iVar6,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                           in_lr);
      if (iVar6 != -1) {
        if (iVar6 != 1) goto LAB_0c27ea96;
        goto LAB_0c27ea5e;
      }
      piVar1 = (int *)FUN_0ca40254();
      iVar6 = *piVar1;
    } while (iVar6 == 4);
    while ((piVar1 = (int *)FUN_0ca40254(), *piVar1 != 0xb &&
           (piVar1 = (int *)FUN_0ca40254(), *piVar1 != 0xb))) {
LAB_0c27ea96:
      FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
    }
  }
LAB_0c27ea5e:
  *piVar4 = *piVar4 + -1;
  return (undefined4 *)0x0;
}


