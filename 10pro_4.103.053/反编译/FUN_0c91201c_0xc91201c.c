// FUN_0c91201c @ 0xc91201c  (thumb)

void FUN_0c91201c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint auStack_20 [3];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccda188,0x2ce06768,0x2ccd9aac);
    return;
  }
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == iRam200eb704) {
    iVar4 = 0;
  }
  else if (iVar4 == iRam200eb724) {
    iVar4 = 1;
  }
  else if (iVar4 == iRam200eb744) {
    iVar4 = 2;
  }
  else if (iVar4 == iRam200eb764) {
    iVar4 = 3;
  }
  else if (iVar4 == iRam200eb784) {
    iVar4 = 4;
  }
  else if (iVar4 == iRam200eb7a4) {
    iVar4 = 5;
  }
  else if (iVar4 == iRam200eb7c4) {
    iVar4 = 6;
  }
  else if (iVar4 == iRam200eb7e4) {
    iVar4 = 7;
  }
  else if (iVar4 == iRam200eb804) {
    iVar4 = 8;
  }
  else {
    if (iVar4 != iRam200eb824) {
      return;
    }
    iVar4 = 9;
  }
  iVar1 = iVar4 * 0x20;
  iVar4 = iVar4 * 0x20;
  if ((*(int *)(iVar1 + 0x200eb708) == 0) ||
     (*(int *)(iVar1 + 0x200eb718) == 0 && *(int *)(iVar1 + 0x200eb71c) == 0)) {
    iVar2 = FUN_0ca4fa14(0);
    iVar3 = *(int *)(iVar4 + 0x200eb710);
    uVar5 = *(undefined4 *)(iVar4 + 0x200eb714);
    iVar2 = iVar2 - iVar3;
  }
  else {
    iVar2 = FUN_0ca4fa14(0);
    iVar3 = *(int *)(iVar1 + 0x200eb710);
    iVar2 = *(int *)(iVar1 + 0x200eb708) + (iVar2 - *(int *)(iVar1 + 0x200eb718));
    *(int *)(iVar1 + 0x200eb708) = iVar2;
    uVar5 = *(undefined4 *)(iVar1 + 0x200eb714);
  }
  auStack_20[0] = (uint)*(byte *)(iVar4 + 0x200eb700);
  auStack_20[1] = 2;
  FUN_0c8fa7bc(0x94ed5,2,iVar3,uVar5,iVar2,auStack_20,2);
  *(undefined4 *)(iVar4 + 0x200eb718) = 0;
  *(undefined4 *)(iVar4 + 0x200eb71c) = 0;
  *(undefined4 *)(iVar4 + 0x200eb708) = 0;
  return;
}


