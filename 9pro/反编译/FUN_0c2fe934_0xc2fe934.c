// FUN_0c2fe934 @ 0xc2fe934  (thumb)

/* WARNING: Instruction at (ram,0x0c37ea0c) overlaps instruction at (ram,0x0c37ea0a)
    */
/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c2fe934(int *param_1,undefined1 *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  *(short *)(param_2 + param_3) = (short)param_1;
  piVar6 = (int *)param_1[5];
  iVar1 = *piVar6;
  if ((param_2 == (undefined1 *)0x0) || (param_3 < 0x62)) {
    return (int *)0xffffffea;
  }
  uVar3 = *(ushort *)(iVar1 + 0xe) & 0xf;
  if (uVar3 == 3) {
    piVar6 = (int *)(**(code **)(*(int *)(iVar1 + 0x10) + 0x38))(iVar1,piVar6,param_2);
    if ((int)piVar6 < 0) {
      if (piVar6 == (int *)0xfffffffe) {
        return (int *)0x0;
      }
      return piVar6;
    }
    goto LAB_0c2fe964;
  }
  if (piVar6[2] == 0) {
    return (int *)0x0;
  }
  iVar1 = 0xc2fe987;
  uVar2 = FUN_0c0669c8(param_2 + 1,piVar6[2] + 0x20,0x61,uVar3,param_4);
  *param_2 = 0;
  if (*(int *)(piVar6[2] + 0x10) == 0) {
LAB_0c2fe99e:
    if ((*(int *)(piVar6[2] + 8) != 0) || (*(int *)(piVar6[2] + 0x10) == 0)) {
      *param_2 = 4;
    }
    FUN_0c2f8378();
    iVar5 = piVar6[2];
    iVar1 = *(int *)(iVar5 + 4);
    piVar6[2] = iVar1;
    if (iVar1 != 0) {
      *(short *)(iVar1 + 0xc) = *(short *)(iVar1 + 0xc) + 1;
    }
    FUN_0c2f9cf0();
    FUN_0c2f9d84(iVar5);
LAB_0c2fe964:
    uVar4 = param_1[2];
    param_1[2] = uVar4 + 1;
    param_1[3] = param_1[3] + (uint)(0xfffffffe < uVar4);
    return (int *)0x62;
  }
  uVar4 = *(ushort *)(piVar6[2] + 0xe) & 0xf;
  if (uVar4 == 2) {
    *param_2 = 6;
    goto LAB_0c2fe99e;
  }
  iVar5 = uVar4 - 1;
  switch(iVar5) {
  case 0:
    goto FUN_0c37ea04;
  case 1:
                    /* WARNING: Could not recover jumptable at 0x0c37e99e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    piVar6 = (int *)(**(code **)(iVar1 + (int)param_2 * 4))();
    return piVar6;
  case 3:
    goto exec_pop_lifecycle_with_cachepolicy;
  case 4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 5:
    goto FUN_0c37ea10;
  case 6:
  case 2:
  case 7:
    break;
  default:
    goto LAB_0c2fe99e;
  }
FUN_0c37ea04:
  if (iVar5 == 0) {
    FUN_0c37d7bc(uVar2,7);
    param_1 = piVar6;
  }
  else {
exec_pop_lifecycle_with_cachepolicy:
    FUN_0c477e16(iVar5);
    param_1 = piVar6;
  }
FUN_0c37ea10:
  return param_1;
}


