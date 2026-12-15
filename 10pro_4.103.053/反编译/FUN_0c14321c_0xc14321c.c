// FUN_0c14321c @ 0xc14321c  (thumb)

int FUN_0c14321c(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar1 = FUN_0c1675d0(0); iVar1 != 0; iVar1 = FUN_0c1675d0(iVar1)) {
    iVar2 = FUN_0c167b68(iVar1);
    if (param_1 == iVar2) {
      return 1;
    }
  }
  iVar1 = FUN_0c17267c(param_1,0x1c02d2b1);
  if (iVar1 != 0) {
    return 1;
  }
  iVar1 = FUN_0c17267c(param_1,0x1c02d261);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


