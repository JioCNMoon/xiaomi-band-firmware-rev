// FUN_0cabc020 @ 0xcabc020  (thumb)

void FUN_0cabc020(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0caaf2b4(0x2cd0c4e0);
  if (2 < uVar1) {
    FUN_0c1e805c(0x2cd0c530,*(undefined4 *)(param_1 + 0x68),10,*(undefined4 *)(param_1 + 100));
  }
  if (*(uint *)(param_1 + 0x68) < 10) {
    uVar1 = FUN_0caaf2b4(0x2cd0c4e0);
    if (2 < uVar1) {
      FUN_0c1e805c(0x2cd0c668,*(undefined4 *)(param_1 + 0x68),10);
      *(undefined4 *)(param_1 + 0x68) = 0;
      return;
    }
  }
  else {
    uVar1 = FUN_0caaf2b4(0x2cd0c4e0);
    if (2 < uVar1) {
      FUN_0c1e805c(0x2cd0c594,*(undefined4 *)(param_1 + 0x68),10,600000);
    }
    if ((*(char *)(param_1 + 0x74) == '\0') && (*(int *)(param_1 + 0x70) != 0)) {
      FUN_0c1e73e0(*(int *)(param_1 + 0x70),600000,param_1);
      *(undefined1 *)(param_1 + 0x74) = 1;
      uVar1 = FUN_0caaf2b4(0x2cd0c4e0);
      if (2 < uVar1) {
        FUN_0c1e805c(0x2cd0c5f8);
      }
    }
    else {
      uVar1 = FUN_0caaf2b4(0x2cd0c4e0);
      if (2 < uVar1) {
        FUN_0c1e805c(0x2cd0c62c);
        *(undefined4 *)(param_1 + 0x68) = 0;
        return;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x68) = 0;
  return;
}


