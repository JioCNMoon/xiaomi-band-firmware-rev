// FUN_0c37c520 @ 0xc37c520  (thumb)

void FUN_0c37c520(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x254);
  if (piVar1 == param_2) {
    (**(code **)(*piVar1 + 0x20))(piVar1,1);
    *(undefined4 *)(param_1 + 0x254) = 0;
  }
  else {
    piVar1 = *(int **)(param_1 + 600);
    if (piVar1 == param_2) {
      (**(code **)(*piVar1 + 0x20))(piVar1,1);
      *(undefined4 *)(param_1 + 600) = 0;
    }
    else {
      FUN_0c382c20();
    }
  }
  return;
}


