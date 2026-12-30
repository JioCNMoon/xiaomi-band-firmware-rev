// FUN_0c0df27c @ 0xc0df27c  (thumb)

void FUN_0c0df27c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int in_r12;
  int in_lr;
  
  iVar1 = *(int *)(unaff_r7 + 0x24);
  *(undefined1 *)(param_2 + 2) = *(undefined1 *)(in_lr + *(int *)(param_3 + unaff_r6 * 4));
  *(undefined1 *)(param_2 + 1) = *(undefined1 *)(unaff_r4 + unaff_r5);
  *(undefined1 *)(iVar1 + param_4 * 8) = *(undefined1 *)(param_1 + in_r12 + unaff_r5);
  *(undefined1 *)(param_2 + 3) = 0xff;
  return;
}


