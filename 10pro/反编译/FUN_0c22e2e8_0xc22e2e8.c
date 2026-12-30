// FUN_0c22e2e8 @ 0xc22e2e8  (thumb)

undefined4 FUN_0c22e2e8(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  if (*(int *)(param_1 + 0x10) != 0x1c4f) {
    uVar1 = FUN_0c22f2d4();
    return uVar1;
  }
  uVar1 = FUN_0c22ef24();
  return uVar1;
}


