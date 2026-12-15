// FUN_0c912194 @ 0xc912194  (thumb)

void FUN_0c912194(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  uint auStack_1c [3];
  
  if (param_1 == iRam200eb704) {
    iVar1 = 0;
  }
  else if (param_1 == iRam200eb724) {
    iVar1 = 1;
  }
  else if (param_1 == iRam200eb744) {
    iVar1 = 2;
  }
  else if (param_1 == iRam200eb764) {
    iVar1 = 3;
  }
  else if (param_1 == iRam200eb784) {
    iVar1 = 4;
  }
  else if (param_1 == iRam200eb7a4) {
    iVar1 = 5;
  }
  else if (param_1 == iRam200eb7c4) {
    iVar1 = 6;
  }
  else if (param_1 == iRam200eb7e4) {
    iVar1 = 7;
  }
  else if (param_1 == iRam200eb804) {
    iVar1 = 8;
  }
  else {
    if (param_1 != iRam200eb824) {
      return;
    }
    iVar1 = 9;
  }
  auStack_1c[0] = (uint)*(byte *)(iVar1 * 0x20 + 0x200eb700);
  if (auStack_1c[0] == 0) {
    return;
  }
  auStack_1c[1] = 0;
  auStack_1c[2] = 2;
  uVar2 = FUN_0ca4fa14(0);
  FUN_0c8fa7bc(0x94ed7,auStack_1c,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,auStack_1c,3);
  return;
}


