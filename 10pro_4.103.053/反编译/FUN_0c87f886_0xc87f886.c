// FUN_0c87f886 @ 0xc87f886  (thumb)

void FUN_0c87f886(void)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  
  uVar10 = *(uint *)(unaff_r4 + 0xa0);
  uVar14 = *(uint *)(unaff_r4 + 0xa4);
  *(uint *)(unaff_r7 + 0x24) = uVar10;
  if (((uVar10 & 0x60000000) == 0x20000000) &&
     (uVar10 = *(uint *)(unaff_r7 + 0x24) & 0x9fffffff, (int)uVar10 < 0x7d1)) {
    if (1000 < (int)uVar10) {
      uVar10 = 1000 - uVar10;
    }
    *(int *)(unaff_r7 + 0x24) = (int)(*(int *)(unaff_r4 + 0x94) * uVar10) / 100;
  }
  if (((uVar14 & 0x60000000) == 0x20000000) && (uVar10 = uVar14 & 0x9fffffff, (int)uVar10 < 0x7d1))
  {
    if (1000 < (int)uVar10) {
      uVar10 = 1000 - uVar10;
    }
    uVar14 = (int)(*(int *)(unaff_r4 + 0x98) * uVar10) / 100;
  }
  puVar12 = (undefined4 *)(unaff_r4 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r4 + 0x1c);
  puVar13 = (undefined4 *)(unaff_r7 + 0x58);
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r4 + 0x20);
  uVar8 = *(undefined4 *)(unaff_r4 + 0x20);
  uVar9 = *(undefined4 *)(unaff_r4 + 0x24);
  uVar11 = *(undefined4 *)(unaff_r4 + 0x28);
  *(undefined4 *)(unaff_r7 + 0x48) = *puVar12;
  *(undefined4 *)(unaff_r7 + 0x4c) = uVar8;
  *(undefined4 *)(unaff_r7 + 0x50) = uVar9;
  *(undefined4 *)(unaff_r7 + 0x54) = uVar11;
  FUN_0c87f698();
  uVar8 = *(undefined4 *)(unaff_r7 + 0x5c);
  uVar9 = *(undefined4 *)(unaff_r7 + 0x60);
  uVar11 = *(undefined4 *)(unaff_r7 + 100);
  *puVar12 = *puVar13;
  *(undefined4 *)(unaff_r4 + 0x20) = uVar8;
  *(undefined4 *)(unaff_r4 + 0x24) = uVar9;
  *(undefined4 *)(unaff_r4 + 0x28) = uVar11;
  iVar3 = func_0x0c595ce0(0x2cdfa4bc);
  uVar8 = *(undefined4 *)(unaff_r7 + 0x4c);
  uVar9 = *(undefined4 *)(unaff_r7 + 0x50);
  uVar11 = *(undefined4 *)(unaff_r7 + 0x54);
  *puVar12 = *(undefined4 *)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r4 + 0x20) = uVar8;
  *(undefined4 *)(unaff_r4 + 0x24) = uVar9;
  *(undefined4 *)(unaff_r4 + 0x28) = uVar11;
  if ((((iVar3 == 1) && (unaff_r6 == 0x1b)) && (*(int *)(unaff_r4 + 0x98) != 0)) &&
     (*(int *)(unaff_r4 + 0x94) != 0)) {
    iVar3 = func_0x0c596218();
    *(int *)(unaff_r7 + 0xc) = iVar3;
    *(undefined4 **)(unaff_r7 + 0x10) = (undefined4 *)(iVar3 + 0x18);
    uVar8 = *(undefined4 *)(iVar3 + 0x1c);
    uVar9 = *(undefined4 *)(iVar3 + 0x20);
    uVar11 = *(undefined4 *)(iVar3 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(iVar3 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x6c) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x70) = uVar9;
    *(undefined4 *)(unaff_r7 + 0x74) = uVar11;
    uVar8 = func_0x0c596100();
    *(undefined4 *)(unaff_r7 + 8) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x88) = uVar8;
    iVar3 = func_0x0c596100();
    *(int *)(unaff_r7 + 0x88) = iVar3;
    iVar4 = func_0x0c596100();
    *(int *)(unaff_r7 + 0x88) = iVar4;
    iVar5 = func_0x0c596100();
    *(int *)(unaff_r7 + 0x88) = iVar5;
    iVar6 = func_0x0c596100();
    *(int *)(unaff_r7 + 0x88) = iVar6;
    iVar7 = func_0x0c596100();
    *(int *)(unaff_r7 + 0x58) = *(int *)(unaff_r7 + 0x58) + iVar4 + iVar3;
    *(int *)(unaff_r7 + 0x5c) = *(int *)(unaff_r7 + 0x5c) + iVar5 + iVar3;
    *(int *)(unaff_r7 + 0x60) = *(int *)(unaff_r7 + 0x60) - (iVar6 + iVar3);
    *(int *)(unaff_r7 + 0x88) = iVar7;
    *(int *)(unaff_r7 + 100) = *(int *)(unaff_r7 + 100) - (iVar3 + iVar7);
    iVar3 = func_0x0c595ef8(puVar13,puVar13,unaff_r7 + 0x68);
    if (iVar3 != 0) {
      *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x20) + *(int *)(unaff_r7 + 0x24);
      uVar8 = *(undefined4 *)(unaff_r4 + 0x34);
      *(uint *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x1c) + uVar14;
      iVar3 = func_0x0c5975d8(uVar8);
      if (0 < iVar3) {
        iVar4 = 0;
        *(int *)(unaff_r7 + 0x14) = iVar3;
        *(uint *)(unaff_r7 + 4) = uVar14;
        *(int *)(unaff_r7 + 0x18) = unaff_r4 + 0x3c;
        do {
          iVar3 = *(int *)(unaff_r4 + 0x38);
          if (iVar3 == 0) break;
          iVar5 = *(int *)(unaff_r4 + 0x7c);
          if (iVar5 == 0) {
LAB_0c87fc98:
            *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + *(int *)(unaff_r4 + 0x98) / 2;
          }
          else {
            uVar8 = *(undefined4 *)(unaff_r7 + 0x18);
            while( true ) {
              iVar3 = FUN_0ca46938(iVar5,*(undefined2 *)(unaff_r4 + 0x80),0x2ccc189c,iVar3);
              if (iVar3 < (int)(*(ushort *)(unaff_r4 + 0x80) - 1)) break;
              *(ushort *)(unaff_r4 + 0x80) = *(ushort *)(unaff_r4 + 0x80) << 1;
              iVar5 = func_0x0c597430(*(undefined4 *)(unaff_r4 + 0x7c));
              iVar3 = *(int *)(unaff_r4 + 0x38);
              *(int *)(unaff_r4 + 0x7c) = iVar5;
            }
            *(undefined4 *)(unaff_r7 + 0x18) = uVar8;
            iVar3 = *(int *)(unaff_r4 + 0x7c);
            if (iVar3 == 0) goto LAB_0c87fc98;
            uVar14 = func_0x0c5968b8(iVar3);
            if (uVar14 < 2) {
              iVar5 = func_0x0c596000(iVar3,unaff_r7 + 0x3c);
              if (iVar5 != 1) goto LAB_0c87fc98;
              *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x20);
              uVar1 = *(undefined2 *)(unaff_r4 + 0xa8);
              *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x1c);
              func_0x0c597798(unaff_r7 + 0x34,*(undefined2 *)(unaff_r4 + 0x9c),uVar1);
              iVar5 = *(int *)(unaff_r7 + 0x34) - *(int *)(unaff_r7 + 0x24);
              *(uint *)(unaff_r7 + 0x80) = (uint)*(ushort *)(unaff_r7 + 0x40) + iVar5 + -1;
              iVar6 = *(int *)(unaff_r7 + 0x38) - *(int *)(unaff_r7 + 4);
              *(uint *)(unaff_r7 + 0x84) = (uint)*(ushort *)(unaff_r7 + 0x42) + iVar6 + -1;
              *(int *)(unaff_r7 + 0x34) = iVar5;
              *(int *)(unaff_r7 + 0x78) = iVar5;
              *(int *)(unaff_r7 + 0x38) = iVar6;
              *(int *)(unaff_r7 + 0x7c) = iVar6;
              func_0x0c595bc0(unaff_r7 + 0x88);
              func_0x0c597050();
              puVar12 = *(undefined4 **)(unaff_r7 + 0x10);
              *(uint *)(unaff_r7 + 0xb4) = (uint)*(ushort *)(unaff_r4 + 0x9c);
              uVar2 = *(ushort *)(unaff_r4 + 0xa8);
              *(undefined4 *)(unaff_r7 + 200) = 0;
              *(undefined4 *)(unaff_r7 + 0xcc) = 0;
              *(uint *)(unaff_r7 + 0xb8) = (uint)uVar2;
              *(uint *)(unaff_r7 + 0xbc) = (uint)uVar2;
              uVar8 = *(undefined4 *)(unaff_r7 + 0x5c);
              uVar9 = *(undefined4 *)(unaff_r7 + 0x60);
              uVar11 = *(undefined4 *)(unaff_r7 + 100);
              *(int *)(unaff_r7 + 0xa4) = iVar3;
              *puVar12 = *puVar13;
              puVar12[1] = uVar8;
              puVar12[2] = uVar9;
              puVar12[3] = uVar11;
              func_0x0c596a08(*(undefined4 *)(unaff_r7 + 0xc),unaff_r7 + 0x88,unaff_r7 + 0x78);
              *(uint *)(unaff_r7 + 0x20) =
                   *(int *)(unaff_r7 + 0x20) +
                   (uint)*(ushort *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 8);
            }
          }
          iVar4 = iVar4 + 1;
        } while (*(int *)(unaff_r7 + 0x14) != iVar4);
      }
      puVar12 = *(undefined4 **)(unaff_r7 + 0x10);
      uVar8 = *(undefined4 *)(unaff_r7 + 0x6c);
      uVar9 = *(undefined4 *)(unaff_r7 + 0x70);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x74);
      *puVar12 = *(undefined4 *)(unaff_r7 + 0x68);
      puVar12[1] = uVar8;
      puVar12[2] = uVar9;
      puVar12[3] = uVar11;
    }
  }
  return;
}


