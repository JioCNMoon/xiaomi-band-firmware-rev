// FUN_0c113324 @ 0xc113324  (thumb)

undefined4 FUN_0c113324(int param_1,int param_2,int param_3)

{
  while( true ) {
    if (param_3 == param_2) {
      return 0;
    }
    if ((*(uint *)(param_3 * 4 + -0x1fff1f00) & *(uint *)(param_3 * 4 + -0x1fff1d80) &
        *(uint *)(param_1 + param_3 * 4)) != 0) break;
    param_3 = param_3 + 1;
  }
  return 1;
}


