/* aod_on @ 0xc8c6928 */

void aod_on(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r7;
  
  func_0x0ca00d64(*(undefined4 *)(unaff_r4 + 0x14),param_2,0);
  iVar1 = func_0x0ca00e5c(*(undefined4 *)(unaff_r4 + 0x14),0,0x13);
  iVar2 = *(int *)(unaff_r4 + 0x98);
  *(int *)(unaff_r7 + 4) = iVar1;
  if (iVar2 != iVar1) {
    func_0x0ca00234(*(undefined4 *)(unaff_r4 + 0x14),iVar2,0);
  }
  iVar1 = func_0x0ca00e5c(*(undefined4 *)(unaff_r4 + 0x14),0,0x11);
  iVar2 = *(int *)(unaff_r4 + 0xa0);
  *(int *)(unaff_r7 + 4) = iVar1;
  if (iVar2 != iVar1) {
    func_0x0ca011ec(*(undefined4 *)(unaff_r4 + 0x14),iVar2,0);
  }
  return;
}

