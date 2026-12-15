// FUN_0c6af068 @ 0xc6af068  (thumb)

void FUN_0c6af068(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x2cbe26fc;
  }
  else if (*(undefined1 **)(param_1 + 8) == (undefined1 *)0x0) {
    uVar1 = 0x2cc68720;
  }
  else {
    if (*(int *)(param_1 + 4) != 0) {
      (*(code *)0x1c065829)(*(int *)(param_1 + 4) + 0x1a8,**(undefined1 **)(param_1 + 8));
      return;
    }
    uVar1 = 0x2cc685e0;
  }
  FUN_0ca4ef40(3,0,0x2cc685c4,0x2cc68e54,0x2cdd0418,uVar1);
  return;
}


