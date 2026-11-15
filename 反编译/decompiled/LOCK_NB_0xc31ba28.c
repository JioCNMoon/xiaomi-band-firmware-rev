/* LOCK_NB @ 0xc31ba28 */

void LOCK_NB(void)

{
  undefined1 in_r3;
  undefined1 *unaff_r4;
  int unaff_r7;
  char in_NG;
  char in_OV;
  undefined8 in_d0;
  undefined8 unaff_d11;
  
  VectorSub(unaff_d11,in_d0,4);
  if (in_NG == in_OV) {
    in_r3 = *(undefined1 *)(unaff_r7 + 0xc);
  }
  *unaff_r4 = in_r3;
  return;
}

