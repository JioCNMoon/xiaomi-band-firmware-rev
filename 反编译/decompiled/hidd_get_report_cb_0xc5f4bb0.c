/* hidd_get_report_cb @ 0xc5f4bb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 hidd_get_report_cb(void)

{
  longlong lVar1;
  int iVar2;
  undefined1 *unaff_r7;
  
  func_0x0c12a890();
  iVar2 = func_0x0c5f7adc(_DAT_0c5f4bf4,unaff_r7 + 0x20);
  if (iVar2 == 0) {
    lVar1 = (ulonglong)uRam0c5f4bf8 *
            (ulonglong)
            ((*(ushort *)(unaff_r7 + 1) & 0xff) << 8 | (uint)(*(ushort *)(unaff_r7 + 1) >> 8));
    func_0x0c5ed2f0(uRam0c5f4bfc,*unaff_r7,(uint)((ulonglong)lVar1 >> 0x23),(int)lVar1);
    return 1;
  }
  func_0x0c5ed2f0(uRam0c5f4c00);
  return 1;
}

