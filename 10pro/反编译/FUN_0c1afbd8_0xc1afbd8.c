// FUN_0c1afbd8 @ 0xc1afbd8  (thumb)

void FUN_0c1afbd8(int param_1,int param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  int iVar11;
  uint in_r12;
  bool bVar12;
  int iStack_2c;
  
  if (param_3 != (byte *)0x0) {
    uVar3 = (uint)*param_3;
    uVar7 = uVar3 - 0x15;
    if (uVar7 < 0x9d) {
      iVar11 = uVar3 - 1;
      in_r12 = 0;
      uVar2 = param_2 << 3;
      uVar5 = uVar3;
      iStack_2c = iVar11;
      goto joined_r0x0c1afc0e;
    }
    FUN_0c1aef08();
  }
  param_3 = (byte *)0x310;
  param_1 = 0x2cb38fb4;
  uVar4 = 0x2cce53f4;
LAB_0c1afcce:
  do {
    uVar5 = 0x2cb348d4;
    func_0x0c4c88b8(3,0x2cb38d10,param_3,uVar4,0x2cb348d4,param_1);
    iVar11 = 0xc1afcdd;
    uVar2 = func_0x0c4c8438();
    while (iVar11 = iVar11 + -2, 0 < iVar11) {
      uVar3 = (uint)*param_3;
      uVar7 = uVar3 - 0x15;
joined_r0x0c1afc0e:
      if (iVar11 == 6) {
        iVar11 = 5;
LAB_0c1afcf8:
        uVar6 = 0;
        while( true ) {
          if (((0x9c < uVar7) || ((int)uVar3 <= iVar11)) || ((int)uVar3 <= (int)uVar6))
          goto LAB_0c1afcc2;
          uVar7 = uVar6 * uVar3 + iVar11;
          iVar9 = ((int)uVar7 >> 3) + 1;
          bVar10 = param_3[iVar9];
          uVar7 = uVar7 & 7;
          if ((((int)(uint)bVar10 >> uVar7 & 1U) == 0) && ((int)in_r12 < (int)uVar2)) {
            bVar1 = (byte)(1 << uVar7);
            if (((int)(uint)*(byte *)(param_1 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) == 0) {
              bVar10 = bVar10 & ~bVar1;
            }
            else {
              bVar10 = bVar10 | bVar1;
            }
            param_3[iVar9] = bVar10;
            uVar3 = (uint)*param_3;
            in_r12 = in_r12 + 1;
            if (0x9c < uVar3 - 0x15) goto LAB_0c1afcc2;
          }
          if (((int)uVar3 <= iVar11 + -1) || ((int)uVar3 <= (int)uVar6)) goto LAB_0c1afcc2;
          uVar3 = uVar6 * uVar3 + iVar11 + -1;
          iVar9 = ((int)uVar3 >> 3) + 1;
          bVar10 = param_3[iVar9];
          uVar3 = uVar3 & 7;
          if ((-1 < ((int)(uint)bVar10 >> uVar3) << 0x1f) && ((int)in_r12 < (int)uVar2)) {
            bVar1 = (byte)(1 << uVar3);
            if (((int)(uint)*(byte *)(param_1 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) == 0) {
              bVar10 = bVar10 & ~bVar1;
            }
            else {
              bVar10 = bVar10 | bVar1;
            }
            param_3[iVar9] = bVar10;
            in_r12 = in_r12 + 1;
          }
          uVar6 = uVar6 + 1;
          if (uVar5 == uVar6) break;
          uVar3 = (uint)*param_3;
          uVar7 = uVar3 - 0x15;
        }
      }
      else {
        if ((iVar11 + 1) * 0x40000000 < 0) goto LAB_0c1afcf8;
        iVar9 = iStack_2c;
        while( true ) {
          if (((0x9c < uVar7) || ((int)uVar3 <= iVar11)) || ((int)uVar3 <= iVar9))
          goto LAB_0c1afcc2;
          uVar7 = uVar3 * iVar9 + iVar11;
          iVar8 = ((int)uVar7 >> 3) + 1;
          bVar10 = param_3[iVar8];
          uVar7 = uVar7 & 7;
          if ((((int)(uint)bVar10 >> uVar7 & 1U) == 0) && ((int)in_r12 < (int)uVar2)) {
            bVar1 = (byte)(1 << uVar7);
            if (((int)(uint)*(byte *)(param_1 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) == 0) {
              bVar10 = bVar10 & ~bVar1;
            }
            else {
              bVar10 = bVar10 | bVar1;
            }
            param_3[iVar8] = bVar10;
            uVar3 = (uint)*param_3;
            in_r12 = in_r12 + 1;
            if (0x9c < uVar3 - 0x15) goto LAB_0c1afcc2;
          }
          if (((int)uVar3 <= iVar11 + -1) || ((int)uVar3 <= iVar9)) goto LAB_0c1afcc2;
          uVar3 = uVar3 * iVar9 + iVar11 + -1;
          iVar8 = ((int)uVar3 >> 3) + 1;
          bVar10 = param_3[iVar8];
          uVar3 = uVar3 & 7;
          if ((-1 < ((int)(uint)bVar10 >> uVar3) << 0x1f) && ((int)in_r12 < (int)uVar2)) {
            bVar1 = (byte)(1 << uVar3);
            if (((int)(uint)*(byte *)(param_1 + ((int)in_r12 >> 3)) >> (~in_r12 & 7) & 1U) == 0) {
              bVar10 = bVar10 & ~bVar1;
            }
            else {
              bVar10 = bVar10 | bVar1;
            }
            param_3[iVar8] = bVar10;
            in_r12 = in_r12 + 1;
          }
          bVar12 = iVar9 == 0;
          iVar9 = iVar9 + -1;
          if (bVar12) break;
          uVar3 = (uint)*param_3;
          uVar7 = uVar3 - 0x15;
        }
      }
    }
    if (uVar2 == in_r12) {
      return;
    }
    param_3 = (byte *)0x265;
    param_1 = 0x2cb39014;
    uVar4 = 0x2cce545c;
  } while( true );
LAB_0c1afcc2:
  param_3 = (byte *)0x325;
  param_1 = 0x2cb38fc4;
  uVar4 = 0x2cce5450;
  goto LAB_0c1afcce;
}


