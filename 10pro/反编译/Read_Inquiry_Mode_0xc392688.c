// Read_Inquiry_Mode @ 0xc392688  (thumb)

void Read_Inquiry_Mode(int *param_1)

{
  char cVar1;
  
  cVar1 = (char)param_1[0x172];
  if (((cVar1 != '\x01') && (cVar1 != '\x02')) && (cVar1 == '\0')) {
    Write_Automatic_Flush_Timeout();
    return;
  }
  FUN_0c38ef94(*(int *)(*param_1 + -0xc) + (int)param_1);
  return;
}


