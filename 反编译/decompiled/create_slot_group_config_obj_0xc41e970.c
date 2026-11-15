/* create_slot_group_config_obj @ 0xc41e970 */

void create_slot_group_config_obj(void)

{
  uint unaff_r7;
  
  if ((unaff_r7 & 0x1fff) != 0) {
    func_0x0c6f86a0();
    func_0x0c130d74(3,uRam0c41e9c0,uRam0c41e9bc,uRam0c41e9b8);
  }
  func_0x0c422484();
  func_0x0c9814a4(uRam0c41e9b0,uRam0c41e9ac,0);
  func_0x0c9814a4(uRam0c41e9b4,uRam0c41e9ac,0);
  return;
}

