// btdrv_common_init @ 0xcb29325  (thumb)

/* WARNING: Possible PIC construction at 0x0cb294bc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0cb294c0) */
/* WARNING: Removing unreachable block (ram,0x0cb294c6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int btdrv_common_init(uint param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint uVar8;
  undefined4 *unaff_r7;
  undefined4 unaff_lr;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iVar7 = *(int *)(param_4 + 0x10);
  if (iVar7 == 0) {
    func_0x0cb25808(_LAB_0cb2934c,_LAB_0cb29348,0x5f,_LAB_0cb29344);
    return _LAB_0cb29350;
  }
  uStack_28 = param_1;
  iStack_24 = param_2;
  iStack_20 = param_3;
  iStack_1c = unaff_r4;
  iVar1 = func_0x0cb29174(0xc);
  uVar8 = (param_1 & iVar1 << 0x12) >> 0x12;
  while (uVar2 = func_0x0cb2970c(iVar7), uVar2 <= uVar8) {
    uVar5 = func_0x0cb29f90(0x10);
    iVar1 = func_0x0cb29724(iVar7,uVar5);
    if (iVar1 != 0) {
      func_0x0cb25808(_DAT_0cb294ec,_DAT_0cb294e4,0x82,_DAT_0cb294e0);
      return iVar1;
    }
  }
  iVar3 = func_0x0cb297f2(iVar7);
  for (iVar1 = 0; iVar1 < (int)uVar8; iVar1 = iVar1 + 1) {
    iVar3 = func_0x0cb29800(iVar7);
  }
  if (iVar3 == 0) {
    return _DAT_0cb294f0;
  }
  puVar4 = (undefined4 *)func_0x0cb2982a(iVar7);
  puVar4[2] = uVar8;
  iVar7 = func_0x0cb29174(2);
  uVar2 = param_1 & iVar7 << 0x10;
  if (uVar2 == 0) {
    piVar6 = (int *)func_0x0cb255ca(param_2 + 1);
    *puVar4 = piVar6;
    if (piVar6 == (int *)0x0) {
      return _DAT_0cb294f4;
    }
    uVar5 = extraout_r3;
    iVar1 = iStack_1c;
  }
  else {
    if (uVar2 != 0x10000) {
      uStack_28 = uVar2;
      func_0x0cb25808(_DAT_0cb294e8,_DAT_0cb294e4,0xb0,_DAT_0cb294e0);
      return 0;
    }
    piVar6 = (int *)func_0x0cb255ca(param_2 + 1);
    puVar4[1] = piVar6;
    if (piVar6 == (int *)0x0) {
      return _DAT_0cb294f8;
    }
    unaff_lr = 0xcb294c1;
    uVar5 = extraout_r3_00;
    unaff_r5 = param_1;
    unaff_r6 = uVar8;
    unaff_r7 = puVar4;
    register0x00000054 = (BADSPACEBASE *)&uStack_28;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x14) = iVar1;
  *(undefined4 *)((int)register0x00000054 + -0x18) = uVar5;
  if (((piVar6 != (int *)0x0) && (param_3 != 0)) && (param_2 != 0)) {
    uVar8 = piVar6[2];
    if ((uint)(piVar6[1] + param_2) <= uVar8) {
LAB_0cb25674:
      func_0x0cbbb388(*piVar6 + piVar6[1],param_3,param_2);
      piVar6[1] = piVar6[1] + param_2;
      return 0;
    }
    if (-1 < piVar6[3] << 0x1f) {
      do {
        uVar8 = uVar8 * 2;
      } while (uVar8 < (uint)(piVar6[1] + param_2));
      iVar7 = func_0x0cb29fa0(*piVar6,uVar8);
      if (iVar7 != 0) {
        piVar6[2] = uVar8;
        *piVar6 = iVar7;
        goto LAB_0cb25674;
      }
    }
  }
  return -1;
}


