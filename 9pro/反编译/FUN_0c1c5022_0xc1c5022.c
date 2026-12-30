// FUN_0c1c5022 @ 0xc1c5022  (thumb)

undefined4 FUN_0c1c5022(undefined4 param_1,short param_2,int param_3,short param_4)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  short unaff_r8;
  int unaff_r9;
  int iVar11;
  byte *pbVar12;
  int unaff_r10;
  int unaff_r11;
  short in_r12;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    if (unaff_r10 == 0) {
      if ((int)unaff_r5 < (int)unaff_r4) {
        return 0;
      }
      if (-1 < (int)unaff_r4) {
        FUN_0c066740();
      }
      uVar5 = ((short)unaff_r7[3] - unaff_r9) + 1;
      if ((int)uVar5 < 1) {
        return 0;
      }
      if ((int)unaff_r5 <= (int)uVar5) {
        if (unaff_r4 != 0) {
          return 2;
        }
        if (uVar5 != unaff_r5) {
          return 2;
        }
        return 1;
      }
    }
    else {
      uVar5 = unaff_r4 & ~((int)unaff_r4 >> 0x1f);
      if ((int)unaff_r5 < (int)uVar5) {
        return 2;
      }
      iVar6 = (((short)unaff_r7[3] - unaff_r9) - uVar5) + 1;
      if ((int)unaff_r5 < (int)(uVar5 + iVar6)) {
        iVar6 = unaff_r5 - uVar5;
      }
      if (iVar6 < 0) {
        return 2;
      }
    }
  }
  else {
    iVar6 = (int)(short)(unaff_r8 - param_4);
    sVar8 = param_4 + -1;
    if (unaff_r11 <= iVar6) {
      sVar8 = sVar8 - in_r12;
    }
    if (unaff_r11 <= iVar6) {
      in_r12 = (unaff_r8 - param_4) + sVar8;
    }
    iVar7 = *(int *)(param_3 + 0x14);
    if (iVar6 < unaff_r11) {
      sVar8 = sVar8 - unaff_r8;
    }
    sVar3 = (short)unaff_r11;
    if (iVar6 < unaff_r11) {
      in_r12 = sVar8;
    }
    iVar6 = (int)(short)(in_r12 + sVar3);
    uVar1 = *(ushort *)(*(int *)(iVar7 + 0xc) + iVar6 * 2);
    sVar8 = *(short *)(*(int *)(iVar7 + 8) + iVar6 * 2);
    iVar11 = *(int *)(iVar7 + 4) + (uint)uVar1;
    uVar2 = (((((short)unaff_r7[3] + 1) - param_2) + (short)unaff_r4) - sVar3) + sVar8;
    uVar5 = (uint)(short)uVar2;
    sVar8 = (sVar3 + (short)unaff_r4 + -1) - sVar8;
    iVar7 = (int)(short)(*(short *)(*(int *)(iVar7 + 0xc) + (iVar6 + 1) * 2) - uVar1);
    unaff_r7[1] = (uint)uVar2;
    iVar6 = (int)sVar8;
    if (unaff_r10 == 0) {
      pbVar12 = (byte *)(iVar11 + iVar7);
      uVar10 = uVar5;
      for (; (short)(sVar8 - (short)iVar6) < iVar7; iVar6 = iVar6 + -1) {
        pbVar12 = pbVar12 + -1;
        uVar9 = (uint)*pbVar12;
        if ((-1 < (int)uVar10) && ((int)uVar10 < (int)unaff_r5)) {
          uVar4 = *(undefined1 *)(unaff_r6 + uVar10);
          unaff_r7[1] = uVar9;
          uVar4 = FUN_0c1c04e8(uVar9,uVar4);
          uVar9 = unaff_r7[1];
          *(undefined1 *)(unaff_r6 + uVar10) = uVar4;
        }
        if ((-1 < iVar6) && (iVar6 < (int)unaff_r5)) {
          uVar4 = FUN_0c1c04e8(uVar9,*(undefined1 *)(unaff_r6 + iVar6));
          *(undefined1 *)(unaff_r6 + iVar6) = uVar4;
        }
        uVar10 = uVar10 + 1;
      }
      if (-1 < iVar7) {
        uVar5 = uVar5 + iVar7;
      }
      if ((int)unaff_r5 <= (int)uVar5) {
        uVar5 = unaff_r5;
      }
      uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
      FUN_0c066740(unaff_r6 + uVar5,unaff_r5 - uVar5);
    }
    else {
      pbVar12 = (byte *)(iVar11 + iVar7 + -1);
      for (; (short)(sVar8 - (short)iVar6) < iVar7; iVar6 = iVar6 + -1) {
        uVar10 = (uint)(byte)~*pbVar12;
        if ((-1 < (int)uVar5) && ((int)uVar5 < (int)unaff_r5)) {
          uVar4 = *(undefined1 *)(unaff_r6 + uVar5);
          *unaff_r7 = uVar10;
          uVar4 = FUN_0c1c04e8(uVar10,uVar4);
          uVar10 = *unaff_r7;
          *(undefined1 *)(unaff_r6 + uVar5) = uVar4;
        }
        if ((-1 < iVar6) && (iVar6 < (int)unaff_r5)) {
          uVar4 = FUN_0c1c04e8(uVar10,*(undefined1 *)(unaff_r6 + iVar6));
          *(undefined1 *)(unaff_r6 + iVar6) = uVar4;
        }
        uVar5 = uVar5 + 1;
        pbVar12 = pbVar12 + -1;
      }
    }
  }
  FUN_0c066740();
  return 2;
}


