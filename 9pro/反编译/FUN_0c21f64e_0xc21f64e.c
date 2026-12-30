// FUN_0c21f64e @ 0xc21f64e  (thumb)

void FUN_0c21f64e(int param_1,int param_2)

{
  char cVar1;
  
  FUN_0c47b974(param_1,(int)*(short *)(param_2 + 2));
  if (*(short *)(param_2 + 2) < 0) {
    cVar1 = '\x04';
  }
  else {
    cVar1 = (*(short *)(param_2 + 2) != 0) << 3;
  }
  *(char *)(param_1 + 0x88d) = cVar1;
  FUN_0c3be790(param_1,(int)-*(short *)(param_1 + 0x88a));
  return;
}


