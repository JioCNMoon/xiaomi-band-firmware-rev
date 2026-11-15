/* decryption @ 0xc083748 */

undefined4 decryption(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r6;
  int unaff_r8;
  
  iVar1 = func_0x0c0a6980();
  uVar2 = *(undefined4 *)(iVar1 + 0xc);
  uVar3 = *(undefined4 *)(iVar1 + 0x10);
  *unaff_r6 = *(undefined4 *)(iVar1 + 8);
  unaff_r6[1] = uVar2;
  unaff_r6[2] = uVar3;
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  func_0x0c0a6740(*(undefined4 *)(unaff_r8 + 300));
  return uVar2;
}

