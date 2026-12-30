// FUN_0c443414 @ 0xc443414  (thumb)

undefined4 FUN_0c443414(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x2b;
  }
  else {
    if (*(int *)(param_1 + 0x10) << 0x1f < 0) {
      if (*(int *)(param_1 + 0x30) != param_2) {
        FUN_0c1242c4();
      }
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffffe;
    }
    uVar1 = 0;
    *(int *)(param_1 + 0x30) = param_2;
  }
  return uVar1;
}


