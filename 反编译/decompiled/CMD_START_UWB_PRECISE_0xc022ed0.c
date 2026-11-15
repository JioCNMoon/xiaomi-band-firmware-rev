/* CMD_START_UWB_PRECISE @ 0xc022ed0 */

uint CMD_START_UWB_PRECISE(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  int unaff_r4;
  byte unaff_r5;
  
  *(uint *)(unaff_r4 + 0x84) = *(uint *)(unaff_r4 + 0x84) & ~param_3;
  *(undefined4 *)(unaff_r4 + 8) = param_4;
  func_0x0c029244(2);
  *(undefined4 *)(unaff_r4 + 8) = 0x40000;
  func_0x0c022d30(1);
  *(undefined4 *)(unaff_r4 + 8) = 0x100000;
  func_0x0c022c8c();
  func_0x0c025484();
  *(uint *)(unaff_r4 + 0x1c) = *(uint *)(unaff_r4 + 0x1c) | 0x8000000;
  uRam40000060 = 0x20000;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r5);
  }
  return (uint)unaff_r5;
}

