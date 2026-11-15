// FUN_0c4cb63c @ 0xc4cb63c  (FUN_0c3a2658)

int FUN_0c4cb63c(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (bRam200d4a38 == param_1) {
    iVar2 = 0;
  }
  else if (bRam200d4a4c == param_1) {
    iVar2 = 1;
  }
  else if (bRam200d4a60 == param_1) {
    iVar2 = 2;
  }
  else if (bRam200d4a74 == param_1) {
    iVar2 = 3;
  }
  else if (bRam200d4a88 == param_1) {
    iVar2 = 4;
  }
  else if (bRam200d4a9c == param_1) {
    iVar2 = 5;
  }
  else if (bRam200d4ab0 == param_1) {
    iVar2 = 6;
  }
  else if (bRam200d4ac4 == param_1) {
    iVar2 = 7;
  }
  else {
    if (bRam200d4ad8 != param_1) {
      return 0;
    }
    iVar2 = 8;
  }
  uVar1 = func_0x0c125c38(*(undefined4 *)(iVar2 * 0x14 + 0x200d4a40));
  *(undefined4 *)(iVar2 * 0x14 + 0x200d4a44) = uVar1;
  return iVar2 * 0x14 + 0x200d4a38;
}


