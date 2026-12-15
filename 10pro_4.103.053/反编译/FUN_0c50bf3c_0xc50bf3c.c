// FUN_0c50bf3c @ 0xc50bf3c  (thumb)

void FUN_0c50bf3c(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x2cdba0e8;
    param_2[1] = *(undefined4 *)(param_1 + 4);
    iVar2 = *(int *)(param_1 + 0xc);
    param_2[2] = *(undefined4 *)(param_1 + 8);
    param_2[3] = iVar2;
    if (iVar2 != 0) {
      piVar3 = (int *)(iVar2 + 8);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
    }
  }
  return;
}


