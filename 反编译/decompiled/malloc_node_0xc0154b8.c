/* malloc_node @ 0xc0154b8 */

undefined4 malloc_node(float param_1)

{
  int unaff_r4;
  int unaff_r7;
  undefined4 *unaff_r9;
  float fVar1;
  float fVar2;
  
  fVar1 = (float)func_0x0c01431c(*(undefined4 *)(unaff_r7 + 0x58));
  *(float *)(unaff_r4 + 0x50) = param_1 / fVar1;
  fVar1 = (float)func_0x0c01431c(*(undefined4 *)(unaff_r7 + 0x5c));
  fVar2 = (float)func_0x0c01431c();
  *(float *)(unaff_r4 + 0x54) = fVar1 / fVar2;
  (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x3c));
  (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 0x40));
  (*(code *)*unaff_r9)();
  (*(code *)*unaff_r9)(*(undefined4 *)(unaff_r7 + 100));
  return *(undefined4 *)(unaff_r7 + 0x60);
}

