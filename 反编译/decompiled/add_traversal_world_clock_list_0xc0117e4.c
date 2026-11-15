/* add_traversal_world_clock_list @ 0xc0117e4 */

void add_traversal_world_clock_list(void)

{
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(2,1,1,in_cr13,in_cr0);
  func_0x0c029460(unaff_r4 + 0xd40);
  func_0x0c029460(unaff_r4 + 0xd70);
  func_0x0c029460(unaff_r4 + 0xe34);
  func_0x0c029460(unaff_r4 + 0xef8);
  *(undefined4 *)(unaff_r4 + 0xd3c) = 0;
  *(char *)(unaff_r6 + 0x7ce) = (char)unaff_r5;
  func_0x0c029460(unaff_r4 + 0x17b0);
  *(undefined4 *)(unaff_r6 + 0x7d4) = unaff_r5;
  return;
}

