/* rotateY @ 0xc64f1bc */

undefined4 rotateY(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_r3;
  undefined4 *unaff_r4;
  
  if (in_r3 != 0) {
    iVar1 = func_0x0c64b1e8();
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    uVar2 = func_0x0c64b1d4();
    func_0x0c2f12b0(uVar2,*unaff_r4);
  }
  return 0;
}

