// FUN_0c9eb140 @ 0xc9eb140  (thumb)

void FUN_0c9eb140(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(param_1 + 0x14) = 0;
    return;
  }
  FUN_0ca3dfe4(0x2ccf6dc0,0x97,0);
  iVar1 = FUN_0ca1deb8(0x200ee1b0);
  if (iVar1 == 0) goto LAB_0c9eb17c;
  do {
    FUN_0ca3dfe4(0x2ccf6dc0,0x1da,0);
LAB_0c9eb17c:
    iVar1 = FUN_0ca1deb8(0x200ee190);
  } while (iVar1 != 0);
  return;
}


