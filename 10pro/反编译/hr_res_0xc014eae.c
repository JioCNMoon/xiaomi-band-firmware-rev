// hr_res @ 0xc014eae  (thumb)

void hr_res(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    if (*(int *)(param_1 + iVar1 * 4) != 0) {
      *(undefined4 *)(param_4 + iVar2 * 4) = *param_2;
      iVar2 = iVar2 + 1;
    }
    param_2 = param_2 + 1;
  }
  return;
}


