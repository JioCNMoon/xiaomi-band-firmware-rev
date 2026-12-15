// FUN_0c180a80 @ 0xc180a80  (thumb)

bool FUN_0c180a80(int param_1)

{
  bool bVar1;
  
  if ((((*(byte *)(param_1 + 0x78) & 3) == 1) && (*(int *)(param_1 + 0x38) < 0)) &&
     (0 < *(int *)(param_1 + 0x3c))) {
    bVar1 = *(int *)(param_1 + 0x40) == *(int *)(param_1 + 0x38);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


