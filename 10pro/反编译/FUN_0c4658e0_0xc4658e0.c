// FUN_0c4658e0 @ 0xc4658e0  (thumb)

undefined1 FUN_0c4658e0(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x2cb47da8;
  }
  else if (*(char *)(param_1 + 0xd) == '\x01') {
    if (*(int *)(param_1 + 4) != 0) {
      return *(undefined1 *)(*(int *)(param_1 + 4) + 0x19);
    }
    uVar1 = 0x2cb9d934;
  }
  else {
    if (*(char *)(param_1 + 0xd) != '\x02') {
      return 0;
    }
    if (*(int *)(param_1 + 8) != 0) {
      return *(undefined1 *)(*(int *)(param_1 + 8) + 0xbd);
    }
    uVar1 = 0x2cb9d940;
  }
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd210c8,uVar1);
  return 0;
}


