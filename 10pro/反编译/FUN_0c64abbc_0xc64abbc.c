// FUN_0c64abbc @ 0xc64abbc  (thumb)

undefined2 FUN_0c64abbc(int param_1,int param_2,int param_3,int param_4)

{
  int unaff_r4;
  
  while( true ) {
    if (param_1 == param_2) {
      param_3 = param_4;
    }
    param_4 = *(int *)(param_4 + 4);
    if (param_4 == unaff_r4) break;
    param_2 = *(int *)(param_4 + 0x60);
  }
  if (param_3 != 0) {
    return *(undefined2 *)(param_3 + 0x54);
  }
  return 0xffff;
}


