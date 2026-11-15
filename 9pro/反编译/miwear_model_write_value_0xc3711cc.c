// miwear_model_write_value @ 0xc3711cc  (thumb)

undefined4 miwear_model_write_value(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r4;
  char in_NG;
  undefined4 uStack00000000;
  int iStack00000004;
  
  if (in_NG == '\0') {
    iStack00000004 = unaff_r4 + 0x49;
  }
  else {
    iStack00000004 = *(int *)(unaff_r4 + 0x50);
  }
  uStack00000000 = param_3;
  func_0x0c35e5e0(3,0x2c73fc39,param_3,0x34d);
  return 0;
}


