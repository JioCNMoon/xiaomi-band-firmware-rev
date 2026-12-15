// FUN_0cabc58c @ 0xcabc58c  (thumb)

undefined4 FUN_0cabc58c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x42) = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  func_0x0cbbb510(param_1 + 0x34,0,0xc);
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0c914ef4();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0c914ef4();
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_0c914ef4();
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_0c914ef4();
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_0c914ef4();
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0c914ef4();
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  func_0x0cbbb510(param_1,0);
  *(undefined1 *)(param_1 + 1) = 6;
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar1 = FUN_0caaf2b4(0x2cd0c4e0);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = FUN_0ca4ef74(6,0x2cd0c9ec);
    return uVar2;
  }
  if (*(int *)(param_1 + 0x44) == 0) {
    FUN_0ca4ef40(3,0,0x2cbcfeac,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a37c);
    return 5;
  }
  iVar1 = FUN_0c280a18();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cbcff4c,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a37c,iVar1);
  return 0x12;
}


