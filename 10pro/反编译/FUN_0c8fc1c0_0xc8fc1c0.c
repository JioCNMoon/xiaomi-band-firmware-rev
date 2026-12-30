// FUN_0c8fc1c0 @ 0xc8fc1c0  (thumb)

void FUN_0c8fc1c0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar6;
  int unaff_r7;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  
  iVar4 = *(int *)(unaff_r6 + 0xbc);
  *(int *)(unaff_r7 + 0x1c) = iVar4;
  *(int *)(unaff_r7 + 4) = *(int *)(unaff_r6 + 0x74) + iVar4 + *(int *)(unaff_r6 + 0x78);
  iVar4 = FUN_0c8fc0b4();
  if (iVar4 == 0) {
    *(int *)(unaff_r7 + 0x24) =
         (*(int *)(unaff_r7 + 8) - *(int *)(unaff_r6 + 0x7c)) - *(int *)(unaff_r6 + 0x80);
  }
  if (0 < *(int *)(unaff_r7 + 0x10)) {
    uVar8 = 0;
    iVar4 = 0;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    do {
      iVar7 = *(int *)(unaff_r5 + 0x268);
      iVar5 = *(int *)(unaff_r7 + 0xc);
      iVar2 = *(int *)(iVar7 + uVar8 * 4);
      iVar6 = *(int *)(iVar2 + 0x74);
      iVar1 = *(int *)(iVar2 + 0xbc) + iVar6 + *(int *)(iVar2 + 0x78);
      uVar3 = uVar8 + 1;
      uVar14 = iVar5 + uVar8;
      if (iVar5 < 2) {
        if (iVar5 == 1) goto LAB_0c8fc262;
      }
      else {
        iVar5 = *(int *)(unaff_r5 + 0x26c);
        piVar9 = (int *)(iVar7 + uVar8 * 4);
        *(int *)(unaff_r7 + 0x14) = iVar4;
        uVar8 = uVar3;
        do {
          uVar12 = uVar8 + 1;
          if ((uint)(iVar5 - iVar7 >> 2) <= uVar8) break;
          piVar9 = piVar9 + 1;
          iVar4 = *piVar9;
          iVar4 = *(int *)(iVar4 + 0xbc) + *(int *)(iVar4 + 0x74) + *(int *)(iVar4 + 0x78);
          if (iVar1 < iVar4) {
            iVar1 = iVar4;
          }
          uVar8 = uVar12;
        } while ((int)uVar12 < (int)uVar14);
        iVar4 = *(int *)(unaff_r7 + 0x14);
LAB_0c8fc262:
        iVar13 = 0;
        iVar7 = *(int *)(unaff_r7 + 4);
        iVar11 = *(int *)(unaff_r7 + 8);
        iVar5 = *unaff_r4;
        while( true ) {
          iVar10 = uVar3 * 0x10 + -0x10;
          *(int *)(iVar5 + iVar10) = iVar6 + iVar4;
          iVar5 = iVar5 + iVar10;
          *(int *)(iVar5 + 4) = *(int *)(iVar2 + 0x7c) + iVar13;
          iVar6 = *(int *)(iVar2 + 0xc0);
          if (iVar6 == 0) {
            iVar6 = *(int *)(unaff_r7 + 0x24);
          }
          *(int *)(iVar5 + 0xc) = iVar6;
          if (iVar7 == iVar1) {
            iVar2 = *(int *)(unaff_r7 + 0x1c);
          }
          else {
            iVar2 = (iVar1 - *(int *)(iVar2 + 0x74)) - *(int *)(iVar2 + 0x78);
          }
          *(int *)(iVar5 + 8) = iVar2;
          iVar5 = *unaff_r4;
          iVar13 = iVar13 + iVar11;
          uVar8 = uVar3;
          if (((uint)(unaff_r4[1] - iVar5 >> 4) <= uVar3) || (uVar3 == uVar14)) break;
          iVar2 = *(int *)(*(int *)(unaff_r5 + 0x268) + uVar3 * 4);
          uVar3 = uVar3 + 1;
          iVar6 = *(int *)(iVar2 + 0x74);
        }
      }
      iVar2 = *(int *)(unaff_r7 + 0x18) + 1;
      *(int *)(unaff_r7 + 0x18) = iVar2;
      iVar4 = iVar4 + iVar1;
    } while (*(int *)(unaff_r7 + 0x10) != iVar2);
  }
  return;
}


