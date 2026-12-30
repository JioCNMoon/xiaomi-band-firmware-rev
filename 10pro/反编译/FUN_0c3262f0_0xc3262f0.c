// FUN_0c3262f0 @ 0xc3262f0  (thumb)

void FUN_0c3262f0(int *param_1,int param_2,int param_3)

{
  if (param_1 == (int *)0x0) {
    Female(1,1,0x2cb60f1c,0x2cb60f44,0xa6);
  }
  if (param_2 == 0) {
    Female(1,1,0x2cb60f1c,0x2cb60f44,0xa7);
  }
  if (param_3 < 1) {
    Female(1,1,0x2cb60f1c,0x2cb60f44,0xa8);
  }
  if (-1 < *param_1) {
    FUN_0c11129c(*param_1,param_2,param_3);
    return;
  }
  Female(1,1,0x2cb60f1c,0x2cb60f44,0xa9);
  FUN_0c11129c(*param_1,param_2,param_3);
  return;
}


