// FUN_0c01ea84 @ 0xc01ea84  (thumb)

void FUN_0c01ea84(void)

{
  short *psVar1;
  short in_r3;
  int unaff_r4;
  short *psVar2;
  int unaff_r5;
  int unaff_r7;
  int in_stack_0000002c;
  
  *(short *)(unaff_r4 + 2) = in_r3 + *(short *)(unaff_r4 + 2);
  if ((*(int *)(unaff_r7 + 4) != 0) && (in_stack_0000002c != 0)) {
    psVar2 = (short *)(unaff_r4 + -2);
    psVar1 = psVar2 + unaff_r5;
    do {
      psVar2 = psVar2 + 1;
      *psVar2 = -*psVar2;
    } while (psVar1 != psVar2);
    return;
  }
  return;
}


