// start_upload_file @ 0xc057540  (thumb)

undefined4 start_upload_file(int param_1,undefined1 *param_2)

{
  undefined1 *extraout_r1;
  
  if ((param_1 == 0) || (param_2 == (undefined1 *)0x0)) {
    func_0x0c064b8a(0x2c5dd12c,0x13e,0);
    param_2 = extraout_r1;
  }
  *param_2 = 0xc;
  *(undefined2 *)(param_2 + 2) = 0x1c6;
  *(undefined2 *)(param_2 + 4) = 0x1c6;
  param_2[6] = 1;
  return 0;
}


