// FUN_0c903258 @ 0xc903258  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c54be3a) */
/* WARNING: Removing unreachable block (ram,0x0c54be44) */

uint FUN_0c903258(uint param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 unaff_r4;
  undefined4 uVar6;
  uint uVar7;
  undefined1 uStack_d0;
  undefined1 uStack_cf;
  undefined1 uStack_ce;
  undefined1 *puStack_cc;
  undefined4 uStack_c8;
  uint uStack_c4;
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
  undefined4 uStack_18;
  
  uVar5 = param_1;
  if ((3 < param_1) || (uVar5 = *(uint *)(param_1 * 4 + 0x2ce05794), uVar5 == 0)) {
    return uVar5;
  }
  *(char *)(param_1 + 0x201196c8) = param_2;
  uVar6 = 0x2cbbcec4;
  if (param_2 != '\0') {
    uVar6 = 0x2cbbcebc;
  }
  uStack_18 = unaff_r4;
  iVar2 = FUN_0ca3ffd0();
  if (iVar2 != 0) {
    uVar5 = FUN_0ca40044(uVar5,uVar6,1);
    if (-1 < (int)uVar5) {
      return uVar5;
    }
    piVar4 = (int *)FUN_0ca40254();
    return -*piVar4;
  }
  uVar3 = func_0x0c5975d8(uVar6);
  uStack_24 = uStack_18;
  if (uVar5 == 0) {
    return 0xffffffea;
  }
  iVar2 = func_0x0c5975d8();
  uVar7 = iVar2 + 1;
  if ((0x7f < uVar7) || (0xfd < uVar3)) {
    return 0xfffffff9;
  }
  while( true ) {
    func_0x0c595e30(auStack_98,0x2cdbc134,0x6e);
    uVar1 = FUN_0ca21698(1,0x80001,0);
    if ((int)uVar1 < 0) {
      piVar4 = (int *)FUN_0ca40254();
      iVar2 = *piVar4;
    }
    else {
      iVar2 = FUN_0ca5cb7c(uVar1,auStack_98,0x6e);
      if (-1 < iVar2) goto LAB_0c54bdf2;
      piVar4 = (int *)FUN_0ca40254();
      iVar2 = *piVar4;
      FUN_0ca2661c(uVar1);
    }
    uVar1 = -iVar2;
    if (uVar1 != 0xfffffffe) break;
    FUN_0ca545cc(1000);
  }
  if (0 < iVar2) {
    return uVar1;
  }
LAB_0c54bdf2:
  puStack_cc = &uStack_d0;
  uStack_d0 = 0x53;
  ppuStack_ac = &puStack_cc;
  uStack_c8 = 3;
  uStack_a8 = 3;
  uStack_a4 = 0;
  uStack_a0 = 0;
  uStack_cf = (undefined1)uVar7;
  uStack_ce = (undefined1)(uVar3 + 1);
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_9c = 0;
  uStack_c4 = uVar5;
  uStack_c0 = uVar7;
  uStack_bc = uVar6;
  iStack_b8 = uVar3 + 1;
  iVar2 = FUN_0ca5d2b0(uVar1,&uStack_b4);
  if (-1 < iVar2) {
    iVar2 = FUN_0ca5ce20(uVar1,auStack_98,4);
    uVar5 = auStack_98[0];
    if (3 < iVar2) goto LAB_0c54be92;
    if (-1 < iVar2) {
      uVar5 = 0xffffffea;
      goto LAB_0c54be92;
    }
  }
  piVar4 = (int *)FUN_0ca40254();
  uVar5 = -*piVar4;
LAB_0c54be92:
  FUN_0ca2661c(uVar1);
  return uVar5;
}


