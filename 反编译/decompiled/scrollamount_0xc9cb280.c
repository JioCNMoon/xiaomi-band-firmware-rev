/* scrollamount @ 0xc9cb280 */

void scrollamount(void)

{
  undefined4 in_cr0;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(7,1,3,in_cr15,in_cr0);
  func_0x0ca013cc();
  return;
}

