/* app_flashlight_subscribe_task @ 0xc7d73f4 */

int app_flashlight_subscribe_task
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint unaff_r5;
  int unaff_r7;
  undefined4 unaff_r11;
  byte in_CY;
  undefined4 uStack00000000;
  undefined4 uStack00000008;
  int iStack0000000c;
  
  uStack00000008 = param_2;
  if ((unaff_r5 & 0x7fffffff) < param_4 || param_4 - (unaff_r5 & 0x7fffffff) < (uint)in_CY) {
    uStack00000008 = unaff_r11;
  }
  iStack0000000c = unaff_r5 - 0xc;
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x28);
  iVar1 = func_0x0c1e04dc();
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}

