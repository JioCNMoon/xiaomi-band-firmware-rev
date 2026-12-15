// FUN_0c911c9c @ 0xc911c9c  (thumb)

void FUN_0c911c9c(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccda188,0x2ce0679c,0x2ccd9aac);
    return;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == iRam200eb704) {
    iVar1 = 0;
  }
  else if (iVar1 == iRam200eb724) {
    iVar1 = 1;
  }
  else if (iVar1 == iRam200eb744) {
    iVar1 = 2;
  }
  else if (iVar1 == iRam200eb764) {
    iVar1 = 3;
  }
  else if (iVar1 == iRam200eb784) {
    iVar1 = 4;
  }
  else if (iVar1 == iRam200eb7a4) {
    iVar1 = 5;
  }
  else if (iVar1 == iRam200eb7c4) {
    iVar1 = 6;
  }
  else if (iVar1 == iRam200eb7e4) {
    iVar1 = 7;
  }
  else if (iVar1 == iRam200eb804) {
    iVar1 = 8;
  }
  else {
    if (iVar1 != iRam200eb824) {
      return;
    }
    iVar1 = 9;
  }
  uVar2 = FUN_0ca4fa14(0);
  *(undefined8 *)(iVar1 * 0x20 + 0x200eb710) = uVar2;
  return;
}


