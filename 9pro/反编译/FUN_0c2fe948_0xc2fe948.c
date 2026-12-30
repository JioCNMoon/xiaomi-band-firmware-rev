// FUN_0c2fe948 @ 0xc2fe948  (thumb)

/* WARNING: Instruction at (ram,0x0c37ea0c) overlaps instruction at (ram,0x0c37ea0a)
    */
/* WARNING: Control flow encountered bad instruction data */

int FUN_0c2fe948(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *unaff_r4;
  int iVar4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  
  if (param_3 < 0x62) {
    return -0x16;
  }
  if ((*(ushort *)(param_1 + 0xe) & 0xf) == 3) {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x10) + 0x38))();
    if (iVar1 < 0) {
      if (iVar1 == -2) {
        return 0;
      }
      return iVar1;
    }
    goto LAB_0c2fe964;
  }
  if (*(int *)(unaff_r6 + 8) == 0) {
    return 0;
  }
  iVar1 = 0xc2fe987;
  uVar2 = FUN_0c0669c8(unaff_r4 + 1,*(int *)(unaff_r6 + 8) + 0x20,0x61);
  *unaff_r4 = 0;
  if (*(int *)(*(int *)(unaff_r6 + 8) + 0x10) == 0) {
LAB_0c2fe99e:
    if ((*(int *)(*(int *)(unaff_r6 + 8) + 8) != 0) ||
       (*(int *)(*(int *)(unaff_r6 + 8) + 0x10) == 0)) {
      *unaff_r4 = 4;
    }
    FUN_0c2f8378();
    iVar4 = *(int *)(unaff_r6 + 8);
    iVar1 = *(int *)(iVar4 + 4);
    *(int *)(unaff_r6 + 8) = iVar1;
    if (iVar1 != 0) {
      *(short *)(iVar1 + 0xc) = *(short *)(iVar1 + 0xc) + 1;
    }
    FUN_0c2f9cf0();
    FUN_0c2f9d84(iVar4);
LAB_0c2fe964:
    uVar3 = *(uint *)(unaff_r5 + 8);
    *(uint *)(unaff_r5 + 8) = uVar3 + 1;
    *(uint *)(unaff_r5 + 0xc) = *(int *)(unaff_r5 + 0xc) + (uint)(0xfffffffe < uVar3);
    return 0x62;
  }
  uVar3 = *(ushort *)(*(int *)(unaff_r6 + 8) + 0xe) & 0xf;
  if (uVar3 == 2) {
    *unaff_r4 = 6;
    goto LAB_0c2fe99e;
  }
  iVar4 = uVar3 - 1;
  switch(iVar4) {
  case 0:
    goto FUN_0c37ea04;
  case 1:
                    /* WARNING: Could not recover jumptable at 0x0c37e99e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)(iVar1 + (int)unaff_r4 * 4))();
    return iVar1;
  case 3:
    goto exec_pop_lifecycle_with_cachepolicy;
  case 4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 5:
    goto FUN_0c37ea10;
  case 6:
    *(undefined4 *)(unaff_r7 + -0xfc) = uVar2;
    *(undefined4 *)(unaff_r7 + -0xf8) = in_r12;
  case 2:
    *(undefined4 *)(unaff_r7 + -0xfc) = uVar2;
    *(undefined4 *)(unaff_r7 + -0xf8) = in_r12;
  case 7:
    break;
  default:
    goto LAB_0c2fe99e;
  }
FUN_0c37ea04:
  if (iVar4 == 0) {
    FUN_0c37d7bc(uVar2,7);
    unaff_r5 = unaff_r6;
  }
  else {
exec_pop_lifecycle_with_cachepolicy:
    FUN_0c477e16(iVar4);
    unaff_r5 = unaff_r6;
  }
FUN_0c37ea10:
  return unaff_r5;
}


