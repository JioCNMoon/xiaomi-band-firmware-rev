// FUN_0c1c5094 @ 0xc1c5094  (thumb)

undefined4 FUN_0c1c5094(undefined4 param_1,short param_2,int param_3,short param_4)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  short unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  short unaff_r8;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  int unaff_r10;
  int unaff_r11;
  short in_r12;
  
  iVar10 = (int)(short)(unaff_r8 - param_4);
  sVar7 = param_4 + -1;
  if (unaff_r11 <= iVar10) {
    sVar7 = sVar7 - in_r12;
  }
  if (unaff_r11 <= iVar10) {
    in_r12 = (unaff_r8 - param_4) + sVar7;
  }
  iVar5 = *(int *)(param_3 + 0x14);
  if (iVar10 < unaff_r11) {
    sVar7 = sVar7 - unaff_r8;
  }
  sVar3 = (short)unaff_r11;
  if (iVar10 < unaff_r11) {
    in_r12 = sVar7;
  }
  iVar10 = (int)(short)(in_r12 + sVar3);
  uVar1 = *(ushort *)(*(int *)(iVar5 + 0xc) + iVar10 * 2);
  sVar7 = *(short *)(*(int *)(iVar5 + 8) + iVar10 * 2);
  iVar11 = *(int *)(iVar5 + 4) + (uint)uVar1;
  uVar2 = (((((short)unaff_r7[3] + 1) - param_2) + unaff_r4) - sVar3) + sVar7;
  uVar6 = (uint)(short)uVar2;
  sVar7 = (sVar3 + unaff_r4 + -1) - sVar7;
  iVar5 = (int)(short)(*(short *)(*(int *)(iVar5 + 0xc) + (iVar10 + 1) * 2) - uVar1);
  unaff_r7[1] = (uint)uVar2;
  iVar10 = (int)sVar7;
  if (unaff_r10 == 0) {
    pbVar12 = (byte *)(iVar11 + iVar5);
    uVar9 = uVar6;
    for (; (short)(sVar7 - (short)iVar10) < iVar5; iVar10 = iVar10 + -1) {
      pbVar12 = pbVar12 + -1;
      uVar8 = (uint)*pbVar12;
      if ((-1 < (int)uVar9) && ((int)uVar9 < (int)unaff_r5)) {
        uVar4 = *(undefined1 *)(unaff_r6 + uVar9);
        unaff_r7[1] = uVar8;
        uVar4 = FUN_0c1c04e8(uVar8,uVar4);
        uVar8 = unaff_r7[1];
        *(undefined1 *)(unaff_r6 + uVar9) = uVar4;
      }
      if ((-1 < iVar10) && (iVar10 < (int)unaff_r5)) {
        uVar4 = FUN_0c1c04e8(uVar8,*(undefined1 *)(unaff_r6 + iVar10));
        *(undefined1 *)(unaff_r6 + iVar10) = uVar4;
      }
      uVar9 = uVar9 + 1;
    }
    if (-1 < iVar5) {
      uVar6 = uVar6 + iVar5;
    }
    if ((int)unaff_r5 <= (int)uVar6) {
      uVar6 = unaff_r5;
    }
    uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
    FUN_0c066740(unaff_r6 + uVar6,unaff_r5 - uVar6);
  }
  else {
    pbVar12 = (byte *)(iVar11 + iVar5 + -1);
    for (; (short)(sVar7 - (short)iVar10) < iVar5; iVar10 = iVar10 + -1) {
      uVar9 = (uint)(byte)~*pbVar12;
      if ((-1 < (int)uVar6) && ((int)uVar6 < (int)unaff_r5)) {
        uVar4 = *(undefined1 *)(unaff_r6 + uVar6);
        *unaff_r7 = uVar9;
        uVar4 = FUN_0c1c04e8(uVar9,uVar4);
        uVar9 = *unaff_r7;
        *(undefined1 *)(unaff_r6 + uVar6) = uVar4;
      }
      if ((-1 < iVar10) && (iVar10 < (int)unaff_r5)) {
        uVar4 = FUN_0c1c04e8(uVar9,*(undefined1 *)(unaff_r6 + iVar10));
        *(undefined1 *)(unaff_r6 + iVar10) = uVar4;
      }
      uVar6 = uVar6 + 1;
      pbVar12 = pbVar12 + -1;
    }
  }
  FUN_0c066740();
  return 2;
}


