// FUN_0c824588 @ 0xc824588  (thumb)

undefined4 FUN_0c824588(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (*(char *)(param_1 + 0xc4) != '\0') {
      *(undefined1 *)(param_1 + 0xc5) = 1;
    }
    uVar1 = FUN_0c8d2cac(param_2);
    FUN_0c8d34a8(param_2);
  }
  return uVar1;
}


