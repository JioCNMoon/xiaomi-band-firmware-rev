// FUN_0c7fd930 @ 0xc7fd930  (thumb)

void FUN_0c7fd930(void)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  uint *unaff_r4;
  undefined4 uVar10;
  undefined4 unaff_r5;
  int iVar11;
  undefined4 *puVar12;
  uint unaff_r6;
  int unaff_r8;
  bool bVar13;
  
  func_0x0c4c7d80();
  unaff_r4[1] = unaff_r6;
  unaff_r4[2] = unaff_r4[2] + unaff_r8;
  *(undefined4 *)(unaff_r6 - 4) = unaff_r5;
  uVar3 = unaff_r4[1];
  puVar12 = (undefined4 *)unaff_r4[2];
  unaff_r4[1] = uVar3 - 4;
  uVar10 = *(undefined4 *)(uVar3 - 4);
  unaff_r4[1] = uVar3;
  if (puVar12 == (undefined4 *)unaff_r4[3]) {
    uVar6 = *unaff_r4;
    if (uVar6 < uVar3) {
      iVar7 = ((int)(uVar3 - uVar6) >> 2) + 1 >> 1;
      iVar9 = (int)puVar12 - uVar3;
      uVar2 = uVar3 + iVar7 * -4;
      uVar6 = uVar2;
      if (iVar9 != 0) {
        uVar6 = func_0x0c4c7d80(uVar2,uVar3,iVar9);
        uVar2 = unaff_r4[1] + iVar7 * -4;
      }
      puVar12 = (undefined4 *)(iVar9 + uVar6);
      unaff_r4[1] = uVar2;
      unaff_r4[2] = (uint)puVar12;
    }
    else {
      iVar7 = (int)((int)puVar12 - uVar6) >> 2;
      uVar3 = iVar7 << 1;
      if (uVar3 == 0) {
        iVar7 = 4;
        uVar3 = 0;
      }
      else {
        if (0x3fffffff < uVar3) {
          iVar7 = heapcheck();
          iVar9 = *(int *)(iVar7 + 0x14);
          if (iVar9 == 0) {
            *(undefined1 *)(iVar7 + 0x18) = 1;
          }
          else {
            iVar5 = *(int *)(iVar7 + 4);
            uVar3 = (iVar9 + *(int *)(iVar7 + 0x10)) - 1;
            iVar11 = *(int *)(iVar7 + 8);
            *(undefined1 *)(iVar7 + 0x18) =
                 *(undefined1 *)(*(int *)(iVar5 + (uVar3 >> 0xc) * 4) + (uVar3 & 0xfff));
            *(int *)(iVar7 + 0x14) = iVar9 + -1;
            if (iVar11 == iVar5) {
              iVar5 = 0;
            }
            else {
              iVar5 = (iVar11 - iVar5 >> 2) * 0x1000 + -1;
            }
            if (0x1fff < (uint)(iVar5 - (iVar9 + -1 + *(int *)(iVar7 + 0x10)))) {
              FUN_0c688864(*(undefined4 *)(iVar11 + -4),0x1000);
              *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + -4;
              return;
            }
          }
          return;
        }
        iVar7 = iVar7 << 3;
        uVar3 = uVar3 & 0xfffffffc;
      }
      uVar6 = FUN_0c689664(iVar7);
      puVar4 = (undefined4 *)unaff_r4[1];
      puVar1 = (undefined4 *)(uVar6 + uVar3);
      puVar12 = (undefined4 *)(((int)unaff_r4[2] - (int)puVar4) + (int)puVar1);
      bVar13 = puVar1 != puVar12;
      puVar8 = (undefined4 *)unaff_r4[2];
      if (bVar13) {
        puVar8 = puVar1;
      }
      while (bVar13) {
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = *puVar4;
        }
        puVar8 = puVar8 + 1;
        bVar13 = puVar12 != puVar8;
        puVar4 = puVar4 + 1;
      }
      unaff_r4[1] = (uint)puVar1;
      uVar3 = *unaff_r4;
      uVar2 = unaff_r4[3];
      *unaff_r4 = uVar6;
      unaff_r4[2] = (uint)puVar12;
      unaff_r4[3] = iVar7 + uVar6;
      if (uVar3 == 0) goto LAB_0c7fd488;
      FUN_0c688864(uVar3,uVar2 - uVar3);
      puVar12 = (undefined4 *)unaff_r4[2];
      if (puVar12 == (undefined4 *)0x0) {
        puVar12 = (undefined4 *)0x0;
        goto LAB_0c7fd4a8;
      }
    }
  }
  else {
LAB_0c7fd488:
    if (puVar12 == (undefined4 *)0x0) goto LAB_0c7fd4a8;
  }
  *puVar12 = uVar10;
  puVar12 = (undefined4 *)unaff_r4[2];
LAB_0c7fd4a8:
  unaff_r4[2] = (uint)(puVar12 + 1);
  uVar3 = unaff_r4[5];
  if ((undefined4 *)unaff_r4[1] != puVar12 + 1) {
    iVar7 = ((undefined4 *)unaff_r4[1])[unaff_r4[4] + uVar3 >> 0xc];
    uVar6 = unaff_r4[4] + uVar3 & 0xfff;
    if (iVar7 + uVar6 != 0) {
      *(char *)(iVar7 + uVar6) = (char)unaff_r4[6];
      uVar3 = unaff_r4[5];
    }
  }
  unaff_r4[5] = uVar3 + 1;
  *(undefined1 *)(unaff_r4 + 6) = 0;
  return;
}


