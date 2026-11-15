// Write_Inquiry_Scan_Type @ 0xc392660  (FUN_0c3a2658)

void Write_Inquiry_Scan_Type(int *param_1)

{
  char cVar1;
  
  cVar1 = (char)param_1[0x172];
  if (((cVar1 != '\x01') && (cVar1 != '\x02')) && (cVar1 == '\0')) {
    Write_Voice_Setting();
    return;
  }
  func_0x0c38f034(*(int *)(*param_1 + -0xc) + (int)param_1);
  return;
}


