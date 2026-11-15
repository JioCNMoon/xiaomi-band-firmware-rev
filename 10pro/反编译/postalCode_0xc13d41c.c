// postalCode @ 0xc13d41c  (FUN_0c3a2658)

int postalCode(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  
  if (param_1 == 0) {
    func_0x0c124180(0x2cb2b0dc,0x4b,0,param_4,param_4);
  }
  else {
    if (*(int *)(param_1 + 4) == 0) {
      return -0x16;
    }
    if (*(int *)(param_1 + 8) != 0) {
      pcVar2 = *(code **)(*(int *)(param_1 + 8) + 0x18);
      if (pcVar2 == (code *)0x0) {
        return -0x5f;
      }
      iVar1 = (*pcVar2)();
      if (-1 < iVar1) {
        *(byte *)(*(int *)(param_1 + 4) + 0x24) = *(byte *)(*(int *)(param_1 + 4) + 0x24) | 0x10;
      }
      return iVar1;
    }
  }
  func_0x0c124180(0x2cb2b0dc,0x57);
  return -0x16;
}


