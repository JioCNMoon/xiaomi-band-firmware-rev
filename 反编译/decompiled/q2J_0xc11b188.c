/* q2J @ 0xc11b188 */

byte q2J(void)

{
  byte bVar1;
  byte *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if ((*(int *)(unaff_r6 + 0x6c) != 0) || (*(int *)(unaff_r6 + 0x34) != 0)) {
    func_0x0c11af34();
  }
  func_0x0c118d18();
  bVar1 = *unaff_r4 & 1;
  if (unaff_r5 != 1) {
    return bVar1;
  }
  if ((*unaff_r4 & 5) != 4) {
    return bVar1;
  }
  *unaff_r4 = *unaff_r4 | 1;
  *(int *)(*(int *)(unaff_r4 + 8) + 0xdd0) = *(int *)(*(int *)(unaff_r4 + 8) + 0xdd0) + 1;
  func_0x0c118d18();
  return 1;
}

