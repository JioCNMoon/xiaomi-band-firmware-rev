/* dF @ 0xc13ba7c */

undefined4 dF(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_r3;
  int unaff_r4;
  
  if (in_r3 << 0x1f < 0) {
    func_0x0c141b94();
    iVar1 = func_0x0c13a2a8();
    func_0x0c141ba4();
    uVar2 = 0xfffffff4;
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x29) = *(undefined1 *)(unaff_r4 + 1);
      *(int *)(unaff_r4 + 4) = iVar1;
      return 0;
    }
  }
  else {
    uVar2 = 0xffffffa3;
  }
  return uVar2;
}

