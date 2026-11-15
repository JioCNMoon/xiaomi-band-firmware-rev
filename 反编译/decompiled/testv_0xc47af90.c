/* testv @ 0xc47af90 */

void testv(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r6;
  undefined4 *unaff_r7;
  
  (**(code **)(unaff_r6 + 0x20))();
  uVar1 = *(undefined4 *)(unaff_r4 + 0x1c);
  *unaff_r7 = *(undefined4 *)(unaff_r4 + 0x18);
  unaff_r7[1] = uVar1;
  (**(code **)(unaff_r6 + 0x34))();
  return;
}

