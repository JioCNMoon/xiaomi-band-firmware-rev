// FUN_0c363fbc @ 0xc363fbc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4
FUN_0c363fbc(undefined4 *param_1,undefined1 param_2,undefined4 *param_3,undefined1 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 unaff_r4;
  int iVar6;
  undefined4 unaff_r5;
  undefined4 uVar7;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar2 = FUN_0c362a90(10,0);
  *(undefined4 *)(iVar2 + 4) = *param_1;
  *(undefined2 *)(iVar2 + 8) = *(undefined2 *)(param_1 + 1);
  uVar7 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  *(undefined4 *)(iVar2 + 0xb) = *param_3;
  *(undefined4 *)(iVar2 + 0xf) = uVar7;
  *(undefined4 *)(iVar2 + 0x13) = uVar3;
  *(undefined4 *)(iVar2 + 0x17) = uVar4;
  *(undefined1 *)(iVar2 + 10) = param_2;
  *(undefined1 *)(iVar2 + 0x1b) = param_4;
  piVar1 = (int *)FUN_0c27b8c0();
  iVar6 = *piVar1;
  piVar1 = (int *)FUN_0ca57fd4(0x10);
  if (piVar1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar1[2] = 0xc3637d1;
  piVar1[3] = iVar2;
  FUN_0c2799f4(iVar6 + 0x8c);
  iVar2 = *(int *)(iVar6 + 0xd0);
  *piVar1 = iVar6 + 0xcc;
  piVar1[1] = iVar2;
  **(int **)(iVar6 + 0xd0) = (int)piVar1;
  *(int **)(iVar6 + 0xd0) = piVar1;
  FUN_0c279a10(iVar6 + 0x8c);
  piVar1 = (int *)(iVar6 + 0x84);
  if (*piVar1 != 0) {
    return 0;
  }
  piVar5 = (int *)(iVar6 + 0x5c);
  *piVar5 = *piVar5 + 1;
  iVar2 = *piVar1;
  *piVar1 = 1;
  if (iVar2 == 0) {
    iVar2 = *(int *)(iVar6 + 0x48);
    uVar3 = *(undefined4 *)(iVar2 + 0x144);
    do {
      iVar2 = FUN_0ca2a76c(uVar3,0x2ccef414,1,iVar2,uVar4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr)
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
  *piVar5 = *piVar5 + -1;
  return 0;
}


