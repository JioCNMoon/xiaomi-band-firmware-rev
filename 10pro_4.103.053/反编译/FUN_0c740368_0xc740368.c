// FUN_0c740368 @ 0xc740368  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c740280) */
/* WARNING: Removing unreachable block (ram,0x0c74028c) */
/* WARNING: Removing unreachable block (ram,0x0c74031e) */
/* WARNING: Removing unreachable block (ram,0x0c740298) */
/* WARNING: Removing unreachable block (ram,0x0c74029e) */
/* WARNING: Removing unreachable block (ram,0x0c740328) */
/* WARNING: Removing unreachable block (ram,0x0c7402aa) */
/* WARNING: Removing unreachable block (ram,0x0c7402b0) */
/* WARNING: Removing unreachable block (ram,0x0c740332) */
/* WARNING: Removing unreachable block (ram,0x0c7402bc) */
/* WARNING: Removing unreachable block (ram,0x0c7402c2) */
/* WARNING: Removing unreachable block (ram,0x0c74033c) */
/* WARNING: Removing unreachable block (ram,0x0c7402cc) */
/* WARNING: Removing unreachable block (ram,0x0c7402da) */
/* WARNING: Removing unreachable block (ram,0x0c7402de) */
/* WARNING: Removing unreachable block (ram,0x0c740310) */
/* WARNING: Removing unreachable block (ram,0x0c54becc) */
/* WARNING: Removing unreachable block (ram,0x0c54be3a) */
/* WARNING: Removing unreachable block (ram,0x0c54be44) */

int FUN_0c740368(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined1 uStack_d0;
  undefined1 uStack_cf;
  undefined1 uStack_ce;
  undefined1 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 **ppuStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int aiStack_98 [28];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  func_0x0c597748();
  func_0x0c5964b8(uRam2010cc94,1);
  func_0x0c596cf0(*(undefined4 *)(iRam2010cc90 + 8),1);
  uStack_28 = 0x2cdd9390;
  uStack_24 = 1;
  FUN_0ca4ef40(6,0,0x2cc86794,0x2cc87ddc);
  func_0x0c596cf0();
  if ((*(int *)(iRam2010cc90 + 0x10) != 0) &&
     (iVar5 = func_0x0c596490(*(int *)(iRam2010cc90 + 0x10),1), iVar5 != 0)) {
    func_0x0c5964b8(*(undefined4 *)(iRam2010cc90 + 0x10),1);
  }
  FUN_0c5f7a48(uRam2010cc9c,1);
  func_0x0c5974f0(uRam2010cc94);
  FUN_0c8f7474(0x160015,1,0);
  iVar5 = FUN_0ca3ffd0();
  if (iVar5 != 0) {
    iVar5 = FUN_0ca40044(0x2cc853dc,0x2cbbcebc,1);
    if (iVar5 < 0) {
      piVar4 = (int *)FUN_0ca40254();
      return -*piVar4;
    }
    return iVar5;
  }
  uVar3 = func_0x0c5975d8(0x2cbbcebc);
  iVar5 = func_0x0c5975d8();
  uVar6 = iVar5 + 1;
  if ((0x7f < uVar6) || (0xfd < uVar3)) {
    return -7;
  }
  while( true ) {
    func_0x0c595e30(aiStack_98,0x2cdbc134,0x6e);
    iVar5 = FUN_0ca21698(1,0x80001,0);
    if (iVar5 < 0) {
      piVar4 = (int *)FUN_0ca40254();
      iVar1 = *piVar4;
    }
    else {
      iVar1 = FUN_0ca5cb7c(iVar5,aiStack_98,0x6e);
      if (-1 < iVar1) goto LAB_0c54bdf2;
      piVar4 = (int *)FUN_0ca40254();
      iVar1 = *piVar4;
      FUN_0ca2661c(iVar5);
    }
    iVar5 = -iVar1;
    if (iVar5 != -2) break;
    FUN_0ca545cc(1000);
  }
  if (0 < iVar1) {
    return iVar5;
  }
LAB_0c54bdf2:
  puStack_cc = &uStack_d0;
  uStack_d0 = 0x53;
  uStack_bc = 0x2cbbcebc;
  ppuStack_ac = &puStack_cc;
  uStack_c8 = 3;
  uStack_a8 = 3;
  uStack_c4 = 0x2cc853dc;
  uStack_a4 = 0;
  uStack_a0 = 0;
  uStack_cf = (undefined1)uVar6;
  uStack_ce = (undefined1)(uVar3 + 1);
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_9c = 0;
  uStack_c0 = uVar6;
  iStack_b8 = uVar3 + 1;
  iVar1 = FUN_0ca5d2b0(iVar5,&uStack_b4);
  if (-1 < iVar1) {
    iVar2 = FUN_0ca5ce20(iVar5,aiStack_98,4);
    iVar1 = aiStack_98[0];
    if (3 < iVar2) goto LAB_0c54be92;
    if (-1 < iVar2) {
      iVar1 = -0x16;
      goto LAB_0c54be92;
    }
  }
  piVar4 = (int *)FUN_0ca40254();
  iVar1 = -*piVar4;
LAB_0c54be92:
  FUN_0ca2661c(iVar5);
  return iVar1;
}


