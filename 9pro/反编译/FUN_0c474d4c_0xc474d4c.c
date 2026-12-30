// FUN_0c474d4c @ 0xc474d4c  (thumb)

int FUN_0c474d4c(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (uint)*(byte *)(param_1 + 0x530);
  if (uVar1 < 0xfe) {
    if (uVar1 < 0xfc) {
      iVar2 = 1;
    }
    else {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = uVar1 - 0xff;
    if (iVar2 != 0) {
      iVar2 = 1;
    }
  }
  return iVar2;
}


