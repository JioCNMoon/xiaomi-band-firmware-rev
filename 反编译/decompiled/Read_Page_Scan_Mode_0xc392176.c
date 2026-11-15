/* Read_Page_Scan_Mode @ 0xc392176 */

void Read_Page_Scan_Mode(void)

{
  int in_r3;
  
  *(char *)(in_r3 + 5) = (char)in_r3;
  func_0x0c130d74();
  return;
}

