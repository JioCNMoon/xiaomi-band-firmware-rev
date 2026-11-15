/* tms112 @ 0xc1e41fc */

undefined8 tms112(void)

{
  int iVar1;
  int unaff_r5;
  int *unaff_r10;
  bool in_ZR;
  bool in_CY;
  
  if ((in_CY && !in_ZR) && (iVar1 = *unaff_r10, *unaff_r10 = iVar1 + -1, iVar1 + -1 < 1)) {
    func_0x0c1b8234(*(undefined4 *)(unaff_r5 + 0x10));
  }
  return 0x600000000;
}

