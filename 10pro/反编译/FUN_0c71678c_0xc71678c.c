// FUN_0c71678c @ 0xc71678c  (thumb)

undefined4 FUN_0c71678c(uint param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int unaff_r4;
  
  do {
    param_3 = *(int *)(param_3 + 4);
    if (param_4 == unaff_r4) {
      return 0xffffffff;
    }
    piVar1 = (int *)(param_4 + 0xc);
    param_4 = param_3;
  } while (*(ushort *)(*piVar1 + 6) != param_1);
  if (param_2 != 0) {
    *(int *)(*piVar1 + 0x10) = param_2;
  }
  return 0;
}


