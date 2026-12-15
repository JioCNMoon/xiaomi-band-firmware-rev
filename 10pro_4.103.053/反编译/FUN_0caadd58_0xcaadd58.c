// FUN_0caadd58 @ 0xcaadd58  (thumb)

void FUN_0caadd58(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0caaf2b4(0x2cd062ec);
  if (uVar1 < 4) {
    iVar2 = *(int *)(param_1 + 0x168);
  }
  else {
    FUN_0c1e805c(0x2cd06e48);
    iVar2 = *(int *)(param_1 + 0x168);
  }
  if (iVar2 == 0) {
    iVar2 = FUN_0caaf2b4(0x2cd062ec);
    if (iVar2 != 0) {
      FUN_0ca4ef74(6,0x2cd06e6c);
      return;
    }
  }
  else {
    FUN_0caac9b8(*(undefined4 *)(iVar2 + 0x18),0xffffffff);
    FUN_0caad89c(iVar2);
    FUN_0c1e8120(*(undefined4 *)(iVar2 + 4));
    if (*(int *)(iVar2 + 0x14) != 0) {
      FUN_0c914ef4();
    }
    if (*(int *)(iVar2 + 8) != 0) {
      FUN_0c1e7488();
      FUN_0c1e7398(*(undefined4 *)(iVar2 + 8));
      *(undefined4 *)(iVar2 + 8) = 0;
    }
    if (*(int *)(iVar2 + 0xc) != 0) {
      FUN_0c1e7488();
      FUN_0c1e7398(*(undefined4 *)(iVar2 + 0xc));
      *(undefined4 *)(iVar2 + 0xc) = 0;
    }
    FUN_0c914ef4(iVar2);
    *(undefined4 *)(param_1 + 0x168) = 0;
  }
  return;
}


