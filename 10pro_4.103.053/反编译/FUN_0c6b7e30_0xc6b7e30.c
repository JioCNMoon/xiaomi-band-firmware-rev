// FUN_0c6b7e30 @ 0xc6b7e30  (thumb)

/* WARNING: Possible PIC construction at 0x0c6b7e68: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6b7e6c) */

void FUN_0c6b7e30(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return;
  }
  if ((param_2 != 0) && (iVar3 = *(int *)(param_1 + 0x18), iVar3 != 0)) {
    iVar1 = func_0x0c597210(iVar3,0);
    if (iVar1 != 0) {
      FUN_0c6b6dd4(iVar1,param_3);
    }
    if (iRam20108d58 != 0) {
      piVar2 = *(int **)(iRam20108d58 + 0xc);
SUB_0c596b38:
      (*(code *)0x1c066089)(piVar2);
      return;
    }
    if ((param_3 != 0) && (piVar2 = (int *)func_0x0c596660(8), piVar2 != (int *)0x0)) {
      *piVar2 = iVar3;
      *(char *)(piVar2 + 1) = (char)param_2;
      iRam20108d58 = func_0x0c596ed8(0xc6b7c91,0x28a,piVar2);
      if (iRam20108d58 == 0) {
        iRam20108d58 = 0;
        goto SUB_0c596b38;
      }
      func_0x0c597040(iRam20108d58,1);
      if (iVar1 != 0) {
        (*(code *)0x1c029345)(iVar1,0x10000000);
        return;
      }
    }
  }
  return;
}


