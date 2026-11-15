/* back_training @ 0xc34aed0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void back_training(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int unaff_r6;
  int unaff_r7;
  uint uVar7;
  int unaff_r10;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint unaff_s20;
  
  uVar7 = *(uint *)(unaff_r10 + 0xc0);
  func_0x0c130d74(param_1,_DAT_0c34af18);
  uVar5 = *(uint *)(unaff_r10 + 0x160);
  iVar6 = *(int *)(unaff_r10 + 0x164);
  uVar8 = *(uint *)(unaff_r10 + 0x1d8);
  uVar9 = *(uint *)(unaff_r10 + 0x1dc);
  uVar1 = uVar7 * (unaff_r6 + -1);
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  puVar4 = (uint *)(unaff_r10 + 0xd40);
  puVar10 = puVar4 + unaff_r6 * 6;
  *(int *)(unaff_r7 + 0x18) = unaff_r6;
  do {
    uVar2 = uVar5 - uVar1;
    uVar3 = iVar6 - (uint)(uVar5 < uVar1);
    puVar4[5] = unaff_s20;
    *puVar4 = uVar2;
    puVar4[1] = uVar3;
    uVar1 = uVar1 - uVar7;
    puVar4 = puVar4 + 6;
    if ((uVar9 <= uVar3 && (uint)(uVar2 <= uVar8) <= uVar9 - uVar3) &&
       (-((uVar3 - uVar9) - (uint)(uVar2 < uVar8)) < (uint)(uVar2 - uVar8 <= uRam0c34af0c))) {
      *(uint *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 1U & 0xff;
    }
  } while (puVar4 != puVar10);
  uVar1 = *(uint *)(unaff_r7 + 0x18);
  if ((*(int *)(unaff_r7 + 8) != 0) && (*(uint *)(unaff_r7 + 0x1c) < uVar1)) {
    uVar8 = *(uint *)(unaff_r10 + 0xc0);
    if (uVar8 < uVar7) {
      uVar7 = uVar7 - uVar8;
    }
    else {
      uVar7 = uVar8 - uVar7;
    }
    if (uVar8 >> 3 < uVar7) {
      uVar7 = *(uint *)(unaff_r10 + 0x1880);
      if ((uVar7 == 0 && *(int *)(unaff_r10 + 0x1884) == 0) ||
         ((uint)(uVar5 - uVar7 <= uRam0c34af20) <=
          -((iVar6 - *(int *)(unaff_r10 + 0x1884)) - (uint)(uVar5 < uVar7)))) {
        func_0x0c3130ac(uRam0c34af08,uRam0c34af00,4,0);
        *(uint *)(unaff_r10 + 0x1880) = *(uint *)(unaff_r10 + 0x160);
        *(undefined4 *)(unaff_r10 + 0x1884) = *(undefined4 *)(unaff_r10 + 0x164);
      }
    }
    (**(code **)(unaff_r10 + 0x80))
              (*(undefined4 *)(unaff_r10 + 0x8c),
               *(int *)(unaff_r7 + 0x1c) * 0x18 + unaff_r10 + 0xd40,
               (uVar1 - *(int *)(unaff_r7 + 0x1c)) * 0x18);
    uVar5 = *(uint *)(unaff_r10 + 0x160);
    iVar6 = *(int *)(unaff_r10 + 0x164);
  }
  *(uint *)(unaff_r10 + 0x158) = uVar5;
  *(int *)(unaff_r10 + 0x15c) = iVar6;
  return;
}

