/* AsyncFunctionResolve @ 0xc5c5b60 */

void AsyncFunctionResolve(void)

{
  undefined4 uVar1;
  int in_r3;
  int *unaff_r4;
  
  uVar1 = uRam0c5c5b88;
  if (in_r3 != 0) {
    *(undefined1 *)(unaff_r4 + 0xc) = 1;
    func_0x0c130d74(6,uVar1);
  }
  *(undefined1 *)((int)unaff_r4 + 0x2f) = 0;
  (**(code **)(*unaff_r4 + 0x40))();
  return;
}

