// FUN_0c21f686 @ 0xc21f686  (thumb)

void FUN_0c21f686(int param_1,int param_2)

{
  undefined2 uStack_c;
  short sStack_a;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    uStack_c = 0;
    sStack_a = (short)param_2 - *(short *)(param_1 + 0x88a);
    FUN_0c21f64e(param_1,&uStack_c,1);
  }
  return;
}


