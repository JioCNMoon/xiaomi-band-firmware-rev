// FUN_0c561e2c @ 0xc561e2c  (thumb)

void FUN_0c561e2c(void)

{
  int *piVar1;
  int *unaff_r4;
  int *unaff_r5;
  undefined2 *unaff_r8;
  
  while( true ) {
    func_0x0c4c7e88();
    func_0x0c4c7aa8(unaff_r4);
    if (unaff_r5 == (int *)0x0) break;
    if (*unaff_r5 != 0) {
      func_0x0c4c8870(*unaff_r5,*unaff_r8,0);
    }
    piVar1 = (int *)func_0x0c4c8810();
    unaff_r4 = unaff_r5;
    unaff_r5 = piVar1;
  }
  return;
}


