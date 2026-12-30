// FUN_0c1b35d0 @ 0xc1b35d0  (thumb)

void FUN_0c1b35d0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,code *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (((param_4 == -1) && (*(short *)(param_3 + 6) == 0x2a)) &&
     (iVar3 = *(int *)(param_3 + 0x20), iVar3 != 0)) {
    iVar2 = iVar3 + 4;
    do {
      for (iVar1 = *(int *)(iVar2 + 4); iVar1 != iVar2; iVar1 = *(int *)(iVar1 + 4)) {
        while( true ) {
          if (0xfffffffd < *(uint *)(iVar1 + 0xc)) {
            (*param_5)(param_1,*(undefined4 *)(iVar1 + 8));
          }
          if (0xfffffffd < *(uint *)(iVar1 + 0x14)) {
            (*param_5)(param_1,*(undefined4 *)(iVar1 + 0x10));
          }
          if (*(uint *)(iVar1 + 0x1c) < 0xfffffffe) break;
          (*param_5)(param_1,*(undefined4 *)(iVar1 + 0x18));
          iVar1 = *(int *)(iVar1 + 4);
          if (iVar1 == iVar2) goto LAB_0c1b3628;
        }
      }
LAB_0c1b3628:
      iVar2 = iVar2 + 8;
    } while (iVar2 != iVar3 + 0x14);
    if (0xfffffffd < *(uint *)(iVar3 + 0x1c)) {
      (*param_5)(param_1,*(undefined4 *)(iVar3 + 0x18));
    }
  }
  return;
}


