// data_proxy_cb @ 0xc6077c2  (FUN_0c3a2658)

void data_proxy_cb(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)(*(int **)(param_1 + 0x44))[1];
  piVar2 = *(int **)(param_1 + 0x44);
  while (piVar1 = piVar3, piVar2 != (int *)(param_1 + 0x40)) {
    iVar4 = *piVar2;
    *piVar1 = iVar4;
    *(int *)(iVar4 + 4) = piVar2[1];
    func_0x0c138ff8();
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  func_0x0c138ff8(param_1);
  return;
}


