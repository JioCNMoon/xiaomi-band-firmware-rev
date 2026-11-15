/* recorder_opt_stop @ 0xc5f4578 */

undefined4
recorder_opt_stop(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 7) = param_4;
  func_0x0c229880(param_1,0xa86,unaff_r7 + 7);
  func_0x0c2296a4();
  if (*(char *)(unaff_r7 + 7) == -0x1b) {
    func_0x0c3608e4(1);
  }
  else {
    func_0x0c3586fc();
  }
  func_0x0c5ed2f0(uRam0c5f45c4);
  return 1;
}

