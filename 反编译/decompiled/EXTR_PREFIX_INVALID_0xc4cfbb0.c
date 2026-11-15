/* EXTR_PREFIX_INVALID @ 0xc4cfbb0 */

void EXTR_PREFIX_INVALID(void)

{
  undefined2 *puVar1;
  int unaff_r4;
  int unaff_r5;
  
  func_0x0c130d74();
  if (unaff_r4 != 0) {
    func_0x0c4d1dcc();
    func_0x0c4d1de0(0);
    puVar1 = (undefined2 *)func_0x0c139090(0x10);
    if (puVar1 != (undefined2 *)0x0) {
      *(undefined2 **)(unaff_r5 + 0x3c) = puVar1;
      *(undefined4 *)(puVar1 + 2) = 0;
      *puVar1 = 0xa00;
      *(undefined4 *)(puVar1 + 6) = 0;
      func_0x0c4d1580();
    }
    return;
  }
  func_0x0c130d74(3,uRam0c4cfc00,uRam0c4cfbf8,uRam0c4cfbf4);
  return;
}

