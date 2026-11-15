/* prefer @ 0xc34335c */

int prefer(undefined4 param_1,int *param_2)

{
  int iVar1;
  int unaff_r4;
  byte abStack_5 [5];
  
  *param_2 = unaff_r4;
  abStack_5[0] = (byte)unaff_r4;
  iVar1 = func_0x0c63d9f4();
  if (iVar1 == 0) {
    iVar1 = func_0x0c34306c(0x30,abStack_5);
    if (iVar1 < 0) {
      *param_2 = 0;
      return iVar1;
    }
    if ((abStack_5[0] & 0xffffff60) != 0x40) {
      *param_2 = (((uint)abStack_5[0] << 0x1a) >> 0x1f) << 2;
      return 0;
    }
    iVar1 = 4;
    unaff_r4 = 0;
  }
  else {
    iVar1 = 1;
  }
  *param_2 = iVar1;
  return unaff_r4;
}

