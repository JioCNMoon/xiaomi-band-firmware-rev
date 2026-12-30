// FUN_0c744dfc @ 0xc744dfc  (thumb)

void FUN_0c744dfc(int param_1)

{
  uint uVar1;
  int *piVar2;
  bool bVar3;
  
  if (param_1 != 0) {
    uVar1 = 2;
    piVar2 = (int *)(param_1 + 0x14);
    do {
      piVar2 = piVar2 + -1;
      if (*piVar2 != 0) {
        *(ushort *)(param_1 + 0x5e) =
             (ushort)(0x400 << (uVar1 & 0xff)) | *(ushort *)(param_1 + 0x5e);
        FUN_0c72b33c(piVar2);
      }
      bVar3 = uVar1 != 0;
      uVar1 = uVar1 - 1;
    } while (bVar3);
    return;
  }
  return;
}


