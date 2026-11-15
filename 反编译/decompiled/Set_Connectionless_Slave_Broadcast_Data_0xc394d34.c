/* Set_Connectionless_Slave_Broadcast_Data @ 0xc394d34 */

void Set_Connectionless_Slave_Broadcast_Data(void)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 extraout_r1_00;
  int unaff_r4;
  
  func_0x0c130d74();
  uVar1 = extraout_r1;
  if ((*(char *)(unaff_r4 + 0x1ac) != '\0') &&
     (*(uint *)(unaff_r4 + 0x34) < *(uint *)(unaff_r4 + 0x20))) {
    func_0x0c12463c(*(undefined4 *)(unaff_r4 + 0x7c),extraout_r1,1,0);
    uVar1 = extraout_r1_00;
  }
  if ((*(char *)(unaff_r4 + 0x1ad) != '\0') &&
     (*(uint *)(unaff_r4 + 0x38) < *(uint *)(unaff_r4 + 0x2c))) {
    func_0x0c12463c(*(undefined4 *)(unaff_r4 + 0x80),uVar1,1,0);
    return;
  }
  return;
}

