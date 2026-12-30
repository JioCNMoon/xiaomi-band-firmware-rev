// FUN_0c1c50d8 @ 0xc1c50d8  (thumb)

undefined4 FUN_0c1c50d8(short param_1,short param_2,int param_3)

{
  ushort uVar1;
  short sVar2;
  ushort uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  short unaff_r4;
  int iVar8;
  uint unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  int unaff_r10;
  int in_r12;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    in_r12 = (int)(short)in_r12;
  }
  uVar1 = *(ushort *)(*(int *)(param_3 + 0xc) + in_r12 * 2);
  sVar2 = *(short *)(*(int *)(param_3 + 8) + in_r12 * 2);
  iVar10 = *(int *)(param_3 + 4) + (uint)uVar1;
  uVar3 = ((param_1 + unaff_r4) - param_2) + sVar2;
  uVar5 = (uint)(short)uVar3;
  sVar2 = (param_2 + unaff_r4 + -1) - sVar2;
  iVar9 = (int)(short)(*(short *)(*(int *)(param_3 + 0xc) + (in_r12 + 1) * 2) - uVar1);
  unaff_r7[1] = (uint)uVar3;
  iVar8 = (int)sVar2;
  if (unaff_r10 == 0) {
    pbVar11 = (byte *)(iVar10 + iVar9);
    uVar7 = uVar5;
    for (; (short)(sVar2 - (short)iVar8) < iVar9; iVar8 = iVar8 + -1) {
      pbVar11 = pbVar11 + -1;
      uVar6 = (uint)*pbVar11;
      if ((-1 < (int)uVar7) && ((int)uVar7 < (int)unaff_r5)) {
        uVar4 = *(undefined1 *)(unaff_r6 + uVar7);
        unaff_r7[1] = uVar6;
        uVar4 = FUN_0c1c04e8(uVar6,uVar4);
        uVar6 = unaff_r7[1];
        *(undefined1 *)(unaff_r6 + uVar7) = uVar4;
      }
      if ((-1 < iVar8) && (iVar8 < (int)unaff_r5)) {
        uVar4 = FUN_0c1c04e8(uVar6,*(undefined1 *)(unaff_r6 + iVar8));
        *(undefined1 *)(unaff_r6 + iVar8) = uVar4;
      }
      uVar7 = uVar7 + 1;
    }
    if (-1 < iVar9) {
      uVar5 = uVar5 + iVar9;
    }
    if ((int)unaff_r5 <= (int)uVar5) {
      uVar5 = unaff_r5;
    }
    uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
    FUN_0c066740(unaff_r6 + uVar5,unaff_r5 - uVar5);
  }
  else {
    pbVar11 = (byte *)(iVar10 + iVar9 + -1);
    for (; (short)(sVar2 - (short)iVar8) < iVar9; iVar8 = iVar8 + -1) {
      uVar7 = (uint)(byte)~*pbVar11;
      if ((-1 < (int)uVar5) && ((int)uVar5 < (int)unaff_r5)) {
        uVar4 = *(undefined1 *)(unaff_r6 + uVar5);
        *unaff_r7 = uVar7;
        uVar4 = FUN_0c1c04e8(uVar7,uVar4);
        uVar7 = *unaff_r7;
        *(undefined1 *)(unaff_r6 + uVar5) = uVar4;
      }
      if ((-1 < iVar8) && (iVar8 < (int)unaff_r5)) {
        uVar4 = FUN_0c1c04e8(uVar7,*(undefined1 *)(unaff_r6 + iVar8));
        *(undefined1 *)(unaff_r6 + iVar8) = uVar4;
      }
      uVar5 = uVar5 + 1;
      pbVar11 = pbVar11 + -1;
    }
  }
  FUN_0c066740();
  return 2;
}


