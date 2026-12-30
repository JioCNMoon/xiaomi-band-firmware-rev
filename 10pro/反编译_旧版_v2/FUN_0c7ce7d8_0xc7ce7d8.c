// FUN_0c7ce7d8 @ 0xc7ce7d8  (FUN_0c3a2658)

void FUN_0c7ce7d8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = init_database(param_2);
  if (iVar1 != 0) {
    return;
  }
  piVar2 = (int *)func_0x0c689664(0xc);
  if (piVar2 != (int *)0x0) {
    piVar2[1] = 0;
    piVar2[2] = 0;
    *piVar2 = (int)(piVar2 + 1);
    func_0x0c7a1e68(param_2);
    return;
  }
  func_0x0c7ce7a8(3,0x2cc948b4,0x2cc9489c,0x44);
  return;
}


