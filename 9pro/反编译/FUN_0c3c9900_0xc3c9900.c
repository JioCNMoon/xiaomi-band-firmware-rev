//  @ 0xc3c9900  (thumb)

void FUN_0c3c9900(void)

{
  int in_r3;
  int iVar1;
  int *unaff_r4;
  
  if (in_r3 != 0) {
    if (*(int *)(in_r3 + 4) != 0) {
      func_0x0c46fedc();
      *(undefined4 *)(unaff_r4[0xb] + 4) = 0;
    }
    func_0x0c070790(unaff_r4[0xb]);
    unaff_r4[0xb] = 0;
  }
  iVar1 = *unaff_r4;
  if ((iVar1 != 0) || ((int *)unaff_r4[1] != (int *)0x0)) {
    *(int *)unaff_r4[1] = iVar1;
    *(int *)(iVar1 + 4) = unaff_r4[1];
    *unaff_r4 = 0;
    unaff_r4[1] = 0;
    (*(code *)unaff_r4[7])();
    func_0x0c06b0e8(4,0x2c74e9da,0x2c74e9ce,0x2c750856);
    if (unaff_r4[2] != 0) {
      func_0x0c070790();
    }
    if (unaff_r4[3] != 0) {
      func_0x0c070790();
    }
    if (unaff_r4[5] != 0) {
      func_0x0c070790();
    }
    if (unaff_r4[6] != 0) {
      func_0x0c070790();
    }
    func_0x0c070790();
  }
  return;
}


