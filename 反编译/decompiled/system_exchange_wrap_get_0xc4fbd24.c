/* system_exchange_wrap_get @ 0xc4fbd24 */

undefined4 system_exchange_wrap_get(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int unaff_r5;
  int unaff_r7;
  int unaff_r10;
  
  uVar1 = func_0x0c9a7888();
  func_0x0c4c829c(uVar1,0xfffffffe,0);
  func_0x0c4c8474(uVar1,*(undefined4 *)(unaff_r5 + 0x10));
  func_0x0c4c813c(uVar1,*(undefined4 *)(unaff_r5 + 0x14));
  *(undefined2 *)(unaff_r7 + 4) = 0xffff;
  *(undefined1 *)(unaff_r7 + 6) = 0xff;
  func_0x0c4c8ac4(uVar1,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c8ecc(uVar1,*(undefined4 *)(unaff_r5 + 0x1c),0);
  func_0x0c4c8884(uVar1,2,0);
  func_0x0c9a7cfc(uVar1,*(undefined1 *)(unaff_r5 + 0x20));
  func_0x0c9a7a5c(uVar1,3);
  func_0x0c9a7ad4(uVar1);
  func_0x0c4c91dc(uVar1,*(undefined1 *)(unaff_r5 + 0x21),*(undefined4 *)(unaff_r5 + 0x24),
                  *(undefined4 *)(unaff_r5 + 0x28));
  func_0x0c9a7d0c(uVar1,(param_2 - unaff_r10) / 1);
  return uVar1;
}

