// FUN_0c144eb0 @ 0xc144eb0  (thumb)

int FUN_0c144eb0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb2bd4c,0x4d,0);
  }
  else {
    iVar1 = FUN_0c126a48(param_1 + 8);
    iVar2 = setValue(param_1);
    if ((iVar2 == 0) || (iVar2 != 0xb)) {
      return iVar2;
    }
    if ((iVar1 < 1) || (iVar1 = FUN_0c145910(iVar1), iVar1 != 0)) {
      return 0x10;
    }
  }
  if ((*(byte *)(param_1 + 4) & 2) != 0) {
    *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 2;
    return 0x82;
  }
  iVar1 = FUN_0c124180(0x2cb2bd4c,0x84);
  return iVar1;
}


