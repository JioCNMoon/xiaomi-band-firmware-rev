// FUN_0c921d34 @ 0xc921d34  (thumb)

undefined4
FUN_0c921d34(int param_1,uint param_2,uint param_3,uint param_4,undefined2 *param_5,byte *param_6)

{
  ushort uVar1;
  byte bVar2;
  undefined2 uVar3;
  short sVar4;
  uint uVar5;
  undefined4 uVar6;
  uint *puVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined2 uVar17;
  uint uVar18;
  float fVar19;
  uint uStack_6c;
  int iStack_68;
  uint uStack_58;
  uint uStack_40;
  uint auStack_3c [2];
  byte abStack_31 [5];
  
  uVar14 = 0;
  uStack_6c = param_3 * 0x78;
  *param_6 = 0;
  auStack_3c[0] = param_4;
  iStack_68 = FUN_0ca57fd4(uStack_6c);
  if (iStack_68 == 0) {
    FUN_0ca4ef40(3,0,0x2ccdce58,0x2ccdccc0,0x2ce093a0);
LAB_0c92200c:
    uVar6 = 0xffffffff;
  }
  else {
    if ((int)param_2 < 1) {
      uVar9 = 0;
      uVar17 = 0;
      uStack_58 = 0;
    }
    else if (param_3 == 0) {
      uVar9 = 0;
      uVar17 = 0;
      uStack_58 = 0;
    }
    else {
      if (param_2 < 8) {
        uVar18 = 0;
        uStack_58 = 0;
      }
      else {
        uVar10 = 0;
        uVar13 = 8;
        uVar18 = 0;
        uVar16 = 0;
        uStack_58 = 0;
        do {
          puVar7 = (uint *)(param_1 + uVar14);
          uStack_40 = puVar7[1];
          *(undefined4 *)(param_6 + uVar10 * 4 + 0x194) = *(undefined4 *)(param_1 + uVar14);
          uVar5 = *(uint *)(param_1 + uVar14);
          uVar14 = uVar13;
          if ((uVar5 != 0) && (uVar18 < param_3)) {
            uVar14 = uVar13 + 0x23;
            if (uVar14 <= param_2) {
              uVar10 = 1;
              do {
                iVar8 = param_1 + uVar13;
                if (*(char *)(param_1 + uVar13) != '\x01') {
                  uVar17 = *(undefined2 *)(iVar8 + 8);
                  iVar11 = *(int *)(iVar8 + 0x1f);
                  uVar3 = *(undefined2 *)(iVar8 + 6);
                  uVar1 = *(ushort *)(iVar8 + 10);
                  uVar15 = *(uint *)(iVar8 + 1);
                  uVar9 = *(undefined1 *)(iVar8 + 0x12);
                  uVar13 = uVar14;
                  if ((iVar11 != 0) && (iVar11 + uVar14 <= param_2)) {
                    uVar5 = iVar11 + uStack_58;
                    iVar8 = iStack_68;
                    if (uStack_6c < uVar5) {
                      uStack_6c = uVar5 * 2;
                      iVar8 = norflash_calib_magic_word_valid_3(iStack_68,uStack_6c);
                      if (iVar8 == 0) {
                        FUN_0ca4ef40(3,0,0x2ccdced4,0x2ccdccc0,0x2ce093a0);
                        FUN_0ca57f88(iStack_68);
                        goto LAB_0c92200c;
                      }
                    }
                    iStack_68 = iVar8;
                    func_0x0c595e30(uStack_58 + iStack_68,param_1 + uVar14,iVar11);
                    uVar13 = iVar11 + uVar14;
                    uStack_58 = uVar5;
                  }
                  uVar16 = uVar16 + uVar1;
                  sVar4 = (short)uVar15 - (short)uStack_40;
                  *(undefined1 *)(param_5 + uVar18 * 2 + 0x323) = uVar9;
                  param_5[uVar18 * 2 + 1] = sVar4;
                  param_5[uVar18 * 2 + 2] = uVar3;
                  param_5[uVar18 * 2 + 0x644] = uVar17;
                  param_5[uVar18 * 2 + 0x322] = sVar4;
                  param_5[uVar18 * 2 + 0x643] = sVar4;
                  uVar5 = *puVar7;
                  uVar18 = uVar18 + 1 & 0xffff;
                  uStack_40 = uVar15;
                  if (uVar10 < uVar5) goto LAB_0c921e56;
LAB_0c921e82:
                  uVar10 = (uint)*param_6;
                  uVar14 = uVar13;
                  goto LAB_0c921e8a;
                }
                uVar13 = uVar13 + 10;
                if (uVar5 <= uVar10) goto LAB_0c921e82;
LAB_0c921e56:
                if (param_3 <= uVar18) goto LAB_0c921e82;
                uVar14 = uVar13 + 0x23;
                uVar10 = uVar10 + 1;
              } while (uVar14 <= param_2);
            }
            FUN_0ca4ef40(3,0,0x2ccdceb0,0x2ccdccc0,0x2ce093a0);
            uVar10 = (uint)*param_6;
            uVar14 = uVar13;
          }
LAB_0c921e8a:
          if (uVar10 < 100) {
            *(uint *)(param_6 + uVar10 * 4 + 0x324) = uVar16;
            fVar19 = 0.0;
            if (1 < uVar16) {
              fVar19 = ((float)*(uint *)(param_6 + uVar10 * 4 + 0x194) * 1000.0) / (float)uVar16;
            }
            uVar16 = 0;
            uVar13 = uVar10 + 1;
            iVar8 = uVar10 * 4;
            uVar10 = uVar13 & 0xff;
            *(float *)(param_6 + iVar8 + 0x7d4) = fVar19;
            *param_6 = (byte)uVar13;
          }
          if (((int)param_2 <= (int)uVar14) || (param_3 <= uVar18)) goto joined_r0x0c921fa8;
          uVar13 = uVar14 + 8;
        } while (uVar13 <= param_2);
      }
      FUN_0ca4ef40(3,0,0x2ccdce88,0x2ccdccc0,0x2ce093a0);
joined_r0x0c921fa8:
      uVar17 = (undefined2)uVar18;
      if (uStack_58 == 0) {
        abStack_31[0] = 0;
        uVar9 = 0;
      }
      else {
        abStack_31[0] = 0;
        FUN_0c922eb4(uStack_58,abStack_31,auStack_3c);
        uVar13 = 0;
        uVar14 = 0;
        bVar12 = 0;
        uVar18 = 0;
        do {
          uVar10 = uVar18;
          if (abStack_31[0] <= uVar18) break;
          if (uVar13 == auStack_3c[0] * (uVar13 / auStack_3c[0])) {
            bVar2 = *(byte *)(iStack_68 + uVar13);
            uVar10 = uVar18 + 1;
            if (bVar12 < bVar2) {
              uVar14 = uVar13;
              bVar12 = bVar2;
            }
            *(byte *)((int)param_5 + uVar18 + 0x12c7) = bVar2;
          }
          uVar13 = uVar13 + 1;
          uVar18 = uVar10;
        } while (uVar13 != uStack_58);
        FUN_0c923278(param_5 + 0x963,auStack_3c[0],uVar14);
        uVar9 = (undefined1)uVar10;
      }
    }
    *param_5 = uVar17;
    param_5[0x321] = uVar17;
    param_5[0x642] = uVar17;
    *(undefined1 *)(param_5 + 0x963) = uVar9;
    *(uint *)(param_5 + 0x982) = uStack_58;
    FUN_0ca57f88(iStack_68);
    uVar6 = 0;
  }
  return uVar6;
}


