/* page_clicked_cb @ 0xc516304 */

undefined4 page_clicked_cb(uint param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  
  uVar1 = param_1 >> (param_3 & 0x1f) | param_1 << 0x20 - (param_3 & 0x1f);
  *(short *)(unaff_r5 + 0x28) = (short)uVar1;
  uVar1 = uVar1 >> (unaff_r6 & 0x1f) | uVar1 << 0x20 - (unaff_r6 & 0x1f);
  iVar3 = **(int **)((uVar1 >> (unaff_r4 & 0x1f) | uVar1 << 0x20 - (unaff_r4 & 0x1f)) + 0xc);
  if ((iVar3 != iRam0c516348) && (iVar3 != iRam0c516348 + -0x1000000)) {
    return 0;
  }
  func_0x0c223a30(uRam0c51634c);
  puVar2 = puRam0c516354;
  *puRam0c516350 = 0;
  *puVar2 = 0;
  func_0x0c9b6e4c();
  return 1;
}

