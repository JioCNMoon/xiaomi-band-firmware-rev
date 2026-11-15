/* LCWARC @ 0xc9e552a */

int LCWARC(void)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined1 *unaff_r7;
  undefined1 in_r12;
  undefined1 in_lr;
  
  *unaff_r7 = in_lr;
  unaff_r7[4] = in_r12;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r4;
  iVar1 = func_0x0c9e4db4();
  return -(uint)(iVar1 == 0);
}

