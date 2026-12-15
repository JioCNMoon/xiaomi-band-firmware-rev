// FUN_0ca7d3dc @ 0xca7d3dc  (thumb)

undefined4 FUN_0ca7d3dc(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


