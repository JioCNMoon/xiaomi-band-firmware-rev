// FUN_0c1b3034 @ 0xc1b3034  (thumb)

void FUN_0c1b3034(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,code *param_5
                 )

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_3 + 0x20);
  iVar3 = *(int *)(param_3 + 0x24);
  if (*(int *)(param_3 + 0x28) != 0) {
    (*param_5)();
  }
  if (iVar5 != 0) {
    if ((iVar3 != 0) && (iVar1 = *(int *)(iVar5 + 0x3c), 0 < iVar1)) {
      iVar2 = 0;
      piVar4 = (int *)(iVar3 + -4);
      do {
        while (piVar4 = piVar4 + 1, *piVar4 != 0) {
          (*param_5)(param_1);
          iVar1 = *(int *)(iVar5 + 0x3c);
          iVar2 = iVar2 + 1;
          if (iVar1 <= iVar2) goto LAB_0c1b3072;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
LAB_0c1b3072:
    (*param_5)(param_1,iVar5);
  }
  return;
}


