/* media_volume_change_cb @ 0xc89c708 */

undefined4 media_volume_change_cb(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r6;
  int unaff_r7;
  
  func_0x0c67db94();
  uVar1 = func_0x0c67e460();
  *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
  func_0x0c67db94();
  uVar2 = func_0x0c67e460();
  uVar1 = uRam0c89c748;
  uVar3 = *(undefined4 *)(unaff_r6 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
  func_0x0c4c8b6c(uVar1,uVar3,unaff_r7 + 8);
  return 1;
}

