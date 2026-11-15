/* page_add @ 0xc3387e4 */

void page_add(undefined1 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 in_cr15;
  
  coprocessor_storelong(2,in_cr15,&stack0x00000000);
  *param_3 = param_1;
  func_0x0c135d60();
  func_0x0c0de1c0();
  func_0x0c135d60(20000);
  func_0x0c0de1c0();
  func_0x0c135d60(50000);
  return;
}

