// FUN_0c5fdaa0 @ 0xc5fdaa0  (thumb)

void FUN_0c5fdaa0(int param_1,byte *param_2,int param_3,byte *param_4)

{
  int *piVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uStack_458;
  uint uStack_454;
  uint uStack_450;
  uint uStack_44c;
  byte bStack_431;
  int iStack_430;
  uint uStack_42c;
  undefined1 auStack_428 [256];
  undefined1 auStack_328 [772];
  
  FUN_0c5fcf88(param_1 + 0xc,auStack_428);
  if (param_3 != 0) {
    uStack_42c = 0;
    iVar5 = FUN_0c5fd550(auStack_328,&uStack_42c);
    if (-1 < iVar5) {
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(uStack_42c + 7);
      *(undefined4 *)(param_3 + 6) = *(undefined4 *)(uStack_42c + 0xb);
      *(undefined4 *)(param_3 + 10) = *(undefined4 *)(uStack_42c + 0xf);
      *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(uStack_42c + 0x13);
      *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(uStack_42c + 0x15);
      *(undefined2 *)(param_3 + 0x26) = *(undefined2 *)(uStack_42c + 0x1b);
      *(undefined2 *)(param_3 + 0x28) = *(undefined2 *)(uStack_42c + 0x19);
      *(undefined1 *)(param_3 + 0x2a) = *(undefined1 *)(uStack_42c + 0x1d);
      *(undefined1 *)(param_3 + 0x2b) = *(undefined1 *)(uStack_42c + 0x1e);
      *(undefined1 *)(param_3 + 0x2c) = *(undefined1 *)(uStack_42c + 0x1f);
      *(undefined4 *)(param_3 + 0x85) = *(undefined4 *)(uStack_42c + 0x20);
      *(undefined1 *)(param_3 + 0x8e) = *(undefined1 *)(uStack_42c + 0x25);
      *(undefined2 *)(param_3 + 0x8f) = *(undefined2 *)(uStack_42c + 0x26);
      *(undefined4 *)(param_3 + 0x41) = *(undefined4 *)(uStack_42c + 0x28);
      *(undefined4 *)(param_3 + 0x45) = *(undefined4 *)(uStack_42c + 0x2c);
      *(undefined4 *)(param_3 + 0x49) = *(undefined4 *)(uStack_42c + 0x30);
      *(undefined4 *)(param_3 + 0x4d) = *(undefined4 *)(uStack_42c + 0x34);
      *(undefined4 *)(param_3 + 0x51) = *(undefined4 *)(uStack_42c + 0x38);
      *(undefined2 *)(param_3 + 0x57) = *(undefined2 *)(uStack_42c + 0x41);
      *(undefined4 *)(param_3 + 0x61) = *(undefined4 *)(uStack_42c + 0x48);
      *(undefined4 *)(param_3 + 0x91) = *(undefined4 *)(uStack_42c + 0x4c);
      *(undefined1 *)(param_3 + 0x56) = *(undefined1 *)(uStack_42c + 0x56);
      *(undefined1 *)(param_3 + 0x55) = *(undefined1 *)(uStack_42c + 0x57);
      *(undefined4 *)(param_3 + 0x1d6) = *(undefined4 *)(uStack_42c + 0x58);
      *(undefined2 *)(param_3 + 0x1da) = *(undefined2 *)(uStack_42c + 0x5c);
      *(undefined2 *)(param_3 + 0x1e8) = *(undefined2 *)(uStack_42c + 0x5e);
      *(uint *)(param_3 + 0x89) = (uint)*(byte *)(uStack_42c + 0x24);
      *(uint *)(param_3 + 0x95) = (uint)*(byte *)(uStack_42c + 0x50);
      *(undefined2 *)(param_3 + 0x99) = *(undefined2 *)(uStack_42c + 0x60);
      *(uint *)(param_3 + 0x9f) = (uint)*(byte *)(uStack_42c + 99);
      *(undefined1 *)(param_3 + 0xb6) = *(undefined1 *)(uStack_42c + 0x3c);
      *(undefined1 *)(param_3 + 0xb7) = *(undefined1 *)(uStack_42c + 0x3d);
      *(undefined1 *)(param_3 + 0xb8) = *(undefined1 *)(uStack_42c + 0x3e);
      *(undefined1 *)(param_3 + 0xb9) = *(undefined1 *)(uStack_42c + 0x3f);
      *(undefined1 *)(param_3 + 0xba) = *(undefined1 *)(uStack_42c + 0x40);
      *(undefined4 *)(param_3 + 0xb1) = *(undefined4 *)(uStack_42c + 0x51);
      *(undefined1 *)(param_3 + 0xb5) = *(undefined1 *)(uStack_42c + 0x55);
      *(undefined2 *)(param_3 + 0xd4) = *(undefined2 *)(uStack_42c + 0x65);
      *(undefined4 *)(param_3 + 0x6d) = *(undefined4 *)(uStack_42c + 0x43);
      *(uint *)(param_3 + 0x69) = (uint)*(byte *)(uStack_42c + 0x47);
      *(undefined1 *)(param_3 + 0x1ee) = *(undefined1 *)(uStack_42c + 100);
      lv_dropdown_get_selected_str();
    }
  }
  if (param_2 != (byte *)0x0) {
    iStack_430 = 0;
    iVar6 = FUN_0c5fd550(auStack_428,&iStack_430);
    iVar5 = iStack_430;
    if (-1 < iVar6) {
      iVar6 = iVar6 + -3;
      iVar9 = iStack_430 + 3;
      if (iVar6 < 1) {
        bStack_431 = 0;
        uStack_42c = 0;
        FUN_0c5fd4d4(0,&bStack_431,&uStack_42c);
        uStack_458 = uStack_42c;
        uVar19 = 0;
        uVar17 = 0;
        bVar12 = 0;
        uStack_454 = 0;
        *param_4 = 0;
      }
      else {
        iVar7 = *(int *)(iStack_430 + 3);
        iVar15 = iVar7 * 3 + 9;
        while( true ) {
          if ((iVar15 < 0) || (iVar6 < iVar15)) {
            FUN_0c130d20(3,0x2cc02924,0x2cbb0254,0x2cd45658,iVar15);
            return;
          }
          if (iVar6 <= iVar15) break;
          piVar1 = (int *)(iVar9 + iVar15);
          iVar15 = *piVar1 * 3 + 9 + iVar15;
          iVar7 = iVar7 + *piVar1;
        }
        uVar16 = 0;
        bStack_431 = 0;
        uStack_42c = 0;
        FUN_0c5fd4d4(iVar7,&bStack_431,&uStack_42c);
        uVar4 = uStack_42c;
        uVar13 = (uint)bStack_431;
        uStack_458 = uStack_42c;
        *param_4 = 0;
        if (uVar13 == 0) {
          uVar17 = 0;
          uVar19 = 0;
          uStack_454 = 0;
          bVar12 = bStack_431;
        }
        else {
          iVar7 = 0;
          iVar15 = 0;
          uVar17 = 0;
          iVar20 = 0;
          uVar19 = 0;
          uStack_450 = 0;
          uStack_44c = 0;
          uStack_454 = 0;
          bVar3 = false;
          do {
            puVar8 = (uint *)(iVar9 + iVar20);
            FUN_0c5fd7c0(0,0,1);
            uVar11 = *(uint *)(iVar9 + iVar20);
            if ((uVar11 != 0) && (uVar16 < uVar13)) {
              uVar10 = 0;
              pbVar14 = (byte *)(iVar20 + 0xc + iVar5);
              iVar21 = iVar15 + 1;
              do {
                while( true ) {
                  uVar18 = uVar17;
                  *(ushort *)(param_2 + (uVar16 + 0x24) * 2 + 2) = (ushort)pbVar14[2];
                  uVar17 = (uint)pbVar14[1];
                  param_2[uVar16 + 1] = pbVar14[1];
                  iVar7 = iVar7 + (*pbVar14 & 0xf);
                  iVar15 = uVar10 + iVar21;
                  if (uVar17 != 0) {
                    if (uVar19 < uVar17) {
                      uVar19 = uVar17;
                      uStack_454 = uVar18;
                    }
                    uStack_450 = uStack_450 + uVar17;
                    uStack_44c = uStack_44c + 1;
                  }
                  if ((bVar3) || (uVar18 == uVar4 * (uVar18 / uVar4))) break;
                  uVar10 = uVar10 + 1;
                  uVar11 = *puVar8;
                  pbVar14 = pbVar14 + 3;
                  if ((uVar11 <= uVar10) || (uVar17 = uVar18 + 1, uVar13 <= uVar16))
                  goto LAB_0c5fdd4e;
                }
                uVar16 = uVar16 + 1 & 0xff;
                if (uVar13 <= uVar16) {
                  bVar3 = true;
                  uVar16 = uVar13 - 1 & 0xff;
                }
                uVar10 = uVar10 + 1;
                uVar11 = *puVar8;
                uVar17 = uVar18 + 1;
                pbVar14 = pbVar14 + 3;
              } while (uVar10 < uVar11);
LAB_0c5fdd4e:
              uVar17 = uVar18 + 1;
            }
            if ((char)puVar8[2] < '\0') {
              bVar12 = (byte)puVar8[2] & 0x7f;
              if (bVar12 < 0x22) {
                bVar2 = *param_4;
                uVar11 = (uint)bVar2;
                if (bVar12 == 2) {
                  iVar21 = 0;
                }
                else {
                  iVar21 = uVar11 + 1;
                }
                if (iVar15 == 0) {
                  iVar7 = 0;
                }
                *(int *)(param_4 + uVar11 * 4 + 4) = iVar21;
                *(int *)(param_4 + uVar11 * 4 + 0x644) = iVar7;
                if (uStack_44c != 0) {
                  uStack_44c = uStack_450 / uStack_44c;
                }
                *(uint *)(param_4 + uVar11 * 4 + 0x4b4) = uStack_44c;
                *(uint *)(param_4 + uVar11 * 4 + 0x194) =
                     *(int *)(param_4 + uVar11 * 4 + 0x194) + *puVar8;
                *param_4 = bVar2 + 1;
                if (-1 < (char)puVar8[2]) {
                  iVar15 = 0;
                  uVar11 = *puVar8;
                  uStack_450 = 0;
                  uStack_44c = 0;
                  iVar7 = iVar15;
                  goto LAB_0c5fdd5c;
                }
                iVar7 = 0;
                uVar11 = *puVar8;
                iVar15 = 0;
                uStack_450 = 0;
                uStack_44c = 0;
              }
            }
            else {
LAB_0c5fdd5c:
              *(uint *)(param_4 + (uint)*param_4 * 4 + 0x194) =
                   *(int *)(param_4 + (uint)*param_4 * 4 + 0x194) + uVar11;
              uVar11 = *puVar8;
            }
            iVar20 = uVar11 * 3 + iVar20 + 9;
          } while ((iVar20 < iVar6) && (uVar16 < uVar13));
          if (!bVar3) {
            uVar13 = uVar16;
          }
          bVar12 = (byte)uVar13;
        }
      }
      param_2[0x48] = bVar12;
      *param_2 = bVar12;
      *(uint *)(param_2 + 0x40) = uVar17;
      *(uint *)(param_2 + 0xc4) = uVar17;
      param_2[0x44] = 0xff;
      FUN_0c5fd878(param_2,uStack_458,uStack_454,uVar19);
      lv_dropdown_get_selected_str(iStack_430);
    }
  }
  return;
}


