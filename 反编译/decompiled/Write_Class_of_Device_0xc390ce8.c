/* Write_Class_of_Device @ 0xc390ce8 */

int Write_Class_of_Device(void)

{
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r8;
  undefined4 unaff_r10;
  
  *(undefined4 *)(unaff_r4 + 4) = in_r3;
  *(undefined4 *)(unaff_r4 + 8) = unaff_r10;
  if (unaff_r8 != 0) {
    func_0x0c6888b8();
    return unaff_r5 + 0xd8;
  }
  return unaff_r5 + 0xd8;
}

