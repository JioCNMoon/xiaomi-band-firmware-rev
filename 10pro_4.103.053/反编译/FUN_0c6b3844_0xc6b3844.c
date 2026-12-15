// FUN_0c6b3844 @ 0xc6b3844  (thumb)

void FUN_0c6b3844(int param_1,undefined4 param_2,undefined4 *param_3)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  undefined4 uVar8;
  short *psVar9;
  undefined4 uVar10;
  int iVar11;
  byte *pbVar12;
  undefined4 uVar13;
  char *pcVar14;
  short *psVar15;
  char *pcVar16;
  int iVar17;
  short *psVar18;
  short *psVar19;
  uint uVar20;
  short *psVar21;
  undefined1 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined4 uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  uint uStack_38;
  short *psStack_34;
  undefined1 *puStack_30;
  short *psStack_2c;
  
  puVar4 = (undefined4 *)func_0x0c596660(0x34);
  if (puVar4 == (undefined4 *)0x0) {
    uStack_60 = 0x2cdd08a8;
    FUN_0ca4ef40(3,0,0x2cc697a0,0x2cc68e54);
    return;
  }
  func_0x0c595e00(puVar4,0,0x34);
  *(undefined4 **)(param_1 + 0x44) = puVar4;
  iVar5 = FUN_0c6ae2d4();
  puVar4[4] = iVar5;
  if (iVar5 == 0) {
    uStack_60 = 0x2cdd08a8;
    FUN_0ca4ef40(3,0,0x2cc697d4,0x2cc68e54);
  }
  else {
    *puVar4 = param_2;
    if (param_3 == (undefined4 *)0x0) {
      func_0x0c596e18(puVar4 + 5,0,0x20);
      *(undefined2 *)((int)puVar4 + 0x2a) = 0x203;
      uStack_50 = 2;
      uStack_54 = 3;
      uStack_38 = 7;
      uStack_5c = 0;
      uStack_58 = 0;
    }
    else {
      uVar8 = param_3[1];
      uVar10 = param_3[2];
      uVar13 = param_3[3];
      puVar4[5] = *param_3;
      puVar4[6] = uVar8;
      puVar4[7] = uVar10;
      puVar4[8] = uVar13;
      uVar8 = param_3[5];
      uVar10 = param_3[6];
      uVar13 = param_3[7];
      puVar4[9] = param_3[4];
      puVar4[10] = uVar8;
      puVar4[0xb] = uVar10;
      puVar4[0xc] = uVar13;
      uStack_38 = FUN_0c6b6ec0(*(undefined1 *)((int)param_3 + 0x16),
                               *(undefined1 *)((int)param_3 + 0x17));
      uStack_5c = (uint)*(byte *)((int)puVar4 + 0x15);
      uStack_58 = (uint)*(byte *)(puVar4 + 5);
      uStack_54 = (uint)*(byte *)((int)puVar4 + 0x2a);
      uStack_50 = (uint)*(byte *)((int)puVar4 + 0x2b);
    }
    uStack_60 = 0x2cdd08a8;
    FUN_0ca4ef40(6,0,0x2cc69810,0x2cc68e54);
    puVar4[1] = 8;
    iVar5 = (**(code **)(iRam200eb21c + 0x14))();
    if (iVar5 == 0) {
      uStack_60 = 0x2cdd0890;
      FUN_0ca4ef40(4,0,0x2cc6985c,0x2cc68e54);
    }
    else {
      psStack_34 = (short *)func_0x0c596660(iVar5 << 1);
      if (psStack_34 == (short *)0x0) {
        uStack_60 = 0x2cdd0890;
        FUN_0ca4ef40(4,0,0x2cc69870,0x2cc68e54);
      }
      else {
        iVar5 = (**(code **)(iRam200eb21c + 0x20))(psStack_34,iVar5 << 1,4);
        uVar2 = uStack_38;
        if (iVar5 == 0) {
          uStack_60 = 0x2cdd0890;
          FUN_0ca4ef40(4,0,0x2cc6985c,0x2cc68e54);
          func_0x0c596b38(psStack_34);
        }
        else {
          if (iVar5 != 1) {
            psVar9 = psStack_34;
            puVar22 = (undefined1 *)0x0;
            do {
              puStack_30 = puVar22;
              iVar17 = 0;
              psVar18 = psVar9 + 1;
              sVar1 = *psVar18;
              psVar15 = (short *)0x2cdd08c0;
              do {
                psVar19 = psVar18;
                puVar22 = puStack_30;
                if (sVar1 == *psVar15) goto LAB_0c6b394a;
                iVar17 = iVar17 + 1;
                psVar15 = psVar15 + 1;
              } while (iVar17 != 0x17);
              iVar17 = 0x7fffffff;
LAB_0c6b394a:
              do {
                iVar11 = 0;
                psVar15 = (short *)0x2cdd08c0;
                do {
                  psVar21 = psVar19;
                  if (*psVar9 == *psVar15) {
                    if (iVar11 <= iVar17) goto LAB_0c6b3986;
                    goto LAB_0c6b396c;
                  }
                  iVar11 = iVar11 + 1;
                  psVar15 = psVar15 + 1;
                } while (iVar11 != 0x17);
                if (0x7ffffffe < iVar17) break;
LAB_0c6b396c:
                puVar22 = puVar22 + -1;
                *psVar19 = *psVar9;
                psVar19 = psVar19 + -1;
                psVar9 = psVar9 + -1;
                psVar21 = psStack_34;
              } while (puVar22 != (undefined1 *)0xffffffff);
LAB_0c6b3986:
              *psVar21 = sVar1;
              psVar9 = psVar18;
              puVar22 = puStack_30 + 1;
              puStack_3c = puVar4;
            } while (psVar18 != psStack_34 + (iVar5 - 2U & 0xffff) + 1);
          }
          psStack_2c = psStack_34 + iVar5;
          psVar9 = psStack_34;
          puVar23 = &uStack_60;
          uStack_44 = param_2;
          puStack_40 = puVar4;
          do {
            psVar18 = psVar9 + 1;
            iVar5 = (**(code **)(iRam200eb21c + 0x80))(*psVar9);
            puVar24 = puVar23;
            if (iVar5 != 0) {
              puVar6 = (undefined4 *)func_0x0c596660(iVar5 << 2);
              puVar4 = puStack_40;
              param_2 = uStack_44;
              if (puVar6 == (undefined4 *)0x0) {
                *puVar23 = 0x2cdd0890;
                FUN_0ca4ef40(4,0,0x2cc69870,0x2cc68e54);
                func_0x0c596b38(psStack_34);
                goto LAB_0c6b3ac0;
              }
              puVar22 = (undefined1 *)(**(code **)(iRam200eb21c + 0x84))(*psVar9,puVar6,iVar5);
              if ((puVar22 == (undefined1 *)0x0) ||
                 (puStack_30 = puVar22, uStack_38 = (**(code **)(iRam200eb21c + 4))(*psVar9),
                 uStack_38 == 0)) {
                func_0x0c596b38(puVar6);
              }
              else {
                iVar5 = -((uint)(puStack_30 + 7) & 0xfffffff8);
                pcVar16 = (char *)((int)puVar23 + iVar5 + 0x18);
                func_0x0c595e00(pcVar16,0);
                puVar4 = puVar6 + -1;
                pcVar14 = pcVar16 + (int)puStack_30;
                puStack_30 = (undefined1 *)puVar23;
                puStack_3c = puVar6;
                uVar20 = 0;
                do {
                  puVar4 = puVar4 + 1;
                  pbVar12 = (byte *)*puVar4;
                  if ((((pbVar12 != (byte *)0x0) && (*pbVar12 == uVar2)) && (*pcVar16 == '\0')) &&
                     (iVar17 = (**(code **)(pbVar12 + 0x38))(), iVar17 != 0)) {
                    uVar20 = uVar20 + 1;
                    *pcVar16 = '\x01';
                  }
                  puVar24 = (undefined4 *)puStack_30;
                  pcVar16 = pcVar16 + 1;
                } while (pcVar14 != pcVar16);
                func_0x0c596b38(puStack_3c);
                if (0 < (int)uVar20) {
                  puVar7 = (uint *)func_0x0c5971d0(puStack_40 + 1);
                  func_0x0c595e00(puVar7,0,8);
                  uVar3 = uStack_38;
                  *puVar7 = (uint)*(ushort *)(uStack_38 + 0x14);
                  puVar7[1] = uVar20;
                  *(uint *)((int)puVar23 + iVar5 + 8) = uVar20;
                  *(uint *)((int)puVar23 + iVar5 + 4) = (uint)*(ushort *)(uVar3 + 0x14);
                  *(undefined4 *)((int)puVar23 + iVar5) = 0x2cdd0890;
                  FUN_0ca4ef40(6,0,0x2cc69888,0x2cc68e54);
                }
              }
            }
            puVar4 = puStack_40;
            param_2 = uStack_44;
            psVar9 = psVar18;
            puVar23 = puVar24;
          } while (psVar18 != psStack_2c);
          func_0x0c596b38(psStack_34);
        }
      }
    }
LAB_0c6b3ac0:
    FUN_0c6b3754(param_2,puVar4);
  }
  return;
}


