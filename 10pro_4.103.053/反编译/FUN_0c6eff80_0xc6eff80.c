// FUN_0c6eff80 @ 0xc6eff80  (thumb)

void FUN_0c6eff80(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    if ((*(char **)(param_1 + 8) == (char *)0x0) || (**(char **)(param_1 + 8) == '\0')) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = 1;
    }
    (*(code *)0x1c065829)(*(int *)(param_1 + 4) + 0x10c,uVar1);
    return;
  }
  return;
}


