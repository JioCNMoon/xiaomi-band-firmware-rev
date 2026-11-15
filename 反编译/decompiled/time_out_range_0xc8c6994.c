/* time_out_range @ 0xc8c6994 */

void time_out_range(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int unaff_r5;
  
  uVar2 = func_0x0ca0140c();
  iVar1 = iRam0c8c69cc;
  if (uVar2 != 0) {
    uVar4 = 0;
    do {
      func_0x0ca00d54(*(undefined4 *)(unaff_r5 + 0x14),uVar4);
      iVar3 = func_0x0ca010cc();
      if (iVar1 == iVar3) {
        if (uVar2 <= uVar4) {
          return;
        }
        func_0x0ca00afc(*(undefined4 *)(unaff_r5 + 0x14),uVar4);
        return;
      }
      uVar4 = uVar4 + 1;
    } while (uVar2 != uVar4);
  }
  return;
}

