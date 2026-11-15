/* SEEK_CUR @ 0xc4ce23a */

undefined4 SEEK_CUR(undefined4 param_1,int param_2)

{
  undefined2 unaff_r4;
  int unaff_r5;
  
  *(undefined2 *)(unaff_r5 + 0x1a) = 0x11;
  (&stack0x00000090)[unaff_r5] = (char)unaff_r4;
  *(undefined2 *)(param_2 + 0x18) = unaff_r4;
  return *puRam0c4ce25c;
}

