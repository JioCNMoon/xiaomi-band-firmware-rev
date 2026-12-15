// FUN_0cb1a95e @ 0xcb1a95e  (thumb)

undefined4 FUN_0cb1a95e(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if (7 < uVar1) {
      return 1;
    }
    if (*(int *)(param_1 + uVar1 * 4) != 0) break;
    uVar1 = uVar1 + 1;
  }
  return 0;
}


