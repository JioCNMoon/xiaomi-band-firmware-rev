// FUN_0c10bf00 @ 0xc10bf00  (thumb)

void FUN_0c10bf00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = *(byte *)(param_1 + 0x14);
  if (0x1f < bVar1) {
    FUN_0c100968(*(undefined4 *)(param_1 + 0xc),0x2c64bd59);
  }
  iVar2 = param_1 + (uint)bVar1 * 8;
  *(undefined4 *)(iVar2 + 0x18) = param_2;
  *(undefined4 *)(iVar2 + 0x1c) = param_4;
  *(byte *)(param_1 + 0x14) = bVar1 + 1;
  iVar2 = cross_view_snap_to_scrolling(param_1,param_2,param_3);
  if (iVar2 == 0) {
    *(char *)(param_1 + 0x14) = *(char *)(param_1 + 0x14) + -1;
  }
  return;
}


