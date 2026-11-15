/* Connectionless_Slave_Broadcast_Timeout @ 0xc38c000 */

void Connectionless_Slave_Broadcast_Timeout(void)

{
  int unaff_r4;
  undefined4 unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0x4c) = unaff_r5;
  if (0 < *(int *)(unaff_r4 + 0x50)) {
    func_0x0c366f70(unaff_r4 + 0x4c);
  }
  func_0x0c36726c(unaff_r4 + 0x4c);
  *(undefined4 *)(unaff_r4 + 0x30) = unaff_r5;
  if (0 < *(int *)(unaff_r4 + 0x34)) {
    func_0x0c366f70(unaff_r4 + 0x30);
  }
  func_0x0c36726c(unaff_r4 + 0x30);
  *(undefined4 *)(unaff_r4 + 8) = unaff_r5;
  if (0 < *(int *)(unaff_r4 + 0xc)) {
    func_0x0c366f70(unaff_r4 + 8);
  }
  func_0x0c36726c(unaff_r4 + 8);
  return;
}

