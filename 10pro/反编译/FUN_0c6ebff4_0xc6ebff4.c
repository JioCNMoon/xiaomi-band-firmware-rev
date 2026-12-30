// FUN_0c6ebff4 @ 0xc6ebff4  (thumb)

undefined4 FUN_0c6ebff4(int param_1,int param_2)

{
  int iStack_4;
  
  iStack_4 = 7;
  while( true ) {
    if (iStack_4 < 0) {
      return 0;
    }
    if (*(uint *)(iStack_4 * 4 + param_2) < *(uint *)(iStack_4 * 4 + param_1)) break;
    if (*(uint *)(iStack_4 * 4 + param_1) < *(uint *)(iStack_4 * 4 + param_2)) {
      return 0xffffffff;
    }
    iStack_4 = iStack_4 + -1;
  }
  return 1;
}


