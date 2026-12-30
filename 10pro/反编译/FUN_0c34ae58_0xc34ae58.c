// FUN_0c34ae58 @ 0xc34ae58  (thumb)

void FUN_0c34ae58(void)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  int unaff_r6;
  int unaff_r7;
  uint uVar14;
  int unaff_r9;
  int unaff_r10;
  uint *puVar15;
  bool bVar16;
  uint unaff_s20;
  
  FUN_0c349a7c();
  *(byte *)(unaff_r7 + 0x30) = *(byte *)(unaff_r7 + 0x30) & 0xef;
  bobby_jump();
  *(char *)(unaff_r10 + 0x1e1) = *(char *)(unaff_r10 + 0x1e1) + -1;
  puVar2 = *(undefined4 **)(*(int *)(unaff_r10 + 0x150) + 0xc);
  (**(code **)*puVar2)(puVar2,0);
  if (unaff_r9 != 0) {
    uVar3 = *(uint *)(unaff_r10 + 0x158);
    iVar5 = *(int *)(unaff_r10 + 0x15c);
    uVar10 = *(uint *)(unaff_r10 + 0x160);
    iVar13 = *(int *)(unaff_r10 + 0x164);
    *(uint *)(unaff_r7 + 0x18) = uVar10;
    if (uVar3 == 0 && iVar5 == 0) {
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r10 + 0x50);
      FUN_0c130d20(6,0x2cb6d788);
      iVar13 = *(int *)(unaff_r10 + 0x164);
      *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r10 + 0x160);
    }
    else {
      uVar4 = FUN_0c67e7f8(uVar10 - uVar3,(iVar13 - iVar5) - (uint)(uVar10 < uVar3));
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar4;
    }
    iVar6 = *(int *)(unaff_r7 + 0x1c);
    *(int *)(unaff_r7 + 0x10) = unaff_r9 * 0x18;
    uVar10 = uRam201070dc;
    uVar3 = uRam201070d8;
    uVar14 = iVar6 * (unaff_r9 + -1);
    *(int *)(unaff_r7 + 0x14) = unaff_r6;
    uVar7 = *(uint *)(unaff_r7 + 0x18);
    iVar5 = unaff_r10;
    while( true ) {
      uVar8 = uVar7 - uVar14;
      uVar11 = iVar13 - (uint)(uVar7 < uVar14);
      bVar16 = uVar8 <= uVar3;
      uVar7 = uVar10 - uVar11;
      bVar1 = uVar11 < uVar10;
      *(uint *)(iVar5 + 0x214) = unaff_s20;
      *(uint *)(iVar5 + 0x200) = uVar8;
      *(uint *)(iVar5 + 0x204) = uVar11;
      uVar3 = uVar8;
      uVar10 = uVar11;
      if (bVar1 || uVar7 < bVar16) {
        FUN_0c130d20(3,0x2cb6d7a4);
        uVar3 = *(uint *)(iVar5 + 0x200);
        uVar10 = *(uint *)(iVar5 + 0x204);
      }
      uRam201070d8 = uVar3;
      uRam201070dc = uVar10;
      if (unaff_r10 + unaff_r9 * 0x18 == iVar5 + 0x18) break;
      uVar14 = uVar14 - iVar6;
      iVar5 = iVar5 + 0x18;
      uVar7 = *(uint *)(unaff_r10 + 0x160);
      iVar13 = *(int *)(unaff_r10 + 0x164);
    }
    unaff_r6 = *(int *)(unaff_r7 + 0x14);
    if (*(int *)(unaff_r7 + 8) != 0) {
      uVar10 = *(uint *)(unaff_r10 + 0x50);
      uVar3 = *(uint *)(unaff_r7 + 0x1c);
      if (uVar10 < uVar3) {
        uVar3 = uVar3 - uVar10;
      }
      else {
        uVar3 = uVar10 - uVar3;
      }
      if (uVar10 >> 3 < uVar3) {
        uVar3 = *(uint *)(unaff_r10 + 0x1880);
        if ((uVar3 == 0 && *(int *)(unaff_r10 + 0x1884) == 0) ||
           ((uint)(*(uint *)(unaff_r10 + 0x160) - uVar3 < 0xd693a401) <=
            -((*(int *)(unaff_r10 + 0x164) - *(int *)(unaff_r10 + 0x1884)) -
             (uint)(*(uint *)(unaff_r10 + 0x160) < uVar3)))) {
          YUV_TILED_INPUT(0x393a6cfd,0x2cb6cac8,1,0);
          *(uint *)(unaff_r10 + 0x1880) = *(uint *)(unaff_r10 + 0x160);
          *(undefined4 *)(unaff_r10 + 0x1884) = *(undefined4 *)(unaff_r10 + 0x164);
        }
      }
      (**(code **)(unaff_r10 + 0x10))
                (*(undefined4 *)(unaff_r10 + 0x1c),unaff_r10 + 0x200,
                 *(undefined4 *)(unaff_r7 + 0x10));
    }
  }
  uVar3 = *(uint *)(unaff_r10 + 0x160);
  iVar5 = *(int *)(unaff_r10 + 0x164);
  if (unaff_r6 != 0) {
    uVar10 = *(uint *)(unaff_r10 + 0x158);
    if (uVar10 == 0 && *(int *)(unaff_r10 + 0x15c) == 0) {
      uVar10 = *(uint *)(unaff_r10 + 0xc0);
      FUN_0c130d20(6,0x2cb6d7d0);
      uVar3 = *(uint *)(unaff_r10 + 0x160);
      iVar5 = *(int *)(unaff_r10 + 0x164);
    }
    else {
      uVar10 = FUN_0c67e7f8(uVar3 - uVar10,
                            (iVar5 - *(int *)(unaff_r10 + 0x15c)) - (uint)(uVar3 < uVar10),unaff_r6,
                            0);
    }
    uVar14 = *(uint *)(unaff_r10 + 0x1d8);
    uVar8 = *(uint *)(unaff_r10 + 0x1dc);
    uVar7 = uVar10 * (unaff_r6 + -1);
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    puVar12 = (uint *)(unaff_r10 + 0xd40);
    puVar15 = puVar12 + unaff_r6 * 6;
    *(int *)(unaff_r7 + 0x18) = unaff_r6;
    do {
      uVar11 = uVar3 - uVar7;
      uVar9 = iVar5 - (uint)(uVar3 < uVar7);
      puVar12[5] = unaff_s20;
      *puVar12 = uVar11;
      puVar12[1] = uVar9;
      uVar7 = uVar7 - uVar10;
      puVar12 = puVar12 + 6;
      if ((uVar8 <= uVar9 && (uint)(uVar11 <= uVar14) <= uVar8 - uVar9) &&
         (-((uVar9 - uVar8) - (uint)(uVar11 < uVar14)) < (uint)(uVar11 - uVar14 < 90000))) {
        *(uint *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 1U & 0xff;
      }
    } while (puVar12 != puVar15);
    uVar7 = *(uint *)(unaff_r7 + 0x18);
    if ((*(int *)(unaff_r7 + 8) != 0) && (*(uint *)(unaff_r7 + 0x1c) < uVar7)) {
      uVar14 = *(uint *)(unaff_r10 + 0xc0);
      if (uVar14 < uVar10) {
        uVar10 = uVar10 - uVar14;
      }
      else {
        uVar10 = uVar14 - uVar10;
      }
      if (uVar14 >> 3 < uVar10) {
        uVar10 = *(uint *)(unaff_r10 + 0x1880);
        if ((uVar10 == 0 && *(int *)(unaff_r10 + 0x1884) == 0) ||
           ((uint)(uVar3 - uVar10 < 0xd693a401) <=
            -((iVar5 - *(int *)(unaff_r10 + 0x1884)) - (uint)(uVar3 < uVar10)))) {
          YUV_TILED_INPUT(0x393a6cfd,0x2cb6cac8,4,0);
          *(uint *)(unaff_r10 + 0x1880) = *(uint *)(unaff_r10 + 0x160);
          *(undefined4 *)(unaff_r10 + 0x1884) = *(undefined4 *)(unaff_r10 + 0x164);
        }
      }
      (**(code **)(unaff_r10 + 0x80))
                (*(undefined4 *)(unaff_r10 + 0x8c),
                 *(int *)(unaff_r7 + 0x1c) * 0x18 + unaff_r10 + 0xd40,
                 (uVar7 - *(int *)(unaff_r7 + 0x1c)) * 0x18);
      uVar3 = *(uint *)(unaff_r10 + 0x160);
      iVar5 = *(int *)(unaff_r10 + 0x164);
    }
  }
  *(uint *)(unaff_r10 + 0x158) = uVar3;
  *(int *)(unaff_r10 + 0x15c) = iVar5;
  return;
}


