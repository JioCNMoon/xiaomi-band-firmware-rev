// endurance_test @ 0xc1c71cc  (thumb)

undefined4 endurance_test(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 == 0) {
    iVar2 = *param_3 + 1;
    *param_3 = iVar2;
    piVar1 = *(int **)(param_1 + 8);
    if (iVar2 < piVar1[1]) goto LAB_0c1c71e2;
  }
  else {
    iVar2 = *param_3 + -1;
    *param_3 = iVar2;
    if (-1 < iVar2) {
      piVar1 = *(int **)(param_1 + 8);
LAB_0c1c71e2:
      return *(undefined4 *)(*piVar1 + iVar2 * 4);
    }
  }
  return 0;
}


