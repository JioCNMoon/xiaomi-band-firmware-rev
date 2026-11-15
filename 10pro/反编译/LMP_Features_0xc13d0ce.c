// LMP_Features @ 0xc13d0ce  (FUN_0c3a2658)

int LMP_Features(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    return -9;
  }
  if (param_2 == 0) {
    return -0xe;
  }
  if (*(int *)(param_1 + 8) == 0) {
    func_0x0c124180(0x2cb2b048,100,0);
    return -9;
  }
  pcVar2 = *(code **)(*(int *)(param_1 + 8) + 0xc);
  if (pcVar2 != (code *)0x0) {
    iVar1 = (*pcVar2)();
    if (-1 < iVar1) {
      *(byte *)(*(int *)(param_1 + 4) + 0x24) = *(byte *)(*(int *)(param_1 + 4) + 0x24) | 0x20;
    }
    return iVar1;
  }
  return -0x5f;
}


