// Read_Page_Scan_Mode @ 0xc392176  (FUN_0c3a2658)

void Read_Page_Scan_Mode(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  iStack_20 = param_4;
  iStack_1c = param_4;
  iStack_18 = param_4;
  iStack_14 = param_4;
  func_0x0c141fe0(param_4,&iStack_20);
  param_1[0x166] = iStack_20;
  *(undefined1 *)(param_1 + 0x173) = 1;
  if ((char)param_1[0x172] != '\x03') {
    (**(code **)(*param_1 + 0x2c))(param_1,param_2);
  }
  return;
}


