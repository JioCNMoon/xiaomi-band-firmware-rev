// FUN_0c99ea68 @ 0xc99ea68  (thumb)

void FUN_0c99ea68(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  *(short *)(param_1 + 0x68) = (short)param_2;
  *(int *)(param_1 + 0x70) = param_6;
  *(int *)(param_1 + 0x74) = param_5;
  *(undefined1 *)(param_1 + 100) = 0x19;
  *(undefined2 *)(param_1 + 0x6c) = 0;
  *(short *)(param_1 + 0x6a) = (short)param_3;
  *(char *)(param_1 + 0x65) = (char)param_4;
  if ((((param_2 == 0 && param_3 == 0) && (param_4 == 0)) && (param_5 == 0)) && (param_6 == 0)) {
    func_0x0ca00230(param_1,0,param_3,0,0);
    return;
  }
  func_0x0ca00230(param_1,param_1 + 100,param_3,param_4,param_4);
  return;
}


