// FUN_0c87f9b2 @ 0xc87f9b2  (thumb)

void FUN_0c87f9b2(void)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  int unaff_r4;
  int iVar10;
  uint uVar11;
  int unaff_r7;
  bool bVar12;
  
  func_0x0c597010();
  if (((*(int *)(unaff_r4 + 0x7c) == 0) || (*(int *)(unaff_r4 + 0x38) == 0)) ||
     (*(int *)(unaff_r4 + 0x34) == 0)) {
    *(undefined4 *)(unaff_r4 + 0x94) = 0;
    *(undefined4 *)(unaff_r4 + 0x98) = 0;
    (*(code *)0x1c065f4d)(unaff_r4 + 0x84,0,0x10);
    return;
  }
  *(undefined4 *)(unaff_r7 + 0x11c) = *(undefined4 *)(unaff_r7 + 0x11c);
  *(undefined4 *)(unaff_r7 + 0x118) = *(undefined4 *)(unaff_r7 + 0x118);
  *(undefined4 *)(unaff_r7 + 0x114) = *(undefined4 *)(unaff_r7 + 0x114);
  *(undefined4 *)(unaff_r7 + 0x110) = *(undefined4 *)(unaff_r7 + 0x110);
  *(undefined4 *)(unaff_r7 + 0x10c) = *(undefined4 *)(unaff_r7 + 0x10c);
  *(undefined4 *)(unaff_r7 + 0x108) = *(undefined4 *)(unaff_r7 + 0x108);
  *(undefined4 *)(unaff_r7 + 0x104) = *(undefined4 *)(unaff_r7 + 0x104);
  *(undefined4 *)(unaff_r7 + 0x100) = *(undefined4 *)(unaff_r7 + 0x100);
  *(undefined4 *)(unaff_r7 + 0xfc) = *(undefined4 *)(unaff_r7 + 0xfc);
  uVar4 = func_0x0c596100();
  iVar10 = *(int *)(unaff_r4 + 0x34);
  *(undefined4 *)(unaff_r7 + 0xd4) = uVar4;
  *(undefined4 *)(unaff_r7 + 0xec) = uVar4;
  iVar5 = func_0x0c5975d8(iVar10);
  iVar7 = 0;
  if (iVar5 < 1) {
    *(int *)(unaff_r7 + 0xd8) = unaff_r7 + 0xec;
    iVar5 = iVar7;
  }
  else {
    pbVar8 = (byte *)(iVar10 + -1);
    iVar10 = 0;
    *(undefined4 *)(unaff_r7 + 0xe0) = 0;
    *(int *)(unaff_r7 + 0xe4) = iVar5;
    *(int *)(unaff_r7 + 0xd8) = unaff_r7 + 0xec;
    *(undefined4 *)(unaff_r7 + 0xdc) = 0;
    do {
      iVar5 = *(int *)(unaff_r4 + 0x38);
      pbVar8 = pbVar8 + 1;
      bVar1 = *pbVar8;
      if (iVar5 == 0) {
        iVar10 = iVar10 + 1;
        iVar5 = *(int *)(unaff_r7 + 0xe0);
        iVar7 = *(int *)(unaff_r7 + 0xdc);
        if (*(int *)(unaff_r7 + 0xe4) != iVar10) {
          do {
            iVar10 = iVar10 + 1;
          } while (iVar10 < *(int *)(unaff_r7 + 0xe4));
        }
        goto LAB_0c87f5d4;
      }
      iVar7 = *(int *)(unaff_r4 + 0x7c);
      if (iVar7 != 0) {
        while( true ) {
          uVar2 = *(undefined2 *)(unaff_r4 + 0x80);
          *(uint *)(unaff_r7 + 0xc4) = (uint)bVar1;
          *(int *)(unaff_r7 + 200) = unaff_r4 + 0x3c;
          *(int *)(unaff_r7 + 0xc0) = unaff_r4 + 0x5c;
          iVar5 = FUN_0ca46938(iVar7,uVar2,0x2ccc189c,iVar5);
          if (iVar5 < (int)(*(ushort *)(unaff_r4 + 0x80) - 1)) break;
          *(ushort *)(unaff_r4 + 0x80) = *(ushort *)(unaff_r4 + 0x80) << 1;
          iVar7 = func_0x0c597430(*(undefined4 *)(unaff_r4 + 0x7c));
          iVar5 = *(int *)(unaff_r4 + 0x38);
          *(int *)(unaff_r4 + 0x7c) = iVar7;
        }
        if ((*(int *)(unaff_r4 + 0x7c) != 0) &&
           (iVar5 = func_0x0c596000(*(int *)(unaff_r4 + 0x7c),*(undefined4 *)(unaff_r7 + 0xd8)),
           iVar5 == 1)) {
          uVar6 = (uint)*(ushort *)(unaff_r7 + 0xf0);
          iVar5 = *(int *)(unaff_r7 + 0xe4) + -1;
          bVar12 = iVar5 != iVar10;
          if (bVar12) {
            iVar5 = *(int *)(unaff_r7 + 0xd4);
          }
          if (bVar12) {
            uVar6 = uVar6 + iVar5;
          }
          *(uint *)(unaff_r7 + 0xe0) = *(int *)(unaff_r7 + 0xe0) + uVar6;
          uVar6 = *(uint *)(unaff_r7 + 0xdc);
          if ((int)*(uint *)(unaff_r7 + 0xdc) < (int)(uint)*(ushort *)(unaff_r7 + 0xf2)) {
            uVar6 = (uint)*(ushort *)(unaff_r7 + 0xf2);
          }
          *(uint *)(unaff_r7 + 0xdc) = uVar6;
        }
      }
      iVar10 = iVar10 + 1;
    } while (*(int *)(unaff_r7 + 0xe4) != iVar10);
    iVar7 = *(int *)(unaff_r7 + 0xdc);
    iVar5 = *(int *)(unaff_r7 + 0xe0);
  }
LAB_0c87f5d4:
  uVar6 = *(uint *)(unaff_r4 + 0xa0);
  *(int *)(unaff_r4 + 0x94) = iVar5;
  *(int *)(unaff_r4 + 0x98) = iVar7;
  uVar11 = *(uint *)(unaff_r4 + 0xa4);
  if (((uVar6 & 0x60000000) == 0x20000000) && (uVar9 = uVar6 & 0x9fffffff, (int)uVar9 < 0x7d1)) {
    if (1000 < (int)uVar9) {
      uVar9 = 1000 - uVar9;
    }
    uVar6 = (int)(uVar9 * iVar5) / 100;
  }
  if (((uVar11 & 0x60000000) == 0x20000000) && (uVar9 = uVar11 & 0x9fffffff, (int)uVar9 < 0x7d1)) {
    if (1000 < (int)uVar9) {
      uVar9 = 1000 - uVar9;
    }
    uVar11 = (int)(iVar7 * uVar9) / 100;
  }
  *(undefined4 *)(unaff_r7 + 200) = *(undefined4 *)(unaff_r7 + 0xd8);
  uVar3 = *(ushort *)(unaff_r4 + 0xa8);
  *(uint *)(unaff_r7 + 0xec) = uVar6;
  uVar2 = *(undefined2 *)(unaff_r4 + 0x9c);
  *(uint *)(unaff_r7 + 0xc0) = (uint)uVar3;
  *(uint *)(unaff_r7 + 0xc4) = (uint)uVar3;
  *(uint *)(unaff_r7 + 0xf0) = uVar11;
  func_0x0c596a50(unaff_r4 + 0x84,iVar5,iVar7,uVar2);
  return;
}


