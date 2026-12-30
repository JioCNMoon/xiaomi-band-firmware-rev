// FUN_0c8549c2 @ 0xc8549c2  (thumb)

void FUN_0c8549c2(void)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint unaff_r4;
  undefined4 *puVar9;
  uint uVar10;
  byte *pbVar11;
  int unaff_r6;
  byte *pbVar12;
  uint uVar13;
  int unaff_r7;
  uint unaff_r8;
  undefined4 unaff_r11;
  
  *(undefined4 *)(unaff_r7 + 0x24) = unaff_r11;
  iVar1 = FUN_0c130b48();
  if (iVar1 == 0) {
    if (unaff_r8 <= unaff_r4) {
LAB_0c8549d8:
      iVar1 = *(int *)(unaff_r7 + 0x20);
      if ((int)((uint)*(byte *)(iVar1 + -0xc) << 0x1f) < 0) {
        uVar10 = *(uint *)(iVar1 + -8);
        iVar1 = *(int *)(iVar1 + -4);
      }
      else {
        uVar10 = (uint)(*(byte *)(iVar1 + -0xc) >> 1);
        iVar1 = iVar1 + -0xb;
      }
      iVar1 = FUN_0c130b48(iVar1);
      if (iVar1 == 0) {
        if (unaff_r4 <= uVar10) {
          return;
        }
      }
      else if (-1 < iVar1) {
        return;
      }
      pbVar12 = *(byte **)(unaff_r7 + 0x24);
      puVar9 = (undefined4 *)(unaff_r7 + 0x34);
      pbVar11 = pbVar12 + 0xc;
      uVar3 = *(undefined4 *)(pbVar12 + 0x10);
      uVar5 = *(undefined4 *)(pbVar12 + 0x14);
      *puVar9 = *(undefined4 *)pbVar11;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar5;
      iVar1 = *(int *)(unaff_r7 + 0x20);
      uVar3 = *(undefined4 *)(iVar1 + -8);
      uVar5 = *(undefined4 *)(iVar1 + -4);
      *(undefined4 *)pbVar11 = *(undefined4 *)(iVar1 + -0xc);
      *(undefined4 *)(pbVar12 + 0x10) = uVar3;
      *(undefined4 *)(pbVar12 + 0x14) = uVar5;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x3c);
      *(undefined4 *)(iVar1 + -0xc) = *puVar9;
      *(undefined4 *)(iVar1 + -8) = uVar3;
      *(undefined4 *)(iVar1 + -4) = uVar5;
      if ((*pbVar12 & 1) == 0) {
        pbVar4 = pbVar12 + 1;
        uVar10 = (uint)(*pbVar12 >> 1);
      }
      else {
        uVar10 = *(uint *)(pbVar12 + 4);
        pbVar4 = *(byte **)(pbVar12 + 8);
      }
      if ((int)((uint)pbVar12[0xc] << 0x1f) < 0) {
        uVar13 = *(uint *)(pbVar12 + 0x10);
        pbVar2 = *(byte **)(pbVar12 + 0x14);
      }
      else {
        uVar13 = (uint)(pbVar12[0xc] >> 1);
        pbVar2 = pbVar12 + 0xd;
      }
      uVar6 = uVar10;
      if (uVar13 <= uVar10) {
        uVar6 = uVar13;
      }
      iVar1 = FUN_0c130b48(pbVar2,pbVar4,uVar6);
      if (iVar1 == 0) {
        if (uVar10 <= uVar13) {
          return;
        }
      }
      else if (-1 < iVar1) {
        return;
      }
      puVar7 = *(undefined4 **)(unaff_r7 + 0x24);
      uVar3 = puVar7[1];
      uVar5 = puVar7[2];
      *puVar9 = *puVar7;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar5;
      uVar3 = *(undefined4 *)(pbVar12 + 0x10);
      uVar5 = *(undefined4 *)(pbVar12 + 0x14);
      *puVar7 = *(undefined4 *)pbVar11;
      puVar7[1] = uVar3;
      puVar7[2] = uVar5;
      uVar3 = *(undefined4 *)(unaff_r7 + 0x38);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x3c);
      *(undefined4 *)pbVar11 = *puVar9;
      *(undefined4 *)(pbVar12 + 0x10) = uVar3;
      *(undefined4 *)(pbVar12 + 0x14) = uVar5;
      return;
    }
  }
  else if (-1 < iVar1) goto LAB_0c8549d8;
  iVar1 = *(int *)(unaff_r7 + 0x20);
  if ((int)((uint)*(byte *)(iVar1 + -0xc) << 0x1f) < 0) {
    uVar10 = *(uint *)(iVar1 + -8);
    iVar1 = *(int *)(iVar1 + -4);
  }
  else {
    uVar10 = (uint)(*(byte *)(iVar1 + -0xc) >> 1);
    iVar1 = iVar1 + -0xb;
  }
  iVar1 = FUN_0c130b48(iVar1);
  if (iVar1 == 0) {
    if (uVar10 < unaff_r4) {
LAB_0c854968:
      puVar9 = *(undefined4 **)(unaff_r7 + 0x24);
      goto LAB_0c85496e;
    }
  }
  else if (iVar1 < 0) goto LAB_0c854968;
  puVar7 = *(undefined4 **)(unaff_r7 + 0x24);
  uVar3 = puVar7[1];
  uVar5 = puVar7[2];
  *(undefined4 *)(unaff_r7 + 0x34) = *puVar7;
  *(undefined4 *)(unaff_r7 + 0x38) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x3c) = uVar5;
  puVar9 = puVar7 + 3;
  *puVar7 = *puVar9;
  puVar7[1] = puVar7[4];
  puVar7[2] = puVar7[5];
  uVar3 = *(undefined4 *)(unaff_r7 + 0x38);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x3c);
  *puVar9 = *(undefined4 *)(unaff_r7 + 0x34);
  puVar7[4] = uVar3;
  puVar7[5] = uVar5;
  if (unaff_r6 == 0) {
    iVar1 = (int)puVar7 + 0xd;
  }
  else {
    iVar1 = puVar7[5];
  }
  iVar8 = *(int *)(unaff_r7 + 0x20);
  if ((int)((uint)*(byte *)(iVar8 + -0xc) << 0x1f) < 0) {
    uVar10 = *(uint *)(iVar8 + -8);
    iVar8 = *(int *)(iVar8 + -4);
  }
  else {
    uVar10 = (uint)(*(byte *)(iVar8 + -0xc) >> 1);
    iVar8 = iVar8 + -0xb;
  }
  iVar1 = FUN_0c130b48(iVar8,iVar1);
  if (iVar1 == 0) {
    if (unaff_r8 <= uVar10) {
      return;
    }
  }
  else if (-1 < iVar1) {
    return;
  }
LAB_0c85496e:
  iVar1 = *(int *)(unaff_r7 + 0x20);
  uVar3 = puVar9[1];
  uVar5 = puVar9[2];
  *(undefined4 *)(unaff_r7 + 0x34) = *puVar9;
  *(undefined4 *)(unaff_r7 + 0x38) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x3c) = uVar5;
  uVar3 = *(undefined4 *)(iVar1 + -8);
  uVar5 = *(undefined4 *)(iVar1 + -4);
  *puVar9 = *(undefined4 *)(iVar1 + -0xc);
  puVar9[1] = uVar3;
  puVar9[2] = uVar5;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x38);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x3c);
  *(undefined4 *)(iVar1 + -0xc) = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(iVar1 + -8) = uVar3;
  *(undefined4 *)(iVar1 + -4) = uVar5;
  return;
}


