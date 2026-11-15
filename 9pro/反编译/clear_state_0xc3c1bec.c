// clear_state @ 0xc3c1bec  (thumb)

void clear_state(undefined2 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r7;
  
  *param_1 = (short)param_1;
  *param_1 = (short)param_1;
  if (cRam0000004f != '\0') {
    cRam0000004f = '\0';
    FUN_0c3c1390(10,0xfb,0,param_4,unaff_r7 + -0xe0);
  }
  return;
}


