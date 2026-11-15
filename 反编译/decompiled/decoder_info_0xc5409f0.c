/* decoder_info @ 0xc5409f0 */

undefined4 decoder_info(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r5;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  
  uVar1 = func_0x0c408568();
  func_0x0c4c867c(uVar1,0x148,0x70);
  uVar2 = func_0x0c125c8c(unaff_r4 + 10);
  func_0x0c4085b4(uVar1,0,uVar2,unaff_r7 + 0x20);
  func_0x0c4c8444(uVar1,uRam0c540a2c,7);
  func_0x0c4c9204(uVar1,0x10);
  iVar4 = unaff_r5 + 2;
  iVar3 = *unaff_r8;
  *(undefined4 *)(unaff_r9 + iVar4 * 4) = uVar1;
  func_0x0c3fab20(*(undefined4 *)(iVar3 + iVar4 * 4));
  return *(undefined4 *)(*unaff_r8 + iVar4 * 4);
}

