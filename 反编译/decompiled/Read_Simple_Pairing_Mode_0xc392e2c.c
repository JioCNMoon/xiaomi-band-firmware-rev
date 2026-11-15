/* Read_Simple_Pairing_Mode @ 0xc392e2c */

void Read_Simple_Pairing_Mode(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int unaff_r4;
  
  cVar1 = *(char *)(param_1 + unaff_r4 + 0x5c8);
  if (((cVar1 != '\x01') && (cVar1 != '\x02')) && (cVar1 == '\0')) {
    Write_Automatic_Flush_Timeout();
    return;
  }
  func_0x0c38f088(param_1 + unaff_r4 + *(int *)(*(int *)(param_4 + unaff_r4) + -0xc));
  return;
}

