// FUN_0c55accc @ 0xc55accc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c55accc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 != 7) {
    return;
  }
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  iVar1 = FUN_0c31ae94(0x2cb87d88,1);
  iVar2 = FUN_0c5580e8();
  if (iVar2 != 0) {
    if (iVar1 != 0) {
      FUN_0c5581d4(uVar3);
      return;
    }
    FUN_0c557448();
    FUN_0c130d20(6,0x2cbd60a8,_FUN_0c55ad60,0x2cd36bfc);
    return;
  }
  if (iRam2011cc48 == 0) {
    FUN_0c130d20(3,0x2cbd5fe8,_FUN_0c55ad60,0x2cd36c20);
  }
  else if (*(int *)(iRam2011cc48 + 0x4c) == 0) {
    uRam2011cc16 = 1;
    if (*(int *)(iRam2011cc48 + 0x20) != 0) {
      func_0x0c4c8960();
    }
    FUN_0c55a370(5);
  }
  else {
    FUN_0c130d20(3,0x2cbd6004,_FUN_0c55ad60,0x2cd36c20);
  }
  uRam200da600 = 5;
  FUN_0c130d20(6,0x2cbd6090,_FUN_0c55ad60,0x2cd36bfc);
  return;
}


