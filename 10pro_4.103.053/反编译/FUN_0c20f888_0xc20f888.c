// FUN_0c20f888 @ 0xc20f888  (thumb)

void FUN_0c20f888(undefined4 param_1,undefined4 param_2,int param_3,int param_4,
                 code *UNRECOVERED_JUMPTABLE)

{
  int iVar1;
  int iVar2;
  
  if (((param_4 == -1) && (*(short *)(param_3 + 6) == 0x32)) &&
     (iVar2 = *(int *)(param_3 + 0x20), iVar2 != 0)) {
    for (iVar1 = *(int *)(iVar2 + 0x10); iVar1 != iVar2 + 0xc; iVar1 = *(int *)(iVar1 + 4)) {
      while( true ) {
        if (0xfffffffd < *(uint *)(iVar1 + 0x14)) {
          (*UNRECOVERED_JUMPTABLE)(param_1,*(undefined4 *)(iVar1 + 0x10));
        }
        if (0xfffffffd < *(uint *)(iVar1 + 0x1c)) {
          (*UNRECOVERED_JUMPTABLE)(param_1,*(undefined4 *)(iVar1 + 0x18));
        }
        if (0xfffffffd < *(uint *)(iVar1 + 0x24)) {
          (*UNRECOVERED_JUMPTABLE)(param_1,*(undefined4 *)(iVar1 + 0x20));
        }
        if (*(uint *)(iVar1 + 0x2c) < 0xfffffffe) break;
        (*UNRECOVERED_JUMPTABLE)(param_1,*(undefined4 *)(iVar1 + 0x28));
        iVar1 = *(int *)(iVar1 + 4);
        if (iVar2 + 0xc == iVar1) goto LAB_0c20f8e8;
      }
    }
LAB_0c20f8e8:
    if (*(int *)(iVar2 + 8) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c20f8f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1);
      return;
    }
  }
  return;
}


