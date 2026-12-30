// num_val @ 0xc2fdd88  (FUN_0c3a2658)

void num_val(uint param_1)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r5;
  
  if (param_1 < 0x14) {
    unaff_r4 = *(int *)(param_1 * 8 + 0x2010463c);
    unaff_r5 = param_1;
    if ((unaff_r4 != 0) && (*(code **)(unaff_r4 + 0x34) != (code *)0x0)) {
      (**(code **)(unaff_r4 + 0x34))();
      return;
    }
  }
  else {
    func_0x0c124180(0x2cb55dec,0xc0,0);
  }
  iVar1 = func_0x0c3042a4(3);
  if (iVar1 != 0) goto LAB_0c2fddc2;
  do {
    func_0x0c124180(0x2cb55dec,0xc4,0);
LAB_0c2fddc2:
    func_0x0c130d20(3,0x2cb55fd8,0x2ccffc60,unaff_r5,unaff_r4);
  } while( true );
}


