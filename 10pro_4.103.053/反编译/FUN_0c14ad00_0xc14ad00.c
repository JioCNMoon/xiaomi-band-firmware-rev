// FUN_0c14ad00 @ 0xc14ad00  (thumb)

void FUN_0c14ad00(undefined4 param_1,float param_2,undefined4 param_3,float param_4,int param_5)

{
  undefined4 in_fpscr;
  
  if ((((byte)((uint)in_fpscr >> 0x1e) & 1) != 0) && (param_2 == param_4)) {
    func_0x0c19604c(param_4);
    func_0x0c19604c(param_3);
    func_0x0c19604c(param_2);
    func_0x0c19604c(param_1);
    FUN_0c175ce8(3,0x2cbdafc4,0x2e4,0x2cd814d0,0x2cbdaffc);
    return;
  }
  *(undefined4 *)(param_5 + 0x18c) = param_1;
  *(float *)(param_5 + 400) = param_2;
  *(undefined4 *)(param_5 + 0x194) = param_3;
  *(float *)(param_5 + 0x198) = param_4;
  *(undefined1 *)(param_5 + 0x114) = 2;
  *(undefined1 *)(param_5 + 0x138) = 0;
  return;
}


