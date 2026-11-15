/* LE_Set_Extended_Scan_Response_Data @ 0xc39e9cc */

void LE_Set_Extended_Scan_Response_Data(void)

{
  undefined4 in_cr8;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(1,0,0,in_cr13,in_cr8);
  func_0x0c6888b8();
  func_0x0c6888b8();
  return;
}

