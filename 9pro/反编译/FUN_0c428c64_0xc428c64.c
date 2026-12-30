// FUN_0c428c64 @ 0xc428c64  (thumb)

void FUN_0c428c64(int *param_1,uint param_2,int param_3,int *param_4)

{
  int unaff_r4;
  
  while ((unaff_r4 != *param_4 && (unaff_r4 != 0))) {
    do {
      param_1 = (int *)*param_1;
      if (param_1 == (int *)0x0) {
        return;
      }
    } while ((((param_3 != 0) && (param_1[5] << 0x14 < 0)) ||
             (*(char *)((int)param_1 + 0x2d) != '\x02')) || (*(ushort *)(param_1 + 10) != param_2));
    unaff_r4 = param_1[8];
  }
  return;
}


