// get_networking_manager @ 0xc2ded78  (thumb)

void get_networking_manager(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (param_2 != 0) {
    FUN_0c2dce70(param_1 + 0x14);
  }
  if (param_3 != (int *)0x0) {
    iVar1 = *param_3;
    iVar2 = param_3[1];
    if (param_1 != -0x14) {
      if (0 < *(short *)(param_1 + 0x16)) {
        iVar4 = 0;
        piVar3 = *(int **)(param_1 + 0x18);
        do {
          *piVar3 = *piVar3 + iVar1;
          piVar3[1] = piVar3[1] + iVar2;
          iVar4 = iVar4 + 1;
          piVar3 = piVar3 + 2;
        } while (iVar4 < *(short *)(param_1 + 0x16));
      }
      return;
    }
    return;
  }
  return;
}


