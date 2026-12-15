// FUN_0c1f2bec @ 0xc1f2bec  (thumb)

void FUN_0c1f2bec(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_24 [4];
  int iStack_20;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    FUN_0c1f3718(param_2);
    if ((*(int *)(param_1 + 0x28) == 0) && (*(int *)(param_1 + 0x2c) == 1)) {
      auStack_24[0] = 2;
      iStack_20 = *(int *)(param_1 + 0x28);
      iVar1 = FUN_0ca27b7c(*(undefined4 *)(param_1 + 4),0xe08,auStack_24);
      if (iVar1 < 0) {
        FUN_0ca4ef40(3,0,0x2cbd3b70,0x2cd7bbb0,iVar1);
      }
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    FUN_0ca4ef40(3,0,0x2cbd3bd0,0x2cd7bb24);
    FUN_0ca54448(1);
    FUN_0ca6c9f4(0xff03,0);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x28);
    return;
  }
  if (*(char *)(param_1 + 0x38) != '\0') {
    if (*(int *)(param_1 + 0x34) == 1) {
      FUN_0ca4ef40(3,0,0x2cbd3b3c,0x2cd7bb14);
      iStack_20 = 0;
    }
    else {
      if (*(int *)(param_1 + 0x34) != 2) goto LAB_0c1f2c00;
      FUN_0ca4ef40(3,0,0x2cbd3ba0,0x2cd7bb14);
      iStack_20 = 1;
    }
    auStack_24[0] = 2;
    iVar1 = FUN_0ca27b7c(*(undefined4 *)(param_1 + 4),0xe08,auStack_24);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cbd3b70,0x2cd7bbb0,iVar1);
    }
  }
LAB_0c1f2c00:
  FUN_0c1f36b8(param_2);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x28);
  return;
}


