// FUN_0c083668 @ 0xc083668  (thumb)

int FUN_0c083668(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c477c7c(uRam200980d4);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0x10;
    iVar2 = FUN_0c4528cc(param_1);
    *(int *)(iVar1 + 0x10) = iVar2;
    if (iVar2 == 0) {
      FUN_0c0834a4(iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}


