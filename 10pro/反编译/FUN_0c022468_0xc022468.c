// FUN_0c022468 @ 0xc022468  (thumb)

bool FUN_0c022468(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    *param_2 = *(undefined4 *)(param_1 + 0x74);
    param_2[2] = *(undefined4 *)(param_1 + 0x7c);
    param_2[1] = *(undefined4 *)(param_1 + 0x78);
    param_2[3] = *(undefined4 *)(param_1 + 0x80);
  }
  else {
    func_0x0c0295c4(2,0x2009e9bf,0x2009ee68,param_4,param_4);
  }
  return param_1 == 0;
}


