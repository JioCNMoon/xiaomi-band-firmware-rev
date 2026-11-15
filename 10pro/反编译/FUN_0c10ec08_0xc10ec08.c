// FUN_0c10ec08 @ 0xc10ec08  (FUN_0c3a2658)

int FUN_0c10ec08(int param_1)

{
  int iVar1;
  int unaff_r5;
  
  if (param_1 == 0) {
    iVar1 = func_0x0c124180(0x2cb26fdc,0x5e,0);
  }
  else {
    unaff_r5 = *(int *)(param_1 + 0x10);
    if (unaff_r5 == 0) {
      return 0;
    }
    func_0x0c113404();
    iVar1 = *(int *)(unaff_r5 + 0x10);
    if (iVar1 != 0) {
      if (*(code **)(iVar1 + 4) == (code *)0x0) {
        func_0x0c0fa7e4(unaff_r5);
        return 0;
      }
      iVar1 = (**(code **)(iVar1 + 4))(param_1);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
  }
  func_0x0c0fa7e4(unaff_r5);
  return iVar1;
}


