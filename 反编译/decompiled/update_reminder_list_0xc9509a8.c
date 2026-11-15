/* update_reminder_list @ 0xc9509a8 */

/* WARNING: Instruction at (ram,0x0c9509aa) overlaps instruction at (ram,0x0c9509a8)
    */

void update_reminder_list(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  char in_ZR;
  undefined8 in_d22;
  undefined8 in_d23;
  
  while (VectorSub(in_d23,in_d22,1,1), in_ZR == '\0') {
    iVar1 = *(int *)(unaff_r4 + 4);
    func_0x0c6888b8(unaff_r4,0xc);
    unaff_r4 = iVar1;
    in_ZR = unaff_r6 == iVar1;
  }
  iVar1 = *(int *)(unaff_r5 + 0x268);
  if (iVar1 != 0) {
    *(int *)(unaff_r5 + 0x26c) = iVar1;
    func_0x0c6888b8(iVar1,*(int *)(unaff_r5 + 0x270) - iVar1);
  }
  func_0x0c8dd8b0();
  return;
}

