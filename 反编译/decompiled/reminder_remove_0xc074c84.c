/* reminder_remove @ 0xc074c84 */

/* WARNING: Instruction at (ram,0x0c074c86) overlaps instruction at (ram,0x0c074c84)
    */

void reminder_remove(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  char in_ZR;
  undefined8 extraout_d1;
  undefined8 in_d1;
  undefined8 unaff_d15;
  
  while (VectorMultiplyAccumulate(unaff_d15,in_d1,4,1), in_ZR == '\0') {
    func_0x0c09dc84(unaff_r4);
    unaff_r4 = func_0x0c09dbd4(unaff_r4);
    if (unaff_r4 == 0) break;
    iVar1 = func_0x0c09dc64(unaff_r4);
    in_d1 = extraout_d1;
    in_ZR = iVar1 == 1;
  }
  iVar1 = func_0x0c0c7e24();
  if (iVar1 == 1) {
    func_0x0c078798(**(undefined4 **)(unaff_r5 + 0xc));
  }
  return;
}

