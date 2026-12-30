// FUN_0c1055ee @ 0xc1055ee  (thumb)

int FUN_0c1055ee(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  if ((*(byte *)(param_1 + 2) & 0xf) == 2) {
    iVar2 = *param_1;
  }
  else if ((*(byte *)(param_1 + 2) & 0xf) == 7) {
    uVar1 = (uint)*(ushort *)(*param_1 + 6);
    if (uVar1 == 0) {
      iVar2 = 0x10;
    }
    else {
      iVar2 = uVar1 * 0x10 + 0x18;
    }
    iVar2 = *param_1 + iVar2;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}


