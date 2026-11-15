/* Regular @ 0xc7cebc0 */

void Regular(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  undefined4 *unaff_r7;
  
  iVar1 = func_0x0c7d26a0();
  if (-1 < iVar1) {
    func_0x0c7a0fc4();
    uVar2 = unaff_r7[1];
    *unaff_r4 = *unaff_r7;
    unaff_r4[1] = uVar2;
    return;
  }
  func_0x0c7ce7fc(3,uRam0c7cec0c,uRam0c7cec04,0xd5);
  func_0x0c7a113c();
  uVar2 = unaff_r7[1];
  *unaff_r4 = *unaff_r7;
  unaff_r4[1] = uVar2;
  return;
}

