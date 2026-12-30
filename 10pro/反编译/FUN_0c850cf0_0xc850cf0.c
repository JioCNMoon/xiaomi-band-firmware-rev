// FUN_0c850cf0 @ 0xc850cf0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c850d88) */
/* WARNING: Removing unreachable block (ram,0x0c850dfa) */
/* WARNING: Removing unreachable block (ram,0x0c850e40) */
/* WARNING: Removing unreachable block (ram,0x0c850e02) */
/* WARNING: Removing unreachable block (ram,0x0c850e3a) */
/* WARNING: Removing unreachable block (ram,0x0c850e0c) */
/* WARNING: Removing unreachable block (ram,0x0c850e0e) */
/* WARNING: Removing unreachable block (ram,0x0c850e10) */
/* WARNING: Removing unreachable block (ram,0x0c850e16) */
/* WARNING: Removing unreachable block (ram,0x0c850e6a) */
/* WARNING: Removing unreachable block (ram,0x0c850ede) */
/* WARNING: Removing unreachable block (ram,0x0c850ee8) */
/* WARNING: Removing unreachable block (ram,0x0c850ef6) */
/* WARNING: Removing unreachable block (ram,0x0c850ef2) */
/* WARNING: Removing unreachable block (ram,0x0c850f02) */
/* WARNING: Removing unreachable block (ram,0x0c850f2c) */
/* WARNING: Removing unreachable block (ram,0x0c850f56) */
/* WARNING: Removing unreachable block (ram,0x0c850fd4) */
/* WARNING: Removing unreachable block (ram,0x0c851026) */
/* WARNING: Removing unreachable block (ram,0x0c850fd8) */
/* WARNING: Removing unreachable block (ram,0x0c850fea) */
/* WARNING: Removing unreachable block (ram,0x0c850fee) */
/* WARNING: Removing unreachable block (ram,0x0c850ff8) */
/* WARNING: Removing unreachable block (ram,0x0c850ffa) */
/* WARNING: Removing unreachable block (ram,0x0c851020) */

void FUN_0c850cf0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r8;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_14;
  
  iVar6 = *param_1;
  if (iVar6 == 0) {
    uVar4 = 0x2ac;
    FUN_0c85475c(3,0x2cc960e0,0x2cca440c);
    FUN_0c124180(0x2cca4208,0x2ac,0);
    uVar3 = ~uVar4;
    iStack_40 = uVar4 + 0x2cca4444 + unaff_r8 + extraout_r1;
    *(uint *)(iStack_40 + 0xc) = uVar3;
    iStack_3c = iVar6;
    iVar6 = func_0x0c4c85b0(0x2cca4478);
    uStack_4c = CONCAT31(uStack_4c._1_3_,(char)(iVar6 << 1));
    func_0x0c4c8db0((int)&uStack_4c + 1,0x2cca4478,iVar6);
    *(undefined1 *)((int)&uStack_4c + iVar6 + 1) = 0;
    FUN_0c15dc40(&uStack_4c,0x2cca448c);
    uVar5 = FUN_0c7d6d04(uVar3,extraout_r1_00,0x2cca4444,0x2cca441c);
    FUN_0c15dc40(&uStack_4c,uVar5);
    detail_refresh(uVar3,uVar5);
    FUN_0c85475c(1,0x2cc95dfc,0x2cca44ac,0x91);
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c688864(uStack_44,uStack_4c & 0xfffffffe);
      return;
    }
    return;
  }
  uVar5 = *(undefined4 *)(iVar6 + 0x14);
  do {
    uVar1 = app_mijia_create_empty_page(uVar5);
    iVar2 = page_bing_on_create(uVar1,&uStack_14);
  } while (0 < iVar2);
  if (iVar2 == 0) {
    FUN_0c850898(iVar6);
    return;
  }
  goto_sport_waiting_page(uStack_14);
  FUN_0c850898(iVar6);
  return;
}


