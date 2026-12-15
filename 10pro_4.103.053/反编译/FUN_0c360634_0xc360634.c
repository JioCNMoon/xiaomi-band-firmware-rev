// FUN_0c360634 @ 0xc360634  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4
FUN_0c360634(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 unaff_r4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  
  iVar2 = FUN_0c348094(uRam20102c78,0xc35fd01,param_1);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_0c362a90(9,0,param_3,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,in_lr);
  *(undefined2 *)(iVar2 + 10) = param_2;
  *(short *)(iVar2 + 0xc) = (short)param_3;
  *(short *)(iVar2 + 0xe) = (short)param_4;
  *(undefined4 *)(iVar2 + 4) = *param_1;
  uVar3 = (uint)*(ushort *)(param_1 + 1);
  *(ushort *)(iVar2 + 8) = *(ushort *)(param_1 + 1);
  piVar1 = (int *)FUN_0c27b8c0();
  iVar6 = *piVar1;
  piVar1 = (int *)FUN_0ca57fd4(0x10);
  if (piVar1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar1[2] = (int)&UNK_0c3637d1;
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
  piVar4 = (int *)(iVar6 + 0x5c);
  *piVar4 = *piVar4 + 1;
  iVar2 = *piVar1;
  *piVar1 = 1;
  if (iVar2 == 0) {
    iVar2 = *(int *)(iVar6 + 0x48);
    uVar5 = *(undefined4 *)(iVar2 + 0x144);
    do {
      iVar2 = FUN_0ca2a76c(uVar5,0x2ccef414,1,iVar2,uVar3,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr)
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
  *piVar4 = *piVar4 + -1;
  return 0;
}


