// FUN_0c6ebede @ 0xc6ebede  (thumb)

undefined4 FUN_0c6ebede(int param_1)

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


