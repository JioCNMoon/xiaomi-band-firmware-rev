// FUN_0c6b2534 @ 0xc6b2534  (thumb)

int FUN_0c6b2534(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c36f054(0x920);
  if (iVar1 != 0) {
    bthci_send(iVar1,0,0x920);
    iVar2 = FUN_0c6b2344(iVar1,1);
    if (iVar2 < 1) {
      if (param_1 == 0) {
        return iVar1;
      }
      *(char *)(iVar1 + 0x91c) =
           (0.0 < *(float *)(param_1 + 4)) * (char)(int)*(float *)(param_1 + 4);
      return iVar1;
    }
  }
  return 0;
}


