/* RECTANGLE_TILED_OUT @ 0xc312e3c */

undefined4 RECTANGLE_TILED_OUT(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r5;
  
  iVar1 = func_0x0c311edc();
  piVar2 = *(int **)(iVar1 + 4);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      func_0x0c130d74(3,uRam0c312e90,uRam0c312e88,0x15e);
      return 0xfffffffe;
    }
    iVar1 = func_0x0c4c956c(piVar2[5],unaff_r5 + 0xd);
    if (iVar1 == 0) break;
    piVar2 = (int *)*piVar2;
  }
  func_0x0c130d74(6,uRam0c312e8c,uRam0c312e88,0x161);
  return 0;
}

