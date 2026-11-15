/* dialog @ 0xc294b08 */

undefined4 dialog(void)

{
  undefined4 in_cr0;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(0xd,5,5,in_cr15,in_cr0);
  return 0;
}

