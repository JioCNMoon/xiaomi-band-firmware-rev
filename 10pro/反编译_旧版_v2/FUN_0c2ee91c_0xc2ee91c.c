// FUN_0c2ee91c @ 0xc2ee91c  (FUN_0c3a2658)

void FUN_0c2ee91c(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  FUN_0c2ee8ec();
  if (*(int *)(param_1 + 4) != 0) {
    func_0x0c2f285c();
  }
  piVar3 = (int *)(*(int **)(param_1 + 0x50))[1];
  piVar2 = *(int **)(param_1 + 0x50);
  while (piVar1 = piVar3, piVar2 != (int *)(param_1 + 0x4c)) {
    iVar4 = *piVar2;
    *piVar1 = iVar4;
    *(int *)(iVar4 + 4) = piVar2[1];
    func_0x0c138ff8();
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    func_0x0c0f9e48();
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    func_0x0c138ff8();
  }
  func_0x0c2e92d0(uRam20103adc,param_1);
  func_0x0c138ff8(param_1);
  return;
}


