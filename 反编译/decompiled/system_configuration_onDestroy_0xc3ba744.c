/* system_configuration_onDestroy @ 0xc3ba744 */

void system_configuration_onDestroy(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  
  func_0x0c3b2628(*(undefined4 *)(unaff_r4 + 4));
  if (*(int *)(unaff_r4 + 0x1c) != 0) {
    func_0x0c3b2410(*(undefined4 *)(unaff_r4 + 4));
    *(undefined4 *)(unaff_r4 + 0x1c) = unaff_r5;
  }
  if (*(int *)(unaff_r4 + 0x18) != 0) {
    func_0x0c3b2410(*(undefined4 *)(unaff_r4 + 4));
    *(undefined4 *)(unaff_r4 + 0x18) = 0;
  }
  uVar2 = uRam0c3ba794;
  uVar1 = uRam0c3ba784;
  *(undefined1 *)(unaff_r4 + 0x14) = 0;
  func_0x0c130d74(6,uVar2,uVar1);
  return;
}

