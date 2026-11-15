/* reminder_remove_from_tray @ 0xc421344 */

void reminder_remove_from_tray
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_pc;
  undefined4 uStack00000000;
  
  *(undefined4 *)(in_pc + 0x300) = param_3;
  uStack00000000 = param_4;
  func_0x0c4c8f44();
  func_0x0c130d74(4,uRam0c421390,uRam0c42138c,uRam0c421388);
  return;
}

