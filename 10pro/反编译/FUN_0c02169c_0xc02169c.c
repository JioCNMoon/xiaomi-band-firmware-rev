// FUN_0c02169c @ 0xc02169c  (thumb)

bool FUN_0c02169c(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    *(undefined1 *)(param_1 + 0x5e) = param_2;
    *(undefined1 *)(param_1 + 0x5d) = 1;
  }
  else {
    func_0x0c0295c4(2,0x2009e9bf,0x2009eb2b,param_4,param_4);
  }
  return param_1 == 0;
}


