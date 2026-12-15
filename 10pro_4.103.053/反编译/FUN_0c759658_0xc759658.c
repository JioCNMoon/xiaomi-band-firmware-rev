// FUN_0c759658 @ 0xc759658  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c54becc) */
/* WARNING: Removing unreachable block (ram,0x0c54be3a) */
/* WARNING: Removing unreachable block (ram,0x0c54be44) */

uint FUN_0c759658(undefined4 param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 uVar5;
  undefined4 unaff_r5;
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
  uint auStack_98 [29];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_18;
  uint uStack_14;
  
  uVar3 = func_0x0c596998();
  if ((uVar3 != 7) || (uVar3 = func_0x0c597408(param_1), (uVar3 & 0xff) != 0)) {
    return uVar3;
  }
  iVar4 = FUN_0c889e20(uRam2010d618);
  if (iVar4 == 0) {
    uStack_18 = 0x2cddad6c;
    uVar3 = FUN_0ca4ef40(3,0,0x2cc89bac,0x2cc87ddc);
    return uVar3;
  }
  uStack_14 = bRam200e2228 ^ 1;
  uStack_18 = 0x2cddad6c;
  bRam200e2228 = (byte)uStack_14;
  FUN_0ca4ef40(6,0,0x2cc89b7c,0x2cc87ddc);
  FUN_0c5f7a48(iVar4,bRam200e2228);
  uVar5 = 0x2cbbcec4;
  if (bRam200e2228 != '\0') {
    uVar5 = 0x2cbbcebc;
  }
  uStack_18 = unaff_r4;
  uStack_14 = unaff_r5;
  iVar4 = FUN_0ca3ffd0();
  if (iVar4 != 0) {
    uVar3 = FUN_0ca40044(0x2cc8493c,uVar5,1);
    if ((int)uVar3 < 0) {
      piVar2 = (int *)FUN_0ca40254();
      return -*piVar2;
    }
    return uVar3;
  }
  uVar3 = func_0x0c5975d8(uVar5);
  uStack_20 = uStack_14;
  uStack_24 = uStack_18;
  iVar4 = func_0x0c5975d8();
  uVar6 = iVar4 + 1;
  if ((0x7f < uVar6) || (0xfd < uVar3)) {
    return 0xfffffff9;
  }
  while( true ) {
    func_0x0c595e30(auStack_98,0x2cdbc134,0x6e);
    uVar1 = FUN_0ca21698(1,0x80001,0);
    if ((int)uVar1 < 0) {
      piVar2 = (int *)FUN_0ca40254();
      iVar4 = *piVar2;
    }
    else {
      iVar4 = FUN_0ca5cb7c(uVar1,auStack_98,0x6e);
      if (-1 < iVar4) goto LAB_0c54bdf2;
      piVar2 = (int *)FUN_0ca40254();
      iVar4 = *piVar2;
      FUN_0ca2661c(uVar1);
    }
    uVar1 = -iVar4;
    if (uVar1 != 0xfffffffe) break;
    FUN_0ca545cc(1000);
  }
  if (0 < iVar4) {
    return uVar1;
  }
LAB_0c54bdf2:
  puStack_cc = &uStack_d0;
  uStack_d0 = 0x53;
  ppuStack_ac = &puStack_cc;
  uStack_c8 = 3;
  uStack_a8 = 3;
  uStack_c4 = 0x2cc8493c;
  uStack_a4 = 0;
  uStack_a0 = 0;
  uStack_cf = (undefined1)uVar6;
  uStack_ce = (undefined1)(uVar3 + 1);
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_9c = 0;
  uStack_c0 = uVar6;
  uStack_bc = uVar5;
  iStack_b8 = uVar3 + 1;
  iVar4 = FUN_0ca5d2b0(uVar1,&uStack_b4);
  if (-1 < iVar4) {
    iVar4 = FUN_0ca5ce20(uVar1,auStack_98,4);
    uVar3 = auStack_98[0];
    if (3 < iVar4) goto LAB_0c54be92;
    if (-1 < iVar4) {
      uVar3 = 0xffffffea;
      goto LAB_0c54be92;
    }
  }
  piVar2 = (int *)FUN_0ca40254();
  uVar3 = -*piVar2;
LAB_0c54be92:
  FUN_0ca2661c(uVar1);
  return uVar3;
}


