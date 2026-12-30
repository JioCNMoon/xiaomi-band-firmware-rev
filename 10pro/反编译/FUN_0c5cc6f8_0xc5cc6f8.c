// FUN_0c5cc6f8 @ 0xc5cc6f8  (thumb)

bool FUN_0c5cc6f8(void)

{
  int in_r3;
  int unaff_r5;
  int *unaff_r7;
  char acStack_10 [8];
  
  *unaff_r7 = (int)unaff_r7 >> 0xc;
  unaff_r7[1] = in_r3;
  unaff_r7[2] = unaff_r5;
  unaff_r7[3] = (int)unaff_r7;
  readjust_scroll(acStack_10,1);
  return acStack_10[0] == '\x02';
}


