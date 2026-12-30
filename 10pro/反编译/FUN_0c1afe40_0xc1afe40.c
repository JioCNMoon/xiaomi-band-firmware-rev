// FUN_0c1afe40 @ 0xc1afe40  (thumb)

void FUN_0c1afe40(undefined4 param_1,undefined4 param_2,byte *param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  int unaff_r7;
  int iVar5;
  uint uVar6;
  byte bVar7;
  uint in_r12;
  int iVar8;
  int iVar9;
  bool bVar10;
  int iStack00000000;
  int iStack00000004;
  
LAB_0c1afcce:
  do {
    iStack00000000 = unaff_r4;
    iStack00000004 = unaff_r5;
    func_0x0c4c88b8(param_1,0x2cb38d10,param_3,param_4);
    iVar8 = 0xc1afcdd;
    uVar2 = func_0x0c4c8438();
    while (iVar9 = iVar8 + -2, 0 < iVar9) {
      uVar3 = (uint)*param_3;
      uVar6 = uVar3 - 0x15;
      if (iVar9 == 6) {
        iVar9 = 5;
LAB_0c1afcf8:
        iVar4 = 0;
        while( true ) {
          if (((0x9c < uVar6) || ((int)uVar3 <= iVar9)) || ((int)uVar3 <= iVar4)) goto LAB_0c1afcc2;
          uVar6 = iVar4 * uVar3 + iVar9;
          iVar8 = ((int)uVar6 >> 3) + 1;
          bVar7 = param_3[iVar8];
          uVar6 = uVar6 & 7;
          if ((((int)(uint)bVar7 >> uVar6 & 1U) == 0) && ((int)in_r12 < (int)uVar2)) {
            bVar1 = (byte)(1 << uVar6);
            if (((int)(uint)*(byte *)(unaff_r5 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) == 0) {
              bVar7 = bVar7 & ~bVar1;
            }
            else {
              bVar7 = bVar7 | bVar1;
            }
            param_3[iVar8] = bVar7;
            uVar3 = (uint)*param_3;
            in_r12 = in_r12 + 1;
            if (0x9c < uVar3 - 0x15) goto LAB_0c1afcc2;
          }
          if (((int)uVar3 <= iVar9 + -1) || ((int)uVar3 <= iVar4)) goto LAB_0c1afcc2;
          uVar3 = iVar4 * uVar3 + iVar9 + -1;
          iVar8 = ((int)uVar3 >> 3) + 1;
          bVar7 = param_3[iVar8];
          uVar3 = uVar3 & 7;
          if ((-1 < ((int)(uint)bVar7 >> uVar3) << 0x1f) && ((int)in_r12 < (int)uVar2)) {
            bVar1 = (byte)(1 << uVar3);
            if (((int)(uint)*(byte *)(unaff_r5 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) == 0) {
              bVar7 = bVar7 & ~bVar1;
            }
            else {
              bVar7 = bVar7 | bVar1;
            }
            param_3[iVar8] = bVar7;
            in_r12 = in_r12 + 1;
          }
          iVar4 = iVar4 + 1;
          iVar8 = iVar9;
          if (unaff_r4 == iVar4) break;
          uVar3 = (uint)*param_3;
          uVar6 = uVar3 - 0x15;
        }
      }
      else {
        if ((iVar8 + -1) * 0x40000000 < 0) goto LAB_0c1afcf8;
        iVar4 = *(int *)(unaff_r7 + 4);
        iVar5 = iVar8 + -3;
        while( true ) {
          if (((0x9c < uVar6) || ((int)uVar3 <= iVar9)) || ((int)uVar3 <= iVar4)) goto LAB_0c1afcc2;
          uVar6 = uVar3 * iVar4 + iVar9;
          iVar8 = ((int)uVar6 >> 3) + 1;
          bVar7 = param_3[iVar8];
          uVar6 = uVar6 & 7;
          if ((((int)(uint)bVar7 >> uVar6 & 1U) == 0) && ((int)in_r12 < (int)uVar2)) {
            bVar1 = (byte)(1 << uVar6);
            if (((int)(uint)*(byte *)(unaff_r5 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) == 0) {
              bVar7 = bVar7 & ~bVar1;
            }
            else {
              bVar7 = bVar7 | bVar1;
            }
            param_3[iVar8] = bVar7;
            uVar3 = (uint)*param_3;
            in_r12 = in_r12 + 1;
            if (0x9c < uVar3 - 0x15) goto LAB_0c1afcc2;
          }
          if (((int)uVar3 <= iVar5) || ((int)uVar3 <= iVar4)) goto LAB_0c1afcc2;
          uVar3 = uVar3 * iVar4 + iVar5;
          iVar8 = ((int)uVar3 >> 3) + 1;
          bVar7 = param_3[iVar8];
          uVar3 = uVar3 & 7;
          if ((-1 < ((int)(uint)bVar7 >> uVar3) << 0x1f) && ((int)in_r12 < (int)uVar2)) {
            bVar1 = (byte)(1 << uVar3);
            if (((int)(uint)*(byte *)(unaff_r5 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) == 0) {
              bVar7 = bVar7 & ~bVar1;
            }
            else {
              bVar7 = bVar7 | bVar1;
            }
            param_3[iVar8] = bVar7;
            in_r12 = in_r12 + 1;
          }
          bVar10 = iVar4 == 0;
          iVar4 = iVar4 + -1;
          iVar8 = iVar9;
          if (bVar10) break;
          uVar3 = (uint)*param_3;
          uVar6 = uVar3 - 0x15;
        }
      }
    }
    if (uVar2 == in_r12) {
      return;
    }
    param_3 = (byte *)0x265;
    param_1 = 3;
    unaff_r5 = 0x2cb39014;
    unaff_r4 = 0x2cb348d4;
    param_4 = 0x2cce545c;
  } while( true );
LAB_0c1afcc2:
  param_3 = (byte *)0x325;
  param_1 = 3;
  unaff_r5 = 0x2cb38fc4;
  unaff_r4 = 0x2cb348d4;
  param_4 = 0x2cce5450;
  goto LAB_0c1afcce;
}


