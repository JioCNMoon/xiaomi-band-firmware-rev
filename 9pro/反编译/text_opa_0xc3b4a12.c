// text_opa @ 0xc3b4a12  (thumb)

void text_opa(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x2d0) != 0) {
    if (*(short *)(param_1 + 0x2d6) == 0) {
      func_0x0c1d8498();
      *(undefined4 *)(param_1 + 0x2d0) = 0;
    }
    else {
      iVar1 = 0;
      while( true ) {
        if (*(short *)(param_1 + 0x2d6) <= iVar1) break;
        func_0x0c070790(*(undefined4 *)(*(int *)(param_1 + 0x2d0) + iVar1 * 8));
        iVar1 = iVar1 + 1;
      }
      func_0x0c1d8498();
      *(undefined4 *)(param_1 + 0x2d0) = 0;
    }
  }
  return;
}


