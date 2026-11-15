// get_back_dial_type @ 0xc33e178  (FUN_0c3a2658)

void get_back_dial_type(int param_1,int param_2)

{
  undefined1 uVar1;
  
  func_0x0c130d20(6,0x2cb67cd8,0x2cd06724,param_2);
  if (param_2 == 0x6ccc) {
    uVar1 = 0x59;
  }
  else {
    uVar1 = 0x80;
  }
  *(undefined1 *)(param_1 + 0x3f9) = uVar1;
  *(short *)(param_1 + 0x3fa) = (short)param_2;
  func_0x0c130d20(6,0x2cb67674,0x2cd06880,param_2,uVar1);
  func_0x0c14a59c(0,param_1 + 0x490,&UNK_0c3fd639,param_1,0);
  return;
}


