// FUN_0c083014 @ 0xc083014  (thumb)

void FUN_0c083014(undefined4 param_1,float param_2,undefined4 param_3,float param_4,int param_5)

{
  undefined4 in_fpscr;
  
  if ((((byte)((uint)in_fpscr >> 0x1e) & 1) != 0) && (param_2 == param_4)) {
    func_0x0c0c7820(param_4);
    func_0x0c0c7820(param_3);
    func_0x0c0c7820(param_2);
    func_0x0c0c7820(param_1);
    FUN_0c0a9fa0(3,0x2cb3526c,0x25a,0x2cce08c0,0x2cb352a4);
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


