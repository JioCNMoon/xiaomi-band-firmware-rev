// FUN_0c07b8a8 @ 0xc07b8a8  (thumb)

int FUN_0c07b8a8(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar1 = FUN_0c09db80(0); iVar1 != 0; iVar1 = FUN_0c09db80(iVar1)) {
    iVar2 = FUN_0c09e0e4(iVar1);
    if (param_1 == iVar2) {
      return 1;
    }
  }
  iVar1 = FUN_0c0a7388(param_1,0x1c02cb79);
  if (iVar1 != 0) {
    return 1;
  }
  iVar1 = FUN_0c0a7388(param_1,0x1c02cb35);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


