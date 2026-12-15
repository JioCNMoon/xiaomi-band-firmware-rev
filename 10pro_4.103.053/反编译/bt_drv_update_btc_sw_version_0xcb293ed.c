// bt_drv_update_btc_sw_version @ 0xcb293ed  (thumb)

/* WARNING: Possible PIC construction at 0x0cb294bc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0cb294c0) */
/* WARNING: Removing unreachable block (ram,0x0cb294c6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int bt_drv_update_btc_sw_version(uint param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int unaff_r4;
  int iVar7;
  uint unaff_r5;
  uint unaff_r6;
  uint uVar8;
  undefined4 *unaff_r7;
  undefined4 unaff_lr;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  iVar6 = *(int *)(param_4 + 0x1c);
  if (iVar6 == 0) {
    return _LAB_0cb293f8;
  }
  uStack_28 = param_1;
  iStack_24 = param_2;
  iStack_20 = param_3;
  iVar1 = func_0x0cb29174(0xc);
  uVar8 = (param_1 & iVar1 << 0x12) >> 0x12;
  while (uVar2 = func_0x0cb2970c(iVar6), uVar2 <= uVar8) {
    uVar4 = func_0x0cb29f90(0x10);
    iVar1 = func_0x0cb29724(iVar6,uVar4);
    if (iVar1 != 0) {
      func_0x0cb25808(_DAT_0cb294ec,_DAT_0cb294e4,0x82,_DAT_0cb294e0);
      return iVar1;
    }
  }
  iVar1 = func_0x0cb297f2(iVar6);
  for (iVar7 = 0; iVar7 < (int)uVar8; iVar7 = iVar7 + 1) {
    iVar1 = func_0x0cb29800(iVar6);
  }
  if (iVar1 == 0) {
    return _DAT_0cb294f0;
  }
  puVar3 = (undefined4 *)func_0x0cb2982a(iVar6);
  puVar3[2] = uVar8;
  iVar6 = func_0x0cb29174(2);
  uVar2 = param_1 & iVar6 << 0x10;
  if (uVar2 == 0) {
    piVar5 = (int *)func_0x0cb255ca(param_2 + 1);
    *puVar3 = piVar5;
    if (piVar5 == (int *)0x0) {
      return _DAT_0cb294f4;
    }
    uVar4 = extraout_r3;
  }
  else {
    if (uVar2 != 0x10000) {
      uStack_28 = uVar2;
      func_0x0cb25808(_DAT_0cb294e8,_DAT_0cb294e4,0xb0,_DAT_0cb294e0);
      return 0;
    }
    piVar5 = (int *)func_0x0cb255ca(param_2 + 1);
    puVar3[1] = piVar5;
    if (piVar5 == (int *)0x0) {
      return _DAT_0cb294f8;
    }
    unaff_lr = 0xcb294c1;
    uVar4 = extraout_r3_00;
    unaff_r4 = iVar7;
    unaff_r5 = param_1;
    unaff_r6 = uVar8;
    unaff_r7 = puVar3;
    register0x00000054 = (BADSPACEBASE *)&uStack_28;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x18) = uVar4;
  if (((piVar5 != (int *)0x0) && (param_3 != 0)) && (param_2 != 0)) {
    uVar8 = piVar5[2];
    if ((uint)(piVar5[1] + param_2) <= uVar8) {
LAB_0cb25674:
      func_0x0cbbb388(*piVar5 + piVar5[1],param_3,param_2);
      piVar5[1] = piVar5[1] + param_2;
      return 0;
    }
    if (-1 < piVar5[3] << 0x1f) {
      do {
        uVar8 = uVar8 * 2;
      } while (uVar8 < (uint)(piVar5[1] + param_2));
      iVar6 = func_0x0cb29fa0(*piVar5,uVar8);
      if (iVar6 != 0) {
        piVar5[2] = uVar8;
        *piVar5 = iVar6;
        goto LAB_0cb25674;
      }
    }
  }
  return -1;
}


