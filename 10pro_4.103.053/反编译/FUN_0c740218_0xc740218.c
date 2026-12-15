// FUN_0c740218 @ 0xc740218  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c54becc) */
/* WARNING: Removing unreachable block (ram,0x0c54be3a) */
/* WARNING: Removing unreachable block (ram,0x0c54be44) */

int FUN_0c740218(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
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
  int iStack_24;
  
  uStack_28 = 0x2cdd9390;
  iStack_24 = param_1;
  FUN_0ca4ef40(6,0,0x2cc86794,0x2cc87ddc);
  if (param_1 == 0) {
    func_0x0c5964b8(uRam2010cca0,1);
    iVar7 = *(int *)(iRam2010cc90 + 0x10);
    if ((iVar7 != 0) && (iVar3 = func_0x0c596490(iVar7,1), iVar3 == 0)) {
      func_0x0c596cf0(iVar7,1);
    }
    iVar7 = iRam2010cca4;
    if ((iRam2010cca4 != 0) && (iVar3 = func_0x0c596490(iRam2010cca4,1), iVar3 == 0)) {
      func_0x0c596cf0(iVar7,1);
    }
    iVar7 = iRam2010ccb0;
    if ((iRam2010ccb0 != 0) && (iVar3 = func_0x0c596490(iRam2010ccb0,1), iVar3 == 0)) {
      func_0x0c596cf0(iVar7,1);
    }
    iVar7 = *(int *)(iRam2010cc90 + 0xc);
    if ((iVar7 != 0) && (iVar3 = func_0x0c596490(iVar7,1), iVar3 == 0)) {
      func_0x0c596cf0(iVar7,1);
    }
    puVar8 = (undefined4 *)*puRam200e02f0;
    puVar2 = puRam200e02f0;
    while (puVar1 = puVar8, puVar2 != (undefined4 *)0x200e02f0) {
      puVar8 = (undefined4 *)puVar2[1];
      puVar1[1] = puVar8;
      *puVar8 = *puVar2;
      *puVar2 = 0;
      puVar2[1] = 0;
      FUN_0c72cf30(puVar2 + 0x16);
      FUN_0c72cf30(puVar2 + 0x17);
      FUN_0c72cf30(puVar2 + 0x15);
      FUN_0ca57f88(puVar2);
      puVar8 = (undefined4 *)*puVar1;
      puVar2 = puVar1;
    }
  }
  else {
    func_0x0c596cf0();
    if ((*(int *)(iRam2010cc90 + 0x10) != 0) &&
       (iVar7 = func_0x0c596490(*(int *)(iRam2010cc90 + 0x10),1), iVar7 != 0)) {
      func_0x0c5964b8(*(undefined4 *)(iRam2010cc90 + 0x10),1);
    }
  }
  FUN_0c5f7a48(uRam2010cc9c,param_1);
  func_0x0c5974f0(uRam2010cc94);
  FUN_0c8f7474(0x160015,param_1,0);
  uVar9 = 0x2cbbcec4;
  if ((char)param_1 != '\0') {
    uVar9 = 0x2cbbcebc;
  }
  iVar7 = FUN_0ca3ffd0();
  if (iVar7 != 0) {
    iVar7 = FUN_0ca40044(0x2cc853dc,uVar9,1);
    if (-1 < iVar7) {
      return iVar7;
    }
    piVar6 = (int *)FUN_0ca40254();
    return -*piVar6;
  }
  uVar5 = func_0x0c5975d8(uVar9);
  iVar7 = func_0x0c5975d8();
  uVar10 = iVar7 + 1;
  if ((0x7f < uVar10) || (0xfd < uVar5)) {
    return -7;
  }
  while( true ) {
    func_0x0c595e30(aiStack_98,0x2cdbc134,0x6e);
    iVar7 = FUN_0ca21698(1,0x80001,0);
    if (iVar7 < 0) {
      piVar6 = (int *)FUN_0ca40254();
      iVar3 = *piVar6;
    }
    else {
      iVar3 = FUN_0ca5cb7c(iVar7,aiStack_98,0x6e);
      if (-1 < iVar3) goto LAB_0c54bdf2;
      piVar6 = (int *)FUN_0ca40254();
      iVar3 = *piVar6;
      FUN_0ca2661c(iVar7);
    }
    iVar7 = -iVar3;
    if (iVar7 != -2) break;
    FUN_0ca545cc(1000);
  }
  if (0 < iVar3) {
    return iVar7;
  }
LAB_0c54bdf2:
  puStack_cc = &uStack_d0;
  uStack_d0 = 0x53;
  ppuStack_ac = &puStack_cc;
  uStack_c8 = 3;
  uStack_a8 = 3;
  uStack_c4 = 0x2cc853dc;
  uStack_a4 = 0;
  uStack_a0 = 0;
  uStack_cf = (undefined1)uVar10;
  uStack_ce = (undefined1)(uVar5 + 1);
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_9c = 0;
  uStack_c0 = uVar10;
  uStack_bc = uVar9;
  iStack_b8 = uVar5 + 1;
  iVar3 = FUN_0ca5d2b0(iVar7,&uStack_b4);
  if (-1 < iVar3) {
    iVar4 = FUN_0ca5ce20(iVar7,aiStack_98,4);
    iVar3 = aiStack_98[0];
    if (3 < iVar4) goto LAB_0c54be92;
    if (-1 < iVar4) {
      iVar3 = -0x16;
      goto LAB_0c54be92;
    }
  }
  piVar6 = (int *)FUN_0ca40254();
  iVar3 = -*piVar6;
LAB_0c54be92:
  FUN_0ca2661c(iVar7);
  return iVar3;
}


