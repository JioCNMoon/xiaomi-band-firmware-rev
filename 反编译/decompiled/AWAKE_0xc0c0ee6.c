/* AWAKE @ 0xc0c0ee6 */

void AWAKE(void)

{
  int iVar1;
  int *unaff_r4;
  
  iVar1 = tTfdfdiiffcfcf_();
  if ((*unaff_r4 == 0) || ((int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f) < 0)) {
    iVar1 = LANG(iVar1 + 1);
  }
  else {
    iVar1 = func_0x0c0adb50(*unaff_r4,iVar1 + 1);
  }
  *unaff_r4 = iVar1;
  if (iVar1 != 0) {
    *(byte *)(unaff_r4 + 5) = *(byte *)(unaff_r4 + 5) & 0xfe;
    ZDA();
    iVar1 = unaff_r4[1];
    *(byte *)(iVar1 + 0x50) = *(byte *)(iVar1 + 0x50) | 8;
    func_0x0c078798(iVar1);
    func_0x0c077e4c(iVar1);
  }
  return;
}

