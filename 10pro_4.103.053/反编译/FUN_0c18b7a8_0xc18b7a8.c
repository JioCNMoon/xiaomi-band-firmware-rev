// FUN_0c18b7a8 @ 0xc18b7a8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c18b60e) */
/* WARNING: Removing unreachable block (ram,0x0c18b650) */
/* WARNING: Removing unreachable block (ram,0x0c18b622) */
/* WARNING: Removing unreachable block (ram,0x0c18b62a) */
/* WARNING: Removing unreachable block (ram,0x0c18b630) */

void FUN_0c18b7a8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int unaff_r8;
  undefined4 *puVar11;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [4];
  undefined4 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int aiStack_8c [4];
  int iStack_7c;
  undefined4 uStack_70;
  byte bStack_31;
  
  iVar2 = func_0x0c195dac(param_2);
  if (iVar2 == 0x1b) {
    func_0x0c19615c(param_2);
    iVar2 = func_0x0c19615c(param_2);
    iVar3 = FUN_0c143f18();
    iVar7 = func_0x0c195c44(param_2);
    FUN_0c147a78(aiStack_8c);
    iStack_7c = iVar7;
    FUN_0c13e294(iVar3,0,aiStack_8c);
    iVar1 = FUN_0c18a248(iVar2);
    if (iVar1 != 0) {
      bStack_31 = bStack_31 | 8;
    }
    puVar11 = (undefined4 *)(iVar7 + 0x18);
    uVar4 = *puVar11;
    uVar6 = *(undefined4 *)(iVar7 + 0x1c);
    uVar8 = *(undefined4 *)(iVar7 + 0x20);
    uVar9 = *(undefined4 *)(iVar7 + 0x24);
    iVar1 = FUN_0c172e1c(&uStack_cc,puVar11,iVar3 + 0x1c);
    if (iVar1 != 0) {
      *puVar11 = uStack_cc;
      *(undefined4 *)(iVar7 + 0x1c) = uStack_c8;
      *(undefined4 *)(iVar7 + 0x20) = uStack_c4;
      *(undefined4 *)(iVar7 + 0x24) = uStack_c0;
      FUN_0c18b278(iVar3,auStack_bc);
      uStack_a8 = *(undefined4 *)(iVar2 + 0x20);
      uStack_a4 = *(undefined4 *)(iVar2 + 0x24);
      uStack_ac = *(undefined4 *)(iVar2 + 0x1c);
      iStack_a0 = uStack_b8;
      iVar3 = FUN_0c172e1c(&uStack_ac,puVar11,&uStack_ac);
      if (iVar3 != 0) {
        uStack_9c = *puVar11;
        uStack_98 = *(undefined4 *)(iVar7 + 0x1c);
        uStack_94 = *(undefined4 *)(iVar7 + 0x20);
        uStack_90 = *(undefined4 *)(iVar7 + 0x24);
        *puVar11 = uStack_ac;
        *(undefined4 *)(iVar7 + 0x1c) = uStack_a8;
        *(undefined4 *)(iVar7 + 0x20) = uStack_a4;
        *(int *)(iVar7 + 0x24) = iStack_a0;
        uStack_70 = FUN_0c188b00(iVar2);
        FUN_0c147af8(iVar7,aiStack_8c,iVar2 + 0x1c);
        *puVar11 = uStack_9c;
        *(undefined4 *)(iVar7 + 0x1c) = uStack_98;
        *(undefined4 *)(iVar7 + 0x20) = uStack_94;
        *(undefined4 *)(iVar7 + 0x24) = uStack_90;
      }
      uStack_ac = *(undefined4 *)(iVar2 + 0x1c);
      uStack_a8 = uStack_b0;
      uStack_a4 = *(undefined4 *)(iVar2 + 0x24);
      iStack_a0 = *(undefined4 *)(iVar2 + 0x28);
      iVar3 = FUN_0c172e1c(&uStack_ac,puVar11,&uStack_ac);
      if (iVar3 != 0) {
        *puVar11 = uStack_ac;
        *(undefined4 *)(iVar7 + 0x1c) = uStack_a8;
        *(undefined4 *)(iVar7 + 0x20) = uStack_a4;
        *(int *)(iVar7 + 0x24) = iStack_a0;
        uStack_70 = FUN_0c188b00(iVar2);
        FUN_0c147af8(iVar7,aiStack_8c,iVar2 + 0x1c);
      }
      *puVar11 = uVar4;
      *(undefined4 *)(iVar7 + 0x1c) = uVar6;
      *(undefined4 *)(iVar7 + 0x20) = uVar8;
      *(undefined4 *)(iVar7 + 0x24) = uVar9;
    }
    return;
  }
  iVar3 = func_0x0c195bfc(0x2cd87b44,param_2);
  if (iVar3 != 1) {
    return;
  }
  uVar4 = func_0x0c19615c(param_2);
  if (iVar2 == 0x19) {
    piVar5 = (int *)func_0x0c195b5c(param_2);
    uVar6 = FUN_0c143f18(uVar4);
    iVar2 = FUN_0c143f28(uVar6,0);
    if (iVar2 != 0) {
      iVar3 = func_0x0c195d2c(uVar6,0x40000,0x5a);
      aiStack_8c[0] = iVar3;
      iVar7 = func_0x0c195d2c(uVar6,0x40000,0x5b);
      aiStack_8c[0] = iVar7;
      uVar6 = FUN_0c188b00(iVar2);
      FUN_0c178108(aiStack_8c,uVar6,iVar3,iVar7,0,0x1fffffff,0);
      iVar2 = aiStack_8c[0];
    }
    iVar7 = FUN_0c13f4c8(uVar4);
    iVar3 = iVar2 - iVar7;
    if (iVar2 - iVar7 < *piVar5) {
      iVar3 = *piVar5;
    }
    *piVar5 = iVar3;
    return;
  }
  if (iVar2 == 0x2f) {
    iVar3 = FUN_0c143f18();
    iVar2 = FUN_0c143f28(iVar3,0);
    if (iVar2 == 0) {
      return;
    }
    uVar4 = FUN_0c188b00();
    iVar7 = func_0x0c195d9c(iVar2,0,uVar4);
    if (iVar7 == 2) {
      iVar7 = FUN_0c13f4f0(iVar3);
      iVar1 = FUN_0c13f4c8(iVar2);
      iVar7 = (iVar7 - iVar1) / 2;
    }
    else if (iVar7 == 3) {
      iVar7 = FUN_0c13f4f0(iVar3);
      iVar1 = FUN_0c13f4c8(iVar2);
      iVar7 = iVar7 - iVar1;
    }
    else {
      iVar7 = 0;
    }
    FUN_0c13ef50(iVar2,iVar7);
    iVar7 = func_0x0c195d2c(iVar3,0,0x5a);
    iStack_a0 = iVar7;
    iVar1 = func_0x0c195d2c(iVar3,0,0x5c);
    iVar10 = *(int *)(iVar7 + 0xc);
    iStack_a0 = iVar1;
    iVar7 = FUN_0c13f554(iVar3);
    iStack_a0 = func_0x0c195d2c(iVar3,0,100);
    if ((int)((uint)*(byte *)(iVar3 + 0x44) << 0x1f) < 0) {
      FUN_0c18b4f4(iVar3);
      iVar3 = (iVar7 / 2 - iVar10 / 2) - *(int *)(iVar3 + 0x38) * (iVar10 + iVar1);
    }
    else {
      iVar3 = (iVar7 / 2 - iVar10 / 2) - *(int *)(iVar3 + 0x38) * (iVar10 + iVar1);
    }
    FUN_0c172504(iVar2,0x1c076f0d);
    iVar7 = func_0x0c195f4c(iVar2,9,&stack0xffffffec,0);
    if (iVar7 == 1) {
      if (unaff_r8 == iVar3) {
        return;
      }
    }
    else if (iVar7 != 0) {
      return;
    }
    func_0x0c195f64(iVar2,iVar3,0);
    return;
  }
  return;
}


