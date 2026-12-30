// FUN_0c1b316c @ 0xc1b316c  (thumb)

void FUN_0c1b316c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,code *param_5)

{
  int iVar1;
  int iVar2;
  
  if (((param_4 == -1) && (*(short *)(param_3 + 6) == 0x32)) &&
     (iVar2 = *(int *)(param_3 + 0x20), iVar2 != 0)) {
    for (iVar1 = *(int *)(iVar2 + 0x10); iVar1 != iVar2 + 0xc; iVar1 = *(int *)(iVar1 + 4)) {
      while( true ) {
        if (0xfffffffd < *(uint *)(iVar1 + 0x14)) {
          (*param_5)(param_1,*(undefined4 *)(iVar1 + 0x10));
        }
        if (0xfffffffd < *(uint *)(iVar1 + 0x1c)) {
          (*param_5)(param_1,*(undefined4 *)(iVar1 + 0x18));
        }
        if (0xfffffffd < *(uint *)(iVar1 + 0x24)) {
          (*param_5)(param_1,*(undefined4 *)(iVar1 + 0x20));
        }
        if (*(uint *)(iVar1 + 0x2c) < 0xfffffffe) break;
        (*param_5)(param_1,*(undefined4 *)(iVar1 + 0x28));
        iVar1 = *(int *)(iVar1 + 4);
        if (iVar2 + 0xc == iVar1) goto LAB_0c1b31cc;
      }
    }
LAB_0c1b31cc:
    if (*(int *)(iVar2 + 8) != 0) {
      (*param_5)(param_1);
    }
  }
  return;
}


