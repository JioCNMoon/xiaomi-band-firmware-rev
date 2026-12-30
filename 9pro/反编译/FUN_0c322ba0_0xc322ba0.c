// FUN_0c322ba0 @ 0xc322ba0  (thumb)

void FUN_0c322ba0(void)

{
  int iVar1;
  uint *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  while (iVar1 = FUN_0c31690c(), iVar1 == 0) {
    do {
      unaff_r4 = (uint *)unaff_r4[-2];
      if (unaff_r4 == (uint *)0x0) goto LAB_0c322bbc;
    } while ((*unaff_r4 & 0xff00) != 0x600);
  }
  FUN_0c31b45c(unaff_r4,1,0);
  if (unaff_r6 != 0) {
    FUN_0c322b28();
  }
LAB_0c322bbc:
  if (unaff_r5 != 0) {
    FUN_0c070790(unaff_r5 + -8);
  }
  return;
}


