// FUN_0c363e5c @ 0xc363e5c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c363e5c(undefined4 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 unaff_r4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uStackY_20;
  
  iVar3 = FUN_0c362a90(2,0);
  *(undefined4 *)(iVar3 + 4) = *param_1;
  uVar1 = *(undefined2 *)(param_1 + 1);
  *(undefined4 *)(iVar3 + 0xc) = param_2;
  *(undefined2 *)(iVar3 + 8) = uVar1;
  *(undefined1 *)(iVar3 + 0x10) = 0;
  uStackY_20 = 0;
  piVar2 = (int *)FUN_0c27b8c0();
  iVar6 = *piVar2;
  piVar2 = (int *)FUN_0ca57fd4(0x10);
  if (piVar2 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar2[2] = 0xc3637d1;
  piVar2[3] = iVar3;
  FUN_0c2799f4(iVar6 + 0x8c);
  iVar3 = *(int *)(iVar6 + 0xd0);
  *piVar2 = iVar6 + 0xcc;
  piVar2[1] = iVar3;
  **(int **)(iVar6 + 0xd0) = (int)piVar2;
  *(int **)(iVar6 + 0xd0) = piVar2;
  FUN_0c279a10(iVar6 + 0x8c);
  piVar2 = (int *)(iVar6 + 0x84);
  if (*piVar2 != 0) {
    return 0;
  }
  piVar4 = (int *)(iVar6 + 0x5c);
  *piVar4 = *piVar4 + 1;
  iVar3 = *piVar2;
  *piVar2 = 1;
  if (iVar3 == 0) {
    iVar3 = *(int *)(iVar6 + 0x48);
    uVar5 = *(undefined4 *)(iVar3 + 0x144);
    do {
      iVar3 = FUN_0ca2a76c(uVar5,0x2ccef414,1,iVar3,uStackY_20,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                           in_lr);
      if (iVar3 != -1) {
        if (iVar3 != 1) goto LAB_0c27ea96;
        goto LAB_0c27ea5e;
      }
      piVar2 = (int *)FUN_0ca40254();
      iVar3 = *piVar2;
    } while (iVar3 == 4);
    while ((piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb &&
           (piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb))) {
LAB_0c27ea96:
      FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
    }
  }
LAB_0c27ea5e:
  *piVar4 = *piVar4 + -1;
  return 0;
}


