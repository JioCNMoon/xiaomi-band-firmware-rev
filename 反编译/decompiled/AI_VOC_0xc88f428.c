/* AI_VOC @ 0xc88f428 */

void AI_VOC(undefined4 *param_1)

{
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  
  *param_1 = unaff_r5;
  *(undefined4 *)(unaff_r6 + 0x74) = unaff_r5;
  func_0x0c21b8c8();
  func_0x0c21b8c8((undefined4 *)(unaff_r6 + 0x74));
  if (*(int *)(unaff_r4 + 0xf4) != 0) {
    *(undefined4 *)(unaff_r4 + 0xf4) = 0;
    **(undefined4 **)(unaff_r4 + 0x70) = 0;
    func_0x0c21b8c8(*(undefined4 *)(unaff_r4 + 0x70),uRam0c88f458);
  }
  return;
}

