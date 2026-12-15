// FUN_0c100114 @ 0xc100114  (thumb)

undefined8 FUN_0c100114(int *param_1,int param_2,int param_3,int param_4)

{
  int unaff_r4;
  undefined4 in_lr;
  
  software_bkpt(0x1a);
  if (param_2 != 0) {
    software_bkpt(0x11);
    *param_1 = param_2;
    param_1[1] = param_3;
    param_1[2] = param_4;
    *(char *)(unaff_r4 + -0x1ee) = (char)param_2;
    return CONCAT44(in_lr,param_1);
  }
  return CONCAT44(param_1,param_1);
}


