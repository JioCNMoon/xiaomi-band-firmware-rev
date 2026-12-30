// FUN_0c569480 @ 0xc569480  (thumb)

void FUN_0c569480(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int unaff_r5;
  int unaff_r7;
  int iStack00000000;
  int iStack00000004;
  undefined4 uStack00000008;
  
  iStack00000000 = param_4 - param_3;
  if ((2 < iStack00000000) || (param_2 == 0)) {
    iStack00000004 = unaff_r7 + 4;
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x1c);
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x18);
    *(int *)(unaff_r7 + 0xc) = param_2;
    uStack00000008 = 3;
    FUN_0c9e447c(0x23,param_2,*(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x2c));
    *(undefined1 *)(unaff_r5 + 0x10) = 0;
  }
  return;
}


