/* bizSign @ 0xc251fac */

undefined4 * bizSign(void)

{
  int iVar1;
  undefined4 *unaff_r4;
  
  *unaff_r4 = 0;
  unaff_r4[1] = 0;
  unaff_r4[3] = 0x2d2d2d2d;
  unaff_r4[2] = 0;
  unaff_r4[4] = 0x2d2d2d2d;
  unaff_r4[5] = 0x2d2d2d2d;
  unaff_r4[6] = 0x2d2d2d2d;
  unaff_r4[7] = 0x2d2d2d2d;
  unaff_r4[8] = 0x2d2d2d2d;
  iVar1 = func_0x0c25bd70();
  if (iVar1 == 0) {
    unaff_r4[0x12] = 0;
    unaff_r4[0x13] = 0;
    *(undefined1 *)(unaff_r4 + 0x10) = 0;
    unaff_r4[0x11] = 0;
  }
  else {
    (*(code *)*puRam0c251ffc)();
    unaff_r4 = (undefined4 *)0x0;
  }
  return unaff_r4;
}

