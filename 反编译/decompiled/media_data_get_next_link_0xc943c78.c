/* media_data_get_next_link @ 0xc943c78 */

undefined4 media_data_get_next_link(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int unaff_r7;
  int unaff_r8;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    uVar1 = func_0x0c8d184c(0x13);
    return uVar1;
  }
  func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
  pcVar4 = *(code **)(unaff_r8 + 0xc);
  iVar2 = *(int *)(unaff_r8 + 0x10) >> 1;
  if (*(int *)(unaff_r8 + 0x10) << 0x1f < 0) {
    iVar3 = *(int *)(unaff_r7 + 0x14);
    pcVar4 = *(code **)(pcVar4 + *(int *)(iVar3 + iVar2));
  }
  else {
    iVar3 = *(int *)(unaff_r7 + 0x14);
  }
  (*pcVar4)(iVar3 + iVar2,*(undefined4 *)(unaff_r7 + 0x10));
  return 0;
}

