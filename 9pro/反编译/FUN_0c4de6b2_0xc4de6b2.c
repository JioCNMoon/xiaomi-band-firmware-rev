// FUN_0c4de6b2 @ 0xc4de6b2  (thumb)

undefined4 FUN_0c4de6b2(int param_1)

{
  uint uStack_4;
  
  uStack_4 = 0;
  while( true ) {
    if (7 < uStack_4) {
      return 1;
    }
    if (*(int *)(uStack_4 * 4 + param_1) != 0) break;
    uStack_4 = uStack_4 + 1;
  }
  return 0;
}


