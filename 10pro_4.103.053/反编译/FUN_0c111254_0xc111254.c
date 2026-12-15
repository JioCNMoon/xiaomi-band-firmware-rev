// FUN_0c111254 @ 0xc111254  (thumb)

undefined4 FUN_0c111254(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 8) != 0) &&
     (iVar1 = FUN_0c111730(*(int *)(param_1 + 8) + 0xc), iVar1 != 0)) {
    iVar3 = 0;
    do {
      if (*(int *)(param_1 + 8) == 0) {
        return 0;
      }
      piVar2 = (int *)FUN_0c111740(*(int *)(param_1 + 8) + 0xc,iVar3);
      if ((piVar2 != (int *)0x0) && (*piVar2 == param_2)) {
        if (*(int *)(param_1 + 8) != 0) {
          FUN_0c111760(*(int *)(param_1 + 8) + 0xc,iVar3);
        }
        return 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != iVar1);
  }
  return 0;
}


