/* VVector @ 0xc745a54 */

void VVector(void)

{
  short in_r3;
  int *unaff_r4;
  int unaff_r6;
  
  *(ushort *)(unaff_r6 + 0x4e) = in_r3 + 1U & *(ushort *)(unaff_r6 + 0x5a);
  if (*unaff_r4 != 0) {
    func_0x0c780cb4();
  }
  func_0x0c780cb4();
  return;
}

