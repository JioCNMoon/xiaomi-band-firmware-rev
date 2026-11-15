/* wet_mode_disable @ 0xc41fc48 */

void wet_mode_disable(int param_1)

{
  int unaff_r4;
  
  *(short *)(unaff_r4 + 0x3a) = (short)param_1;
  func_0x0c130d74(4,uRam0c41fc8c,uRam0c41fc88,uRam0c41fc84);
  if (*(int *)(param_1 + 0xc) != 0) {
    func_0x0c41fb24();
    return;
  }
  func_0x0c130d74(3,uRam0c41fc98,uRam0c41fc94,uRam0c41fc84,uRam0c41fc90);
  return;
}

