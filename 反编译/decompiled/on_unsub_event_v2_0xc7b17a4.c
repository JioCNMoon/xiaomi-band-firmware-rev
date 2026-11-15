/* on_unsub_event_v2 @ 0xc7b17a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 on_unsub_event_v2(void)

{
  int iVar1;
  int unaff_r7;
  undefined4 unaff_r8;
  ulonglong uVar2;
  undefined4 uStack00000000;
  
  uStack00000000 = _DAT_0c7b17f4;
  uVar2 = func_0x0c1d707c();
  if ((int)(uVar2 >> 0x20) != 6) {
    iVar1 = func_0x0c1c6a04();
    if (iVar1 != 0) {
      *(undefined4 *)(unaff_r7 + 4) = unaff_r8;
    }
    if (0xfffffff4ffffffff < uVar2) {
      func_0x0c21484c();
      iVar1 = *(int *)uVar2 + -1;
      *(int *)uVar2 = iVar1;
      if (iVar1 < 1) {
        func_0x0c1bade8();
      }
    }
  }
  return *(undefined4 *)(unaff_r7 + 4);
}

