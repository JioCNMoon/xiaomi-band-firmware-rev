// get_train_info_chronic_trainload_7d @ 0xc4ca755  (thumb)

void get_train_info_chronic_trainload_7d(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 8);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    func_0x0c9c1c5c(piVar2);
  }
  func_0x0c9c1e9c(param_1,0xc);
  return;
}


