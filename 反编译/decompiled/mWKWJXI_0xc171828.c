/* mWKWJXI @ 0xc171828 */

void mWKWJXI(void)

{
  uint *puVar1;
  int *in_r3;
  code *pcVar2;
  int unaff_r5;
  undefined4 in_cr4;
  
  coprocessor_loadlong(0xb,in_cr4,unaff_r5 + 0x40);
  if ((*in_r3 != 0) && (pcVar2 = *(code **)(*in_r3 + 0x50), pcVar2 != (code *)0x0)) {
    (*pcVar2)();
  }
  puVar1 = puRam0c171870;
  if (-1 < (int)*puRam0c171870) {
    func_0x0c16e6ac(*puRam0c171870 & 0xff);
    *puVar1 = 0xffffffff;
  }
  puVar1 = puRam0c171874;
  if (-1 < (int)*puRam0c171874) {
    func_0x0c16e6ac(*puRam0c171874 & 0xff);
    *puVar1 = 0xffffffff;
  }
  *puRam0c171878 = 0;
  return;
}

