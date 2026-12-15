// FUN_0c14aa00 @ 0xc14aa00  (thumb)

void FUN_0c14aa00(undefined4 param_1,float param_2,undefined4 param_3,float param_4,int param_5)

{
  undefined4 in_fpscr;
  
  if ((((byte)((uint)in_fpscr >> 0x1e) & 1) != 0) && (param_2 == param_4)) {
    func_0x0c19604c(param_4);
    func_0x0c19604c(param_3);
    func_0x0c19604c(param_2);
    func_0x0c19604c(param_1);
    FUN_0c175ce8(3,0x2cbdafc4,0x260,0x2cd81570,0x2cbdaffc);
    return;
  }
  *(undefined4 *)(param_5 + 0xd0) = param_1;
  *(float *)(param_5 + 0xd4) = param_2;
  *(undefined4 *)(param_5 + 0xd8) = param_3;
  *(float *)(param_5 + 0xdc) = param_4;
  *(undefined1 *)(param_5 + 4) = 2;
  *(undefined1 *)(param_5 + 0x7c) = 0;
  return;
}


