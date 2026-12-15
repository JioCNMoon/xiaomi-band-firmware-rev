// FUN_0c36265c @ 0xc36265c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4
FUN_0c36265c(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_r4;
  undefined4 uVar4;
  int iVar5;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uVar6;
  
  uVar6 = param_4;
  iVar2 = FUN_0c361200(3,param_1,param_4,param_4,param_4);
  *(undefined1 *)(iVar2 + 8) = param_5;
  *(undefined2 *)(iVar2 + 10) = param_2;
  *(short *)(iVar2 + 0xc) = (short)param_4;
  func_0x0c595e30(iVar2 + 0xe,param_3,param_4);
  piVar1 = (int *)FUN_0c27b8c0();
  iVar5 = *piVar1;
  piVar1 = (int *)FUN_0ca57fd4(0x10);
  if (piVar1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar1[2] = 0xc361f45;
  piVar1[3] = iVar2;
  FUN_0c2799f4(iVar5 + 0x8c);
  iVar2 = *(int *)(iVar5 + 0xd0);
  *piVar1 = iVar5 + 0xcc;
  piVar1[1] = iVar2;
  **(int **)(iVar5 + 0xd0) = (int)piVar1;
  *(int **)(iVar5 + 0xd0) = piVar1;
  FUN_0c279a10(iVar5 + 0x8c);
  piVar1 = (int *)(iVar5 + 0x84);
  if (*piVar1 != 0) {
    return 0;
  }
  piVar3 = (int *)(iVar5 + 0x5c);
  *piVar3 = *piVar3 + 1;
  iVar2 = *piVar1;
  *piVar1 = 1;
  if (iVar2 == 0) {
    iVar2 = *(int *)(iVar5 + 0x48);
    uVar4 = *(undefined4 *)(iVar2 + 0x144);
    do {
      iVar2 = FUN_0ca2a76c(uVar4,0x2ccef414,1,iVar2,uVar6,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr)
      ;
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
  *piVar3 = *piVar3 + -1;
  return 0;
}


