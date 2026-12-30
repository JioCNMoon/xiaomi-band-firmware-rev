// FUN_0c428990 @ 0xc428990  (thumb)

int FUN_0c428990(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int unaff_r4;
  int iVar1;
  int *unaff_r6;
  
  while( true ) {
    if (param_3 < 1) {
      iVar1 = unaff_r4 * 4 + 0x200d4990;
      func_0x0c4349c0(iVar1,0,4);
      *(undefined2 *)(unaff_r4 * 4 + 0x200d4990) = 0xffff;
      *(undefined2 *)(unaff_r4 * 4 + 0x200d4992) = 1;
      *unaff_r6 = iVar1;
      return unaff_r4;
    }
    unaff_r4 = unaff_r4 + 1;
    if (unaff_r4 == 100) break;
    param_3 = (int)*(short *)(param_4 + unaff_r4 * 4);
  }
  return -1;
}


