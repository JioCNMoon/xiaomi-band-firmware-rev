// FUN_0c5ba7b8 @ 0xc5ba7b8  (thumb)

void FUN_0c5ba7b8(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)bRam201041c9;
  uVar2 = uVar1;
  if (uVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  *(uint *)(param_1 + 8) = uVar2;
  FUN_0ca4ef40(6,0,0x2cc38ac0,0x2cc38c34,uVar1);
  if (*(int *)(param_1 + 8) < 1) {
    if (*(int *)(param_1 + 0xc) == 1) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      FUN_0c5b4824(*(undefined4 *)(param_1 + 0x18),0x2ce0a780);
      if (*(int *)(param_1 + 0x10) != 0) {
        FUN_0c5613e4();
      }
      uVar1 = 4;
      FUN_0ca4ef40(6,0,0x2cc38ccc,0x2cc38c34,4);
      if (0 < *(int *)(param_1 + 8)) {
        return;
      }
    }
    if (*(char *)(param_1 + 0x25) != '\0') {
      if (*(code **)(param_1 + 0x28) == (code *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc38d14,0x2cc38c34,uVar1);
      }
      else {
        (**(code **)(param_1 + 0x28))
                  (5,0,*(undefined1 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x30));
      }
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
  }
  return;
}


