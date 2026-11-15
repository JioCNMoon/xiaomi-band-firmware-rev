//  @ 0xc31dae0  (thumb)

void FUN_0c31dae0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  while( true ) {
    if (*(int *)*piRam200d4edc == 0) break;
    FUN_0c31d9b4();
  }
  while( true ) {
    piVar1 = piRam200d4edc;
    iVar2 = func_0x0c30e9ca(*piRam200d4edc + 8);
    if (iVar2 == 0) break;
    func_0x0c30e9e6();
    func_0x0c070790(iVar2 + -4);
  }
  func_0x0c070790(*piVar1);
  func_0x0c30ed30(param_1);
  piRam200d4edc = (int *)iVar2;
  return;
}


