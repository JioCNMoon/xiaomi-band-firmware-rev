// FUN_0c144fa0 @ 0xc144fa0  (thumb)

int FUN_0c144fa0(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0x16;
  }
  if (*(short *)(param_1 + 0x10) == 0) {
    return 0;
  }
  *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + -1;
  iVar1 = FUN_0c1470d0();
  return -iVar1;
}


