/* scroll_to_view @ 0xc3fe584 */

void scroll_to_view(void)

{
  undefined4 unaff_r7;
  undefined4 in_cr3;
  
  coprocessor_load(7,in_cr3,unaff_r7);
  return;
}

