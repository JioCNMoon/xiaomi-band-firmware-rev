// FUN_0c800740 @ 0xc800740  (thumb)

void FUN_0c800740(int param_1)

{
  int *unaff_r4;
  
  (**(code **)(param_1 + 0x3c))();
  FUN_0c8a9ea4(0x2ccaa660);
  (**(code **)(*(int *)(*unaff_r4 + 0xb8) + 0x14))(*(int *)(*unaff_r4 + 0xb8),0x2ccaa670);
  FUN_0c8f7474(0x24,*unaff_r4 + 0xfa,0);
  FUN_0ca4ef40(6,0,0x2ccaa680,0x2cc85440);
  (**(code **)(*(int *)(*unaff_r4 + 0xb8) + 0x2c))();
  FUN_0c7f669c(*(undefined4 *)(*unaff_r4 + 0xb8));
  FUN_0ca4ef40(6,0,0x2ccaa698,0x2cc85440);
  if (*unaff_r4 != 0) {
    func_0x0c596b38();
  }
  *unaff_r4 = 0;
  FUN_0ca4ef40(6,0,0x2ccaa6b4,0x2cc85440);
  return;
}


