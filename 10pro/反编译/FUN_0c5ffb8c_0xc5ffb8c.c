// FUN_0c5ffb8c @ 0xc5ffb8c  (thumb)

void FUN_0c5ffb8c(int param_1,undefined1 *param_2,int param_3,byte *param_4)

{
  int *piVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  undefined1 *puVar21;
  uint uStack_44c;
  uint uStack_444;
  uint uStack_440;
  int iStack_43c;
  byte bStack_431;
  int iStack_430;
  uint uStack_42c;
  undefined1 auStack_428 [256];
  undefined1 auStack_328 [772];
  
  FUN_0c5fcf88(param_1 + 0xc,auStack_428);
  if (param_3 != 0) {
    uStack_42c = 0;
    iVar5 = FUN_0c5fd550(auStack_328,&uStack_42c);
    uVar14 = uStack_42c;
    if (-1 < iVar5) {
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(uStack_42c + 10);
      *(undefined4 *)(param_3 + 6) = *(undefined4 *)(uStack_42c + 0xe);
      uVar10 = *(undefined4 *)(uStack_42c + 0x12);
      *(undefined4 *)(param_3 + 10) = uVar10;
      uVar6 = *(undefined4 *)(uStack_42c + 0x16);
      *(undefined4 *)(param_3 + 0xe) = uVar6;
      *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(uStack_42c + 0x1a);
      *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(uStack_42c + 0x1c);
      *(undefined1 *)(param_3 + 0x2a) = *(undefined1 *)(uStack_42c + 0x20);
      *(undefined1 *)(param_3 + 0x2b) = *(undefined1 *)(uStack_42c + 0x21);
      *(undefined1 *)(param_3 + 0x2c) = *(undefined1 *)(uStack_42c + 0x22);
      *(undefined4 *)(param_3 + 0x85) = *(undefined4 *)(uStack_42c + 0x23);
      *(undefined1 *)(param_3 + 0x8e) = *(undefined1 *)(uStack_42c + 0x28);
      *(undefined2 *)(param_3 + 0x8f) = *(undefined2 *)(uStack_42c + 0x29);
      *(undefined4 *)(param_3 + 0x41) = *(undefined4 *)(uStack_42c + 0x2b);
      *(undefined4 *)(param_3 + 0x45) = *(undefined4 *)(uStack_42c + 0x2f);
      *(undefined4 *)(param_3 + 0x49) = *(undefined4 *)(uStack_42c + 0x33);
      *(undefined4 *)(param_3 + 0x4d) = *(undefined4 *)(uStack_42c + 0x37);
      *(undefined4 *)(param_3 + 0x51) = *(undefined4 *)(uStack_42c + 0x3b);
      *(undefined2 *)(param_3 + 0x57) = *(undefined2 *)(uStack_42c + 0x44);
      *(undefined4 *)(param_3 + 0x61) = *(undefined4 *)(uStack_42c + 0x46);
      *(undefined4 *)(param_3 + 0x91) = *(undefined4 *)(uStack_42c + 0x4a);
      *(undefined4 *)(param_3 + 0x61) = *(undefined4 *)(uStack_42c + 0x46);
      *(undefined4 *)(param_3 + 0x91) = *(undefined4 *)(uStack_42c + 0x4a);
      *(undefined4 *)(param_3 + 0x1d6) = *(undefined4 *)(uStack_42c + 0x56);
      *(undefined2 *)(param_3 + 0x1da) = *(undefined2 *)(uStack_42c + 0x5a);
      *(undefined1 *)(param_3 + 0x8d) = *(undefined1 *)(uStack_42c + 0x8b);
      *(uint *)(param_3 + 0x89) = (uint)*(byte *)(uStack_42c + 0x27);
      *(uint *)(param_3 + 0x95) = (uint)*(byte *)(uStack_42c + 0x4e);
      *(undefined2 *)(param_3 + 0x99) = *(undefined2 *)(uStack_42c + 0x7a);
      *(uint *)(param_3 + 0x9f) = (uint)*(byte *)(uStack_42c + 0x8d);
      uVar6 = FUN_0c5fd818(uVar6,uVar10,1000);
      *(undefined4 *)(param_3 + 0x7d) = uVar6;
      *(undefined1 *)(param_3 + 0x55) = *(undefined1 *)(uVar14 + 0x55);
      *(undefined1 *)(param_3 + 0xb6) = *(undefined1 *)(uVar14 + 0x3f);
      *(undefined1 *)(param_3 + 0xb7) = *(undefined1 *)(uVar14 + 0x40);
      *(undefined1 *)(param_3 + 0xb8) = *(undefined1 *)(uVar14 + 0x41);
      *(undefined1 *)(param_3 + 0xb9) = *(undefined1 *)(uVar14 + 0x42);
      *(undefined1 *)(param_3 + 0xba) = *(undefined1 *)(uVar14 + 0x43);
      *(undefined4 *)(param_3 + 0xb1) = *(undefined4 *)(uVar14 + 0x4f);
      *(undefined1 *)(param_3 + 0xb5) = *(undefined1 *)(uVar14 + 0x53);
      *(undefined2 *)(param_3 + 0xd4) = *(undefined2 *)(uVar14 + 0xaf);
      *(undefined1 *)(param_3 + 0x1ee) = *(undefined1 *)(uVar14 + 0xae);
      lv_dropdown_get_selected_str(uStack_42c);
    }
  }
  if (param_2 != (undefined1 *)0x0) {
    uVar14 = 0;
    iStack_430 = 0;
    iVar7 = FUN_0c5fd550(auStack_428,&iStack_430);
    iVar5 = iStack_430;
    if (-1 < iVar7) {
      iVar7 = iVar7 + -5;
      iVar11 = iStack_430 + 5;
      if (iVar7 < 1) {
        bStack_431 = 0;
        uStack_42c = 0;
        FUN_0c5fd4d4(0,&bStack_431,&uStack_42c);
        uVar20 = 0;
        uVar18 = 0;
        uStack_44c = 0;
        *param_4 = 0;
      }
      else {
        iVar8 = *(int *)(iStack_430 + 5);
        iVar15 = iVar8 * 9 + 0xd;
        while( true ) {
          if ((iVar15 < 0) || (iVar7 < iVar15)) {
            FUN_0c130d20(3,0x2cc02924,0x2cbb0254,0x2cd4570c,iVar15);
            return;
          }
          if (iVar7 <= iVar15) break;
          piVar1 = (int *)(iVar11 + iVar15);
          iVar15 = *piVar1 * 9 + 0xd + iVar15;
          iVar8 = iVar8 + *piVar1;
        }
        uVar14 = 0;
        bStack_431 = 0;
        uStack_42c = 0;
        FUN_0c5fd4d4(iVar8,&bStack_431,&uStack_42c);
        uVar20 = (uint)bStack_431;
        *param_4 = 0;
        if (uVar20 == 0) {
          uVar14 = 0;
          uVar18 = 0;
          uStack_44c = 0;
        }
        else {
          bVar3 = false;
          iStack_43c = 0;
          uVar18 = 0;
          uVar9 = 0;
          uStack_444 = 0;
          uStack_440 = 0;
          uStack_44c = 0;
          bVar4 = false;
          iVar8 = 0;
          do {
            iVar15 = iVar8 + 0xd;
            puVar19 = (uint *)(iVar11 + iVar8);
            if ((char)puVar19[2] < '\0') {
              if (((byte)puVar19[2] & 0x7f) < 0x22) {
                bVar4 = true;
              }
            }
            else {
              *(int *)(param_4 + (uint)*param_4 * 4 + 0x194) =
                   *(int *)(param_4 + (uint)*param_4 * 4 + 0x194) + *(int *)(iVar11 + iVar8);
              bVar4 = false;
            }
            if ((*puVar19 != 0) && (uVar9 < uVar20)) {
              pbVar12 = (byte *)(iVar8 + 0x12 + iVar5);
              puVar21 = param_2 + uVar9;
              uVar13 = uVar14;
              uVar17 = 0;
              do {
                while( true ) {
                  uVar14 = (uint)pbVar12[1];
                  puVar21[1] = pbVar12[1];
                  iStack_43c = iStack_43c + (uint)(*pbVar12 >> 4);
                  if (uVar14 != 0) {
                    if (uVar18 < uVar14) {
                      uVar18 = uVar14;
                      uStack_44c = uVar13;
                    }
                    uStack_444 = uStack_444 + uVar14;
                    uStack_440 = uStack_440 + 1;
                  }
                  if ((!bVar3) && (uVar13 != uStack_42c * (uVar13 / uStack_42c))) break;
                  uVar9 = uVar9 + 1 & 0xff;
                  if (uVar20 <= uVar9) {
                    bVar3 = true;
                    uVar9 = uVar20 - 1 & 0xff;
                  }
                  pbVar12 = pbVar12 + 9;
                  if (*puVar19 <= uVar17 + 1) {
LAB_0c5fff3c:
                    uVar14 = uVar13 + 1;
                    iVar15 = iVar15 + (uVar17 + 1) * 9;
                    goto LAB_0c5ffe66;
                  }
                  puVar21 = param_2 + uVar9;
                  uVar13 = uVar13 + 1;
                  uVar17 = uVar17 + 1;
                }
                uVar16 = uVar17 + 1;
                uVar14 = uVar13 + 1;
                pbVar12 = pbVar12 + 9;
                if (*puVar19 <= uVar16) goto LAB_0c5fff3c;
                uVar13 = uVar14;
                uVar17 = uVar16;
              } while (uVar9 < uVar20);
              iVar15 = iVar15 + uVar16 * 9;
            }
LAB_0c5ffe66:
            if (bVar4) {
              bVar2 = *param_4;
              uVar13 = (uint)bVar2;
              if (uVar13 < 100) {
                if ((puVar19[2] & 0x7f) == 2) {
                  iVar8 = 0;
                }
                else {
                  iVar8 = uVar13 + 1;
                }
                *(int *)(param_4 + uVar13 * 4 + 4) = iVar8;
                uVar17 = *puVar19;
                *(int *)(param_4 + uVar13 * 4 + 0x4b4) = iStack_43c;
                *(uint *)(param_4 + uVar13 * 4 + 0x194) =
                     *(int *)(param_4 + uVar13 * 4 + 0x194) + uVar17;
                if (uStack_440 != 0) {
                  uStack_440 = uStack_444 / uStack_440;
                }
                uVar17 = uStack_440;
                iStack_43c = 0;
                uStack_444 = 0;
                uStack_440 = 0;
                *(uint *)(param_4 + uVar13 * 4 + 0x644) = uVar17;
                *param_4 = bVar2 + 1;
              }
            }
          } while ((iVar15 < iVar7) && (iVar8 = iVar15, uVar9 < uVar20));
          if (!bVar3) {
            uVar20 = uVar9;
          }
        }
      }
      *(uint *)(param_2 + 0x40) = uVar14;
      *param_2 = (char)uVar20;
      param_2[0x44] = 0xff;
      FUN_0c5fd878(param_2,uStack_42c,uStack_44c,uVar18);
      lv_dropdown_get_selected_str(iStack_430);
    }
  }
  return;
}


