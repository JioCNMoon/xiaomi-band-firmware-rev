/* ISO_8859_1 @ 0xc8acc1c */

void ISO_8859_1(void)

{
  int iVar1;
  undefined4 *in_r3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int *unaff_r6;
  
  while( true ) {
    if ((int)((uint)*(byte *)(in_r3 + 3) << 0x1f) < 0) {
      func_0x0c6888b8(in_r3[5],in_r3[3] & 0xfffffffe);
      func_0x0c6888b8(unaff_r4,0x24);
    }
    else {
      func_0x0c6888b8(unaff_r4,0x24);
    }
    if (unaff_r5 == (undefined4 *)0x0) break;
    in_r3 = unaff_r5 + 2;
    unaff_r4 = unaff_r5;
    unaff_r5 = (undefined4 *)*unaff_r5;
  }
  iVar1 = *unaff_r6;
  *unaff_r6 = 0;
  if (iVar1 != 0) {
    func_0x0c6888b8(iVar1,unaff_r6[1] << 2);
  }
  return;
}

