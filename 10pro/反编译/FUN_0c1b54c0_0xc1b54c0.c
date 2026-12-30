// FUN_0c1b54c0 @ 0xc1b54c0  (thumb)

void FUN_0c1b54c0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 != 0) {
    iVar3 = 0;
LAB_0c1b54dc:
    do {
      iVar2 = *(int *)(param_2 + 4 + iVar3 * 8);
      if (0xd3 < iVar2) {
        piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar2 * 4);
        iVar2 = *piVar1 + -1;
        *piVar1 = iVar2;
        if (iVar2 < 1) {
          iVar3 = iVar3 + 1;
          FUN_0c1b3ab0();
          if (iVar3 == param_3) break;
          goto LAB_0c1b54dc;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != param_3);
  }
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,param_2);
  return;
}


