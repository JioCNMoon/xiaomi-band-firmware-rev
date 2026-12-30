// FUN_0c1c501a @ 0xc1c501a  (thumb)

undefined4 FUN_0c1c501a(undefined4 param_1,short param_2,int param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  char in_NG;
  char in_OV;
  
  if ((in_NG == in_OV) && (unaff_r8 <= in_r12 - unaff_r11)) {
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
    uVar2 = (short)unaff_r8 - (short)param_4;
    iVar10 = (int)(short)uVar2;
    iVar6 = (param_4 & 0xffff) - 1;
    if (unaff_r11 <= iVar10) {
      iVar6 = iVar6 - in_r12;
    }
    sVar7 = (short)iVar6;
    if (unaff_r11 <= iVar10) {
      in_r12 = (uint)uVar2 + iVar6;
    }
    iVar6 = *(int *)(param_3 + 0x14);
    if (iVar10 < unaff_r11) {
      sVar7 = sVar7 - (short)unaff_r8;
    }
    sVar3 = (short)unaff_r11;
    if (unaff_r11 <= iVar10) {
      sVar7 = (short)in_r12;
    }
    iVar10 = (int)(short)(sVar7 + sVar3);
    uVar2 = *(ushort *)(*(int *)(iVar6 + 0xc) + iVar10 * 2);
    sVar7 = *(short *)(*(int *)(iVar6 + 8) + iVar10 * 2);
    iVar11 = *(int *)(iVar6 + 4) + (uint)uVar2;
    uVar1 = (((((short)unaff_r7[3] + 1) - param_2) + (short)unaff_r4) - sVar3) + sVar7;
    uVar5 = (uint)(short)uVar1;
    sVar7 = (sVar3 + (short)unaff_r4 + -1) - sVar7;
    iVar10 = (int)(short)(*(short *)(*(int *)(iVar6 + 0xc) + (iVar10 + 1) * 2) - uVar2);
    unaff_r7[1] = (uint)uVar1;
    iVar6 = (int)sVar7;
    if (unaff_r10 == 0) {
      pbVar12 = (byte *)(iVar11 + iVar10);
      uVar9 = uVar5;
      for (; (short)(sVar7 - (short)iVar6) < iVar10; iVar6 = iVar6 + -1) {
        pbVar12 = pbVar12 + -1;
        uVar8 = (uint)*pbVar12;
        if ((-1 < (int)uVar9) && ((int)uVar9 < (int)unaff_r5)) {
          uVar4 = *(undefined1 *)(unaff_r6 + uVar9);
          unaff_r7[1] = uVar8;
          uVar4 = FUN_0c1c04e8(uVar8,uVar4);
          uVar8 = unaff_r7[1];
          *(undefined1 *)(unaff_r6 + uVar9) = uVar4;
        }
        if ((-1 < iVar6) && (iVar6 < (int)unaff_r5)) {
          uVar4 = FUN_0c1c04e8(uVar8,*(undefined1 *)(unaff_r6 + iVar6));
          *(undefined1 *)(unaff_r6 + iVar6) = uVar4;
        }
        uVar9 = uVar9 + 1;
      }
      if (-1 < iVar10) {
        uVar5 = uVar5 + iVar10;
      }
      if ((int)unaff_r5 <= (int)uVar5) {
        uVar5 = unaff_r5;
      }
      uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
      FUN_0c066740(unaff_r6 + uVar5,unaff_r5 - uVar5);
    }
    else {
      pbVar12 = (byte *)(iVar11 + iVar10 + -1);
      for (; (short)(sVar7 - (short)iVar6) < iVar10; iVar6 = iVar6 + -1) {
        uVar9 = (uint)(byte)~*pbVar12;
        if ((-1 < (int)uVar5) && ((int)uVar5 < (int)unaff_r5)) {
          uVar4 = *(undefined1 *)(unaff_r6 + uVar5);
          *unaff_r7 = uVar9;
          uVar4 = FUN_0c1c04e8(uVar9,uVar4);
          uVar9 = *unaff_r7;
          *(undefined1 *)(unaff_r6 + uVar5) = uVar4;
        }
        if ((-1 < iVar6) && (iVar6 < (int)unaff_r5)) {
          uVar4 = FUN_0c1c04e8(uVar9,*(undefined1 *)(unaff_r6 + iVar6));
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


