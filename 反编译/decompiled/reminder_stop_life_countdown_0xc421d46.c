/* reminder_stop_life_countdown @ 0xc421d46 */

void reminder_stop_life_countdown(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r8;
  int in_r12;
  
  uVar2 = *(undefined4 *)(unaff_r4 + 0x40);
  *(undefined4 *)(unaff_r4 + 0x40) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x44) = 0x10;
  *(undefined4 *)(in_r12 + 0x40) = uVar2;
  *(undefined4 *)(in_r12 + 0x44) = 0x10;
  *(undefined4 *)(unaff_r8 + 0x40) = uVar2;
  *(undefined4 *)(unaff_r8 + 0x44) = 0x10;
  iVar1 = func_0x0c4c8264();
  if (iVar1 != 7) {
    return;
  }
  func_0x0c421b44();
  return;
}

