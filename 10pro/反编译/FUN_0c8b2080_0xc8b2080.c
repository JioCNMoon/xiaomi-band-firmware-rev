// FUN_0c8b2080 @ 0xc8b2080  (FUN_0c3a2658)

void FUN_0c8b2080(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c4c9518(param_2,0x2cca6d2c);
  if (iVar1 != 0) {
    iVar1 = func_0x0c4c9518(param_2,0x2cca6d34);
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = func_0x0c4c9518(param_2,0x2cc2a1d8);
      if (iVar1 == 0) {
        iVar1 = 2;
      }
      else {
        iVar1 = func_0x0c4c9518(param_2,0x2cca6d20);
        if (iVar1 != 0) {
          return;
        }
        iVar1 = 3;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x299) = *(undefined1 *)(iVar1 * 8 + 0x2cdb3550);
  return;
}


