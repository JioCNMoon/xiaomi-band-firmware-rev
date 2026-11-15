/* xview @ 0xc4a5db0 */

void xview(void)

{
  int unaff_r4;
  undefined8 unaff_d9;
  undefined8 in_d16;
  undefined8 in_d22;
  
  VectorComplexMultiplyAccumulateByElement(in_d22,unaff_d9,in_d16,0xb4,2);
  func_0x0c4a55b0();
  *(byte *)(unaff_r4 + 0x14) = *(byte *)(unaff_r4 + 0x14) & 0xef;
  return;
}

