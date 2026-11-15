/* nx_mount @ 0xc651d58 */

int nx_mount(int param_1)

{
  int iVar1;
  undefined2 unaff_r4;
  int unaff_r7;
  
  iVar1 = func_0x0c7273f0(*(undefined1 *)(param_1 + 0x34),unaff_r4,unaff_r7 + 4);
  if (iVar1 != 0) {
    func_0x0c130d74(3,uRam0c651da4,uRam0c651d9c,uRam0c651d98);
    return iVar1;
  }
  return 0;
}

