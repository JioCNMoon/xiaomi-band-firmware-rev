/* walking_machine @ 0xc34aef0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void walking_machine(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 in_r3;
  int iVar8;
  int iVar9;
  undefined4 unaff_r6;
  int unaff_r7;
  uint uVar10;
  int unaff_r9;
  int unaff_r10;
  uint uVar11;
  uint *puVar12;
  uint unaff_s20;
  
  iVar8 = *(int *)(unaff_r10 + 0x164);
  *(undefined4 *)(unaff_r7 + 0x18) = in_r3;
  puVar7 = puRam0c34abe4;
  iVar3 = *(int *)(unaff_r7 + 0x1c);
  *(int *)(unaff_r7 + 0x10) = unaff_r9 * 0x18;
  uVar10 = iVar3 * (unaff_r9 + -1);
  uVar1 = *puVar7;
  uVar11 = puVar7[1];
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r6;
  uVar4 = *(uint *)(unaff_r7 + 0x18);
  iVar9 = unaff_r10;
  while( true ) {
    uVar5 = uVar4 - uVar10;
    uVar4 = iVar8 - (uint)(uVar4 < uVar10);
    *(uint *)(iVar9 + 0x214) = unaff_s20;
    *(uint *)(iVar9 + 0x200) = uVar5;
    *(uint *)(iVar9 + 0x204) = uVar4;
    if (uVar4 < uVar11 || uVar11 - uVar4 < (uint)(uVar5 <= uVar1)) {
      func_0x0c130d74(3,uRam0c34aefc);
      uVar1 = *(uint *)(iVar9 + 0x200);
      uVar11 = *(uint *)(iVar9 + 0x204);
      *puVar7 = uVar1;
      puVar7[1] = uVar11;
    }
    else {
      *puVar7 = uVar5;
      puVar7[1] = uVar4;
      uVar1 = uVar5;
      uVar11 = uVar4;
    }
    if (unaff_r10 + unaff_r9 * 0x18 == iVar9 + 0x18) break;
    uVar10 = uVar10 - iVar3;
    iVar9 = iVar9 + 0x18;
    uVar4 = *(uint *)(unaff_r10 + 0x160);
    iVar8 = *(int *)(unaff_r10 + 0x164);
  }
  iVar9 = *(int *)(unaff_r7 + 0x14);
  if (*(int *)(unaff_r7 + 8) != 0) {
    uVar11 = *(uint *)(unaff_r10 + 0x50);
    uVar1 = *(uint *)(unaff_r7 + 0x1c);
    if (uVar11 < uVar1) {
      uVar1 = uVar1 - uVar11;
    }
    else {
      uVar1 = uVar11 - uVar1;
    }
    if (uVar11 >> 3 < uVar1) {
      uVar1 = *(uint *)(unaff_r10 + 0x1880);
      if ((uVar1 == 0 && *(int *)(unaff_r10 + 0x1884) == 0) ||
         ((uint)(*(uint *)(unaff_r10 + 0x160) - uVar1 <= uRam0c34af20) <=
          -((*(int *)(unaff_r10 + 0x164) - *(int *)(unaff_r10 + 0x1884)) -
           (uint)(*(uint *)(unaff_r10 + 0x160) < uVar1)))) {
        func_0x0c3130ac(uRam0c34af08,uRam0c34af00,1,0);
        *(uint *)(unaff_r10 + 0x1880) = *(uint *)(unaff_r10 + 0x160);
        *(undefined4 *)(unaff_r10 + 0x1884) = *(undefined4 *)(unaff_r10 + 0x164);
      }
    }
    (**(code **)(unaff_r10 + 0x10))
              (*(undefined4 *)(unaff_r10 + 0x1c),unaff_r10 + 0x200,*(undefined4 *)(unaff_r7 + 0x10))
    ;
  }
  uVar1 = *(uint *)(unaff_r10 + 0x160);
  iVar3 = *(int *)(unaff_r10 + 0x164);
  if (iVar9 != 0) {
    uVar11 = *(uint *)(unaff_r10 + 0x158);
    if (uVar11 == 0 && *(int *)(unaff_r10 + 0x15c) == 0) {
      uVar11 = *(uint *)(unaff_r10 + 0xc0);
      func_0x0c130d74(6,_DAT_0c34af18);
      uVar1 = *(uint *)(unaff_r10 + 0x160);
      iVar3 = *(int *)(unaff_r10 + 0x164);
    }
    else {
      uVar11 = func_0x0c67e84c(uVar1 - uVar11,
                               (iVar3 - *(int *)(unaff_r10 + 0x15c)) - (uint)(uVar1 < uVar11),iVar9,
                               0);
    }
    uVar10 = *(uint *)(unaff_r10 + 0x1d8);
    uVar5 = *(uint *)(unaff_r10 + 0x1dc);
    uVar4 = uVar11 * (iVar9 + -1);
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    puVar7 = (uint *)(unaff_r10 + 0xd40);
    puVar12 = puVar7 + iVar9 * 6;
    *(int *)(unaff_r7 + 0x18) = iVar9;
    do {
      uVar2 = uVar1 - uVar4;
      uVar6 = iVar3 - (uint)(uVar1 < uVar4);
      puVar7[5] = unaff_s20;
      *puVar7 = uVar2;
      puVar7[1] = uVar6;
      uVar4 = uVar4 - uVar11;
      puVar7 = puVar7 + 6;
      if ((uVar5 <= uVar6 && (uint)(uVar2 <= uVar10) <= uVar5 - uVar6) &&
         (-((uVar6 - uVar5) - (uint)(uVar2 < uVar10)) < (uint)(uVar2 - uVar10 <= uRam0c34af0c))) {
        *(uint *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 1U & 0xff;
      }
    } while (puVar7 != puVar12);
    uVar4 = *(uint *)(unaff_r7 + 0x18);
    if ((*(int *)(unaff_r7 + 8) != 0) && (*(uint *)(unaff_r7 + 0x1c) < uVar4)) {
      uVar10 = *(uint *)(unaff_r10 + 0xc0);
      if (uVar10 < uVar11) {
        uVar11 = uVar11 - uVar10;
      }
      else {
        uVar11 = uVar10 - uVar11;
      }
      if (uVar10 >> 3 < uVar11) {
        uVar11 = *(uint *)(unaff_r10 + 0x1880);
        if ((uVar11 == 0 && *(int *)(unaff_r10 + 0x1884) == 0) ||
           ((uint)(uVar1 - uVar11 <= uRam0c34af20) <=
            -((iVar3 - *(int *)(unaff_r10 + 0x1884)) - (uint)(uVar1 < uVar11)))) {
          func_0x0c3130ac(uRam0c34af08,uRam0c34af00,4,0);
          *(uint *)(unaff_r10 + 0x1880) = *(uint *)(unaff_r10 + 0x160);
          *(undefined4 *)(unaff_r10 + 0x1884) = *(undefined4 *)(unaff_r10 + 0x164);
        }
      }
      (**(code **)(unaff_r10 + 0x80))
                (*(undefined4 *)(unaff_r10 + 0x8c),
                 *(int *)(unaff_r7 + 0x1c) * 0x18 + unaff_r10 + 0xd40,
                 (uVar4 - *(int *)(unaff_r7 + 0x1c)) * 0x18);
      uVar1 = *(uint *)(unaff_r10 + 0x160);
      iVar3 = *(int *)(unaff_r10 + 0x164);
    }
  }
  *(uint *)(unaff_r10 + 0x158) = uVar1;
  *(int *)(unaff_r10 + 0x15c) = iVar3;
  return;
}

