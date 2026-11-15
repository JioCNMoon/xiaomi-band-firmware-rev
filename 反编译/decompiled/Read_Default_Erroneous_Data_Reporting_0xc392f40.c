/* Read_Default_Erroneous_Data_Reporting @ 0xc392f40 */

void Read_Default_Erroneous_Data_Reporting(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x5c8);
  if (cVar1 == '\x01') {
    func_0x0c3860c4(param_1 + 0x180);
    return;
  }
  if (cVar1 != '\x02') {
    if (cVar1 == '\0') {
      func_0x0c391c78();
    }
    return;
  }
  func_0x0c38789c(param_1 + 0x248);
  return;
}

