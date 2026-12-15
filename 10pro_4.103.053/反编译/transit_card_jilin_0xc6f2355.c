// transit_card_jilin @ 0xc6f2355  (thumb)

/* WARNING: Possible PIC construction at 0x0c6f23c8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f242e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6f2432) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint transit_card_jilin(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  char *pcVar12;
  byte *unaff_r4;
  int *unaff_r5;
  undefined4 uVar13;
  undefined4 uVar14;
  byte *unaff_r6;
  uint *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;
  byte *pbStack_20;
  uint uStack_1c;
  uint uStack_18;
  
  pbVar5 = (byte *)func_0x0c595db0(param_2);
  pbVar3 = _DAT_0c6f24a0;
  piVar2 = _DAT_0c6f249c;
  if ((pbVar5 == (byte *)0x0) || (*_DAT_0c6f249c == 0)) {
    pbStack_20 = _DAT_0c6f24a0;
    uVar6 = func_0x0ca4ef40(6,0,_DAT_0c6f24ac,_DAT_0c6f24a4);
LAB_0c6f239c:
    return uVar6;
  }
  uStack_1c = (uint)*pbVar5;
  pbStack_20 = _DAT_0c6f24a0;
  uVar6 = func_0x0ca4ef40(6,0,_DAT_0c6f24a8,_DAT_0c6f24a4);
  switch(*pbVar5) {
  case 0:
    *(undefined4 *)(*piVar2 + 4) = *(undefined4 *)(pbVar5 + 4);
    return uVar6;
  case 1:
    func_0x0c390d98(uRam0c6f24b4,0);
    uVar14 = uRam0c6f24b4;
    if (pbVar5[9] == 0) {
      bVar1 = *(byte *)(*piVar2 + 0x40) | pbVar5[8];
      uStack_18 = (uint)bVar1;
      *(byte *)(*piVar2 + 0x40) = bVar1;
      pcVar12 = (char *)*_DAT_0c390d94;
      if (*pcVar12 == '\0') {
        func_0x0c390c28();
      }
      puVar4 = (undefined4 *)func_0x0c5971d0(pcVar12 + 0x10);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = uVar14;
        puVar4[1] = 0;
        *(undefined1 *)(puVar4 + 2) = 0;
      }
      return (uint)(puVar4 != (undefined4 *)0x0);
    }
    iVar10 = *piVar2;
    if (pbVar5[8] == 0) {
      cVar11 = *(char *)(iVar10 + 0x40);
    }
    else {
      cVar11 = '\x01';
    }
    *(undefined1 *)(iVar10 + 0x40) = 0;
    if (((*(int *)(iVar10 + 0x10) == 0) || (*(undefined4 **)(iVar10 + 4) == (undefined4 *)0x0)) ||
       (iVar10 = (*(code *)**(undefined4 **)(iVar10 + 4))(), iVar10 < 1)) {
                    /* WARNING: Could not recover jumptable at 0x0c596d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar6 = (*_DAT_0c596d64)(uRam0c6f24b8,0);
      return uVar6;
    }
    func_0x0c6ff270(*(undefined4 *)(*piVar2 + 0x10));
    iVar10 = *(int *)(*piVar2 + 0x10);
    if (cVar11 == '\0') {
      goto SUB_0c6ff29c;
    }
    break;
  case 2:
    if (*piVar2 == 0) {
      pbStack_20 = pbRam0c6f24bc;
      uVar6 = func_0x0ca4ef40(6,0,uRam0c6f24c4,_DAT_0c6f24a4);
      return uVar6;
    }
    iVar10 = *(int *)(*piVar2 + 0x10);
    if (iVar10 == 0) {
      return 0;
    }
    unaff_lr = 0xc6f2433;
    unaff_r4 = pbRam0c6f24bc;
    unaff_r5 = piVar2;
    unaff_r6 = pbVar3;
    unaff_r7 = &uStack_18;
    register0x00000054 = (BADSPACEBASE *)&pbStack_20;
SUB_0c6ff29c:
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r8;
    *(uint **)((int)register0x00000054 + -0xc) = unaff_r7;
    *(byte **)((int)register0x00000054 + -0x10) = unaff_r6;
    *(int **)((int)register0x00000054 + -0x14) = unaff_r5;
    *(byte **)((int)register0x00000054 + -0x18) = unaff_r4;
    uVar14 = *(undefined4 *)(iVar10 + 0x38);
    *(byte *)(iVar10 + 0x6c) = *(byte *)(iVar10 + 0x6c) | 1;
    func_0x0c6fe184(*(undefined4 *)(iVar10 + 0x34),uVar14);
    func_0x0c5974f0(uVar14);
    iVar9 = func_0x0c596ae8(uVar14);
    if (iVar9 < 0) {
      func_0x0c596e38(uVar14,0);
    }
    uVar13 = *(undefined4 *)(iVar10 + 0x34);
    *(byte *)(iVar10 + 0x6c) = *(byte *)(iVar10 + 0x6c) & 0xfe;
    for (uVar6 = 0; uVar8 = func_0x0c596478(uVar13), uVar6 < uVar8; uVar6 = uVar6 + 1) {
      uVar7 = func_0x0c597210(uVar13,uVar6);
      func_0x0c7001a0(uVar7,1);
    }
    func_0x0c596a48(uVar14,0x31,0);
    goto SUB_0c596820;
  case 3:
    pbStack_20 = pbVar3;
    uVar6 = func_0x0ca4ef40(6,0,uRam0c6f24b0,_DAT_0c6f24a4);
    iVar10 = *piVar2;
    if (iVar10 == 0) {
      return uVar6;
    }
    *(undefined1 *)(iVar10 + 0x26) = 1;
    if (*(int *)(iVar10 + 0x10) == 0) {
      if (*piRam0c6b5708 == 0) {
        return 0;
      }
      func_0x0c595d70(*piRam0c6b5708,0,0);
      iVar10 = *piRam0c6b570c;
      if (iVar10 == 0) {
        return 0;
      }
                    /* WARNING: Could not recover jumptable at 0x0c6b5700. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar6 = (**(code **)(iVar10 + 0x18))(iVar10,0x11);
      return uVar6;
    }
    func_0x0c6ff270();
    iVar10 = *(int *)(*piVar2 + 0x10);
    unaff_lr = 0xc6f23cd;
    unaff_r4 = pbVar5;
    unaff_r5 = piVar2;
    unaff_r7 = &uStack_18;
    register0x00000054 = (BADSPACEBASE *)&pbStack_20;
    break;
  default:
    goto LAB_0c6f239c;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(uint **)((int)register0x00000054 + -8) = unaff_r7;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r5;
  *(byte **)((int)register0x00000054 + -0x10) = unaff_r4;
  uVar14 = *(undefined4 *)(iVar10 + 0x38);
  *(byte *)(iVar10 + 0x6c) = *(byte *)(iVar10 + 0x6c) | 1;
  func_0x0c5974f0(uVar14);
  iVar9 = func_0x0c596ae8(uVar14);
  func_0x0c596e38(uVar14,0,-iVar9);
  *(byte *)(iVar10 + 0x6c) = *(byte *)(iVar10 + 0x6c) & 0xfe;
  func_0x0c596a48(uVar14,0x31,0);
SUB_0c596820:
                    /* WARNING: Could not recover jumptable at 0x0c596820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar6 = (*_DAT_0c596824)(iVar10);
  return uVar6;
}


