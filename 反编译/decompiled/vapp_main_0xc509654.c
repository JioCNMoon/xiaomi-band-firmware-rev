/* vapp_main @ 0xc509654 */

void vapp_main(undefined4 param_1,int param_2,int param_3)

{
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r8;
  
  *(char *)(unaff_r6 + 0x18) = (char)(unaff_r5 >> 0xc);
  *(char *)(unaff_r5 + 0x18) = (char)(undefined4 *)(param_2 >> 0xd);
  *(undefined1 *)(unaff_r5 + 0x18) = 0x11;
  *(undefined1 *)(param_3 + 0x18) = 0x11;
  func_0x0c4c91dc(*(undefined4 *)(param_2 >> 0xd),5,0,0xffffff4b);
  func_0x0c4c844c(*unaff_r8,0);
  func_0x0c4c867c(*unaff_r8,0x30);
  func_0x0c4c91dc(*unaff_r8,5,0,0xfffffff8);
  func_0x0c988540(*unaff_r8,uRam0c5092c4);
  func_0x0c4c8444(*unaff_r8,uRam0c5092c8,7,0);
  return;
}

