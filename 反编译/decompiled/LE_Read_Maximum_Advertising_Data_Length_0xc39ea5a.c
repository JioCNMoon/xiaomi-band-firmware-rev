/* LE_Read_Maximum_Advertising_Data_Length @ 0xc39ea5a */

void LE_Read_Maximum_Advertising_Data_Length(void)

{
  undefined4 in_cr3;
  undefined4 in_cr12;
  
  coprocessor_function2(7,0xc,6,in_cr3,in_cr12,in_cr12);
  return;
}

