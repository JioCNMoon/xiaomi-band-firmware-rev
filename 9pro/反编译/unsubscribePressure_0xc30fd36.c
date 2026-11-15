// unsubscribePressure @ 0xc30fd36  (thumb)

void unsubscribePressure(undefined4 *param_1,int param_2)

{
  *(undefined2 *)(param_1 + 0x27) = *(undefined2 *)(param_2 + 2);
  *(undefined2 *)((int)param_1 + 0xa6) = *(undefined2 *)(param_2 + 6);
  if (*(short *)((int)param_1 + 0x9e) == 0) {
    param_1[0x23] = param_1[0x23] | 0x1000;
  }
  if (*(short *)(param_1 + 0x2a) == 0) {
    param_1[0x23] = param_1[0x23] | 0x1000;
  }
  FUN_0c30fc6c(param_1,*param_1,2);
  return;
}


