// insert_message @ 0xc0e8ec4  (thumb)

void insert_message(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)param_1[1];
  piVar3 = (int *)((int *)param_1[1])[1];
  while( true ) {
    if (piVar2 == param_1) {
      return;
    }
    iVar1 = func_0x0c3451cc(piVar2 + 2,param_2);
    if (iVar1 != 0) break;
    piVar2 = piVar3;
    piVar3 = (int *)piVar3[1];
  }
  iVar1 = *piVar2;
  *(int *)piVar2[1] = iVar1;
  *(int *)(iVar1 + 4) = piVar2[1];
  *piVar2 = 0;
  piVar2[1] = 0;
  func_0x0c070790(piVar2);
  return;
}


