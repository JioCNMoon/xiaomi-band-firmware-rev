// FUN_0c202b80 @ 0xc202b80  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c202b80(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 in_r3;
  int *unaff_r4;
  int unaff_r5;
  uint uVar5;
  int unaff_r7;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  pbVar6 = (byte *)(unaff_r5 + 1);
  *(byte **)(unaff_r7 + 0x14) = pbVar6;
  uVar3 = (uint)*(byte *)(unaff_r5 + 1);
  *(undefined1 *)(unaff_r7 + 0x18) = in_r3;
  iVar10 = _FUN_0c202e38;
  iVar8 = unaff_r7 + 0x18;
  if (uVar3 < 0x80) {
    uVar5 = 1;
    *(int *)(unaff_r7 + 0xc) = iVar8;
    uVar4 = 0x80;
    iVar7 = iVar8;
    do {
      iVar8 = iVar7;
      if (-1 < (int)((*(uint *)(iVar10 + ((int)uVar3 >> 5) * 4) >> (uVar3 & 0x1f)) << 0x1f)) break;
      pbVar6 = pbVar6 + 1;
      uVar9 = uVar4;
      if (uVar4 - 6 <= uVar5) {
        *(int *)(unaff_r7 + 8) = *unaff_r4;
        if (uVar4 < 0xaaaaaaaa) {
          uVar9 = uVar4 + (uVar4 >> 1);
        }
        else {
          uVar9 = 0xffffffff;
        }
        if (iVar7 == *(int *)(unaff_r7 + 0xc)) {
          *(uint *)(unaff_r7 + 4) = uVar4;
          iVar8 = FUN_0c1d3ac4(*(undefined4 *)(unaff_r7 + 8),uVar9);
          *(int *)(unaff_r7 + 8) = iVar8;
          if (iVar8 == 0) goto LAB_0c202d80;
          func_0x0c4c8db0(iVar8,iVar7,*(undefined4 *)(unaff_r7 + 4));
          iVar8 = *(int *)(unaff_r7 + 8);
        }
        else {
          iVar8 = *(int *)(*(int *)(unaff_r7 + 8) + 0x10);
          iVar8 = (**(code **)(iVar8 + 8))(iVar8 + 0x10,iVar7,uVar9);
          if (iVar8 == 0) {
            if (uVar9 != 0) {
              FUN_0c1cfe3c(*(undefined4 *)(unaff_r7 + 8));
            }
            iVar2 = 0;
            goto LAB_0c202d6a;
          }
        }
      }
      *(char *)(iVar8 + uVar5) = (char)uVar3;
      uVar3 = (uint)*pbVar6;
      uVar5 = uVar5 + 1;
      uVar4 = uVar9;
      iVar7 = iVar8;
    } while (uVar3 < 0x80);
    iVar10 = *(int *)(unaff_r7 + 0xc);
  }
  else {
    uVar5 = 1;
    iVar10 = iVar8;
  }
  iVar2 = FUN_0c1d4dcc(*unaff_r4,iVar8,uVar5);
  iVar7 = iVar8;
  if (iVar8 != iVar10) {
LAB_0c202d6a:
    (**(code **)(*(int *)(*unaff_r4 + 0x10) + 4))(*(int *)(*unaff_r4 + 0x10) + 0x10,iVar7);
  }
  if (iVar2 == 0) {
LAB_0c202d80:
    uVar1 = 0xffffffff;
    unaff_r4[4] = -0x58;
  }
  else {
    unaff_r4[8] = iVar2;
    unaff_r4[9] = 0;
    unaff_r4[10] = 0;
    unaff_r4[4] = -0x7d;
    uVar1 = 0;
    unaff_r4[0xe] = (int)pbVar6;
  }
  return uVar1;
}


