// FUN_0c911d58 @ 0xc911d58  (thumb)

void FUN_0c911d58(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint auStack_20 [2];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccda188,0x2ce06784,0x2ccd9aac);
    return;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == iRam200eb704) {
    iVar2 = 0;
  }
  else if (iVar2 == iRam200eb724) {
    iVar2 = 1;
  }
  else if (iVar2 == iRam200eb744) {
    iVar2 = 2;
  }
  else if (iVar2 == iRam200eb764) {
    iVar2 = 3;
  }
  else if (iVar2 == iRam200eb784) {
    iVar2 = 4;
  }
  else if (iVar2 == iRam200eb7a4) {
    iVar2 = 5;
  }
  else if (iVar2 == iRam200eb7c4) {
    iVar2 = 6;
  }
  else if (iVar2 == iRam200eb7e4) {
    iVar2 = 7;
  }
  else if (iVar2 == iRam200eb804) {
    iVar2 = 8;
  }
  else {
    if (iVar2 != iRam200eb824) {
      return;
    }
    iVar2 = 9;
  }
  auStack_20[0] = (uint)*(byte *)(iVar2 * 0x20 + 0x200eb700);
  iVar2 = iVar2 * 0x20;
  uVar3 = *(undefined4 *)(iVar2 + 0x200eb710);
  uVar4 = *(undefined4 *)(iVar2 + 0x200eb714);
  auStack_20[1] = 2;
  iVar1 = FUN_0ca4fa14(0);
  iVar1 = iVar1 - *(int *)(iVar2 + 0x200eb710);
  FUN_0c8fa7bc(0x94ed4,iVar1,uVar3,uVar4,iVar1,auStack_20,2);
  return;
}


