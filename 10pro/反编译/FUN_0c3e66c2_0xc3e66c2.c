// FUN_0c3e66c2 @ 0xc3e66c2  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c3e66c2(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint *puVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uStack_8c;
  uint uStack_80;
  uint *puStack_7c;
  uint *puStack_78;
  uint *puStack_74;
  uint *puStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  uint *puStack_5c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  
  if (*(char *)(param_1 + 0xa0) == '\0') {
    return;
  }
  if (cRam2010a15b == '\0') {
    return;
  }
  if (cRam2010a157 == -1) {
    return;
  }
  if (param_2 == 0x2cd4643c) {
    FUN_0c130d20(6,0x2cb8042c,0x2cb7ffb0,param_4[2],*(undefined1 *)param_4,
                 *(undefined1 *)(param_4 + 2));
    FUN_0c3e60a0(param_1,param_4);
  }
  else if (param_2 == 0x2ccdb8c8) {
    FUN_0c3e5288(param_1,param_4[3],*param_4,param_4[1],param_4[2],param_4[3]);
  }
  else if (param_2 == 0x2ccf2fc4) {
    if (param_3 == 0) {
      uVar27 = *(int *)(param_1 + 0x54) + 1;
      *(uint *)(param_1 + 0x54) = uVar27;
      puVar17 = (undefined4 *)
                (*(int *)(param_1 + 0x4c) +
                (uVar27 - *(uint *)(param_1 + 0x50) * (uVar27 / *(uint *)(param_1 + 0x50))) * 0x28);
    }
    else {
      if (param_3 == 1) {
        uVar25 = *(uint *)(param_1 + 0x28);
        uVar3 = *(int *)(param_1 + 0x2c) + 1;
        uVar27 = uVar3 / uVar25;
        iVar14 = *(int *)(param_1 + 0x24);
        *(uint *)(param_1 + 0x2c) = uVar3;
      }
      else {
        if (param_3 != 2) goto LAB_0c3e6722;
        uVar25 = *(uint *)(param_1 + 0x3c);
        uVar3 = *(int *)(param_1 + 0x40) + 1;
        uVar27 = uVar3 / uVar25;
        iVar14 = *(int *)(param_1 + 0x38);
        *(uint *)(param_1 + 0x40) = uVar3;
      }
      puVar17 = (undefined4 *)(iVar14 + (uVar3 - uVar25 * uVar27) * 0x28);
    }
    if (puVar17 != (undefined4 *)0x0) {
      uVar5 = param_4[1];
      uVar7 = param_4[2];
      uVar15 = param_4[3];
      *puVar17 = *param_4;
      puVar17[1] = uVar5;
      puVar17[2] = uVar7;
      puVar17[3] = uVar15;
      uVar5 = param_4[5];
      uVar7 = param_4[6];
      uVar15 = param_4[7];
      puVar17[4] = param_4[4];
      puVar17[5] = uVar5;
      puVar17[6] = uVar7;
      puVar17[7] = uVar15;
      uVar5 = param_4[9];
      puVar17[8] = param_4[8];
      puVar17[9] = uVar5;
    }
  }
  else if (param_2 == 0x2cd46484) {
    if ((*(char *)(param_4 + 1) != '\x01') && (*(int *)(iRam2010bcfc + 0x80) != 0)) {
      FUN_0c3e6580(*param_4,*(undefined1 *)((int)param_4 + 0x16));
    }
  }
  else if (param_2 == 0x2cd1133c) {
    if (cRam2010bd10 == '\0') {
      return;
    }
    if (*(short *)(param_4 + 2) != 1) goto LAB_0c3e672a;
    FUN_0c3e4788(param_1);
  }
  else if (param_2 == 0x2ccf2e2c) {
    uVar27 = *(int *)(param_1 + 0x68) + 1;
    *(uint *)(param_1 + 0x68) = uVar27;
    puVar17 = (undefined4 *)
              (*(int *)(param_1 + 0x60) +
              (uVar27 - *(uint *)(param_1 + 100) * (uVar27 / *(uint *)(param_1 + 100))) * 0x18);
    if (puVar17 != (undefined4 *)0x0) {
      uVar5 = param_4[1];
      uVar7 = param_4[2];
      uVar15 = param_4[3];
      *puVar17 = *param_4;
      puVar17[1] = uVar5;
      puVar17[2] = uVar7;
      puVar17[3] = uVar15;
      uVar5 = param_4[5];
      puVar17[4] = param_4[4];
      puVar17[5] = uVar5;
    }
  }
LAB_0c3e6722:
  if (cRam2010bd10 == '\0') {
    return;
  }
LAB_0c3e672a:
  uStack_48 = *(uint *)(param_1 + 100);
  uVar27 = *(uint *)(param_1 + 0x68);
  uStack_44 = *(uint *)(param_1 + 0x6c);
  puVar8 = (uint *)(uint)bRam2010bd02;
  if (puVar8 == (uint *)0x0) {
    if (uVar27 < uStack_44 + uStack_48) {
LAB_0c3e6ba8:
      if (uVar27 - uStack_44 != -1) {
LAB_0c3e6bb2:
        do {
          puVar17 = (undefined4 *)
                    (*(int *)(param_1 + 0x60) +
                    (uStack_44 - uStack_48 * (uStack_44 / uStack_48)) * 0x18);
          FUN_0c3e55cc(0,0,param_1,puVar17[3],*puVar17,puVar17[1],puVar17[2],puVar17[3],puVar17[4],
                       puVar17[5],0,0);
          uStack_48 = *(uint *)(param_1 + 100);
          uVar27 = *(uint *)(param_1 + 0x68);
          iVar14 = *(int *)(param_1 + 0x6c);
          if (uVar27 < iVar14 + uStack_48) {
            if (uVar27 - iVar14 == -1) {
              if (uVar27 < iVar14 + uStack_48) {
                return;
              }
            }
            else {
              uStack_44 = iVar14 + 1;
              *(uint *)(param_1 + 0x6c) = uStack_44;
              if (uVar27 < uStack_48 + uStack_44) goto LAB_0c3e6ba8;
            }
LAB_0c3e6c5a:
            uStack_44 = (uVar27 + 1) - uStack_48;
            *(uint *)(param_1 + 0x6c) = uStack_44;
            uVar27 = uStack_48;
          }
          else if (uVar27 == 0xffffffff) {
            if (iVar14 == 0) {
              return;
            }
            uStack_44 = iVar14 + 1;
            *(uint *)(param_1 + 0x6c) = uStack_44;
            uVar27 = uStack_44;
          }
          else {
            uVar3 = uVar27 + 1;
            uStack_44 = uVar3 - uStack_48;
            *(uint *)(param_1 + 0x6c) = uStack_44;
            uVar25 = uVar3;
            if (uStack_48 != 0) {
              uStack_44 = uStack_44 + 1;
              *(uint *)(param_1 + 0x6c) = uStack_44;
              uVar25 = uStack_48 + uStack_44;
            }
            if (uVar27 < uVar25) goto LAB_0c3e6ba8;
            uStack_44 = uVar3 - uStack_48;
            *(uint *)(param_1 + 0x6c) = uStack_44;
            uVar27 = uStack_48;
          }
          if (uVar27 == 0) {
            return;
          }
        } while( true );
      }
    }
    else {
      if (uVar27 != 0xffffffff) goto LAB_0c3e6c5a;
      if (uStack_44 != 0) goto LAB_0c3e6bb2;
    }
    return;
  }
  uVar25 = uStack_44 + uStack_48;
joined_r0x0c3e6748:
  if ((uVar25 <= uVar27) && (uVar27 != 0xffffffff)) {
    uVar25 = uVar27 + 1;
    *(uint *)(param_1 + 0x6c) = uVar25 - uStack_48;
    uStack_44 = uVar25 - uStack_48;
  }
LAB_0c3e6766:
  iStack_60 = uVar27 - uStack_44;
  if (iStack_60 == -1) {
    return;
  }
  uVar9 = *(uint *)(param_1 + 0x28);
  uVar3 = *(uint *)(param_1 + 0x30);
  uVar16 = *(uint *)(param_1 + 0x2c);
  uVar24 = uVar3 + uVar9;
  if ((uVar24 <= uVar16) && (uVar16 != 0xffffffff)) {
    uVar24 = uVar16 + 1;
    uVar3 = uVar24 - uVar9;
    *(uint *)(param_1 + 0x30) = uVar3;
  }
  iStack_64 = uVar16 - uVar3;
  if (iStack_64 == -1) {
    return;
  }
  uVar10 = *(uint *)(param_1 + 0x3c);
  uVar6 = *(uint *)(param_1 + 0x44);
  puVar18 = *(uint **)(param_1 + 0x40);
  puVar23 = (uint *)(uVar6 + uVar10);
  if ((puVar23 <= puVar18) && (puVar18 != (uint *)0xffffffff)) {
    puVar23 = (uint *)((int)puVar18 + 1);
    uVar6 = (int)puVar23 - uVar10;
    *(uint *)(param_1 + 0x44) = uVar6;
  }
  iStack_68 = (int)puVar18 - uVar6;
  if (iStack_68 == -1) {
    return;
  }
  uStack_40 = *(uint *)(param_1 + 0x58);
  uVar19 = *(uint *)(param_1 + 0x50);
  uVar11 = *(uint *)(param_1 + 0x54);
  uVar22 = uStack_40 + uVar19;
  if ((uVar22 <= uVar11) && (uVar11 != 0xffffffff)) {
    uVar22 = uVar11 + 1;
    uStack_40 = uVar22 - uVar19;
    *(uint *)(param_1 + 0x58) = uStack_40;
  }
  iStack_6c = uVar11 - uStack_40;
  if (iStack_6c == -1) {
    return;
  }
  if ((uVar27 < uVar25) || (uVar27 == 0xffffffff)) {
    puVar2 = *(uint **)(param_1 + 0x60);
LAB_0c3e6a40:
    puStack_70 = puVar2 + (uStack_44 - uStack_48 * (uStack_44 / uStack_48)) * 6;
    puStack_5c = puVar8;
  }
  else {
    puVar2 = *(uint **)(param_1 + 0x60);
    uStack_44 = (uVar27 + 1) - uStack_48;
    iStack_60 = uStack_48 - 1;
    *(uint *)(param_1 + 0x6c) = uStack_44;
    if (uStack_48 != 0) goto LAB_0c3e6a40;
    puStack_5c = (uint *)0x0;
    puStack_70 = puVar2;
  }
  if ((uVar16 < uVar24) || (uVar16 == 0xffffffff)) {
    puStack_74 = *(uint **)(param_1 + 0x24);
LAB_0c3e6a22:
    puStack_74 = puStack_74 + (uVar3 - uVar9 * (uVar3 / uVar9)) * 10;
    puVar2 = puVar8;
  }
  else {
    puStack_74 = *(uint **)(param_1 + 0x24);
    uVar3 = (uVar16 + 1) - uVar9;
    iStack_64 = (uVar9 - (uVar16 + 1)) + uVar16;
    if (iStack_64 == -1) {
      puVar2 = (uint *)0x0;
    }
    *(uint *)(param_1 + 0x30) = uVar3;
    if (iStack_64 != -1) goto LAB_0c3e6a22;
  }
  if ((puVar18 < puVar23) || (puVar18 == (uint *)0xffffffff)) {
    puVar12 = *(uint **)(param_1 + 0x38);
LAB_0c3e6a04:
    puStack_78 = puVar12 + (uVar6 - uVar10 * (uVar6 / uVar10)) * 10;
    puVar23 = puVar8;
  }
  else {
    puVar12 = *(uint **)(param_1 + 0x38);
    uVar6 = ((int)puVar18 + 1) - uVar10;
    iStack_68 = (uVar10 - ((int)puVar18 + 1)) + (int)puVar18;
    if (iStack_68 == -1) {
      puVar23 = (uint *)0x0;
    }
    *(uint *)(param_1 + 0x44) = uVar6;
    puStack_78 = puVar12;
    if (iStack_68 != -1) goto LAB_0c3e6a04;
  }
  if ((uVar11 < uVar22) || (uVar11 == 0xffffffff)) {
    puStack_7c = *(uint **)(param_1 + 0x4c);
LAB_0c3e69e4:
    puStack_7c = puStack_7c + (uStack_40 - uVar19 * (uStack_40 / uVar19)) * 10;
    puVar12 = puVar8;
  }
  else {
    uStack_40 = (uVar11 + 1) - uVar19;
    puStack_7c = *(uint **)(param_1 + 0x4c);
    iStack_6c = uVar11 + (uVar19 - (uVar11 + 1));
    if (iStack_6c == -1) {
      puVar12 = (uint *)0x0;
    }
    *(uint *)(param_1 + 0x58) = uStack_40;
    if (iStack_6c != -1) goto LAB_0c3e69e4;
  }
  if ((((puStack_5c == (uint *)0x0) || (puVar2 == (uint *)0x0)) || (puVar23 == (uint *)0x0)) ||
     (puVar12 == (uint *)0x0)) {
    uStack_44 = *(uint *)(param_1 + 0x6c);
    goto LAB_0c3e69a4;
  }
  uVar22 = *puStack_70;
  uVar26 = *puStack_74;
  uVar24 = puStack_70[1];
  uVar25 = puStack_74[1];
  if (uVar24 < uVar25 || uVar25 - uVar24 < (uint)(uVar22 <= uVar26)) {
    if (uVar24 <= uVar25 && (uint)(uVar26 <= uVar22) <= uVar24 - uVar25) {
      uVar13 = uVar26 - uVar22;
      uVar20 = (uVar25 - uVar24) - (uint)(uVar26 < uVar22);
      goto LAB_0c3e6920;
    }
LAB_0c3e6a60:
    puStack_5c = (uint *)*puStack_78;
    uStack_80 = puStack_78[1];
    if (uVar24 < uStack_80 || uStack_80 - uVar24 < (uint)(uVar22 <= puStack_5c)) {
      if ((uVar24 <= uStack_80 && (uint)(puStack_5c <= uVar22) <= uVar24 - uStack_80) &&
         (uStack_80 - uVar24 != (uint)(puStack_5c < uVar22) ||
          (uStack_80 - uVar24) - (uint)(puStack_5c < uVar22) <
          (uint)(20000 < (int)puStack_5c - uVar22))) goto LAB_0c3e6946;
LAB_0c3e6a82:
      uVar13 = *puStack_7c;
      uVar20 = puStack_7c[1];
      if (uVar24 < uVar20 || uVar20 - uVar24 < (uint)(uVar22 <= uVar13)) {
        if (uVar24 <= uVar20 && (uint)(uVar13 <= uVar22) <= uVar24 - uVar20) {
          uStack_8c = uVar13 - uVar22;
          uVar21 = (uVar20 - uVar24) - (uint)(uVar13 < uVar22);
          goto LAB_0c3e6aac;
        }
      }
      else {
        uStack_8c = uVar22 - uVar13;
        uVar21 = (uVar24 - uVar20) - (uint)(uVar22 < uVar13);
LAB_0c3e6aac:
        if (uVar21 != 0 || uVar21 < (20000 < uStack_8c)) goto LAB_0c3e6938;
      }
      FUN_0c3e55cc((float)puStack_7c[2],(float)puStack_74[2],(float)puStack_78[2],param_1,
                   puStack_70[3],*puStack_70,puStack_70[1],puStack_70[2],puStack_70[3],puStack_70[4]
                   ,puStack_70[5],uVar13,uVar20);
      uStack_48 = *(uint *)(param_1 + 100);
      uStack_44 = *(uint *)(param_1 + 0x6c);
      uVar27 = *(uint *)(param_1 + 0x68);
      uVar25 = uStack_44 + uStack_48;
      if (uVar27 < uVar25) {
        if (uVar27 - uStack_44 != -1) {
LAB_0c3e6b18:
          uStack_44 = uStack_44 + 1;
          *(uint *)(param_1 + 0x6c) = uStack_44;
          uVar25 = uStack_44 + uStack_48;
        }
      }
      else {
        uVar3 = uStack_44;
        if (uVar27 != 0xffffffff) {
          uStack_44 = (uVar27 + 1) - uStack_48;
          *(uint *)(param_1 + 0x6c) = uStack_44;
          uVar25 = uStack_44;
          uVar3 = uStack_48;
        }
        if (uVar3 != 0) goto LAB_0c3e6b18;
      }
      iVar4 = *(int *)(param_1 + 0x3c);
      uVar3 = *(uint *)(param_1 + 0x40);
      iVar14 = *(int *)(param_1 + 0x44);
      if (uVar3 < (uint)(iVar14 + iVar4)) {
        if (uVar3 - iVar14 != -1) goto LAB_0c3e6b42;
      }
      else {
        iVar1 = iVar14;
        if (uVar3 != 0xffffffff) {
          iVar14 = (uVar3 + 1) - iVar4;
          *(int *)(param_1 + 0x44) = iVar14;
          iVar1 = iVar4;
        }
        if (iVar1 != 0) {
LAB_0c3e6b42:
          *(int *)(param_1 + 0x44) = iVar14 + 1;
        }
      }
      iVar4 = *(int *)(param_1 + 0x28);
      uVar3 = *(uint *)(param_1 + 0x2c);
      iVar14 = *(int *)(param_1 + 0x30);
      if (uVar3 < (uint)(iVar14 + iVar4)) {
        if (uVar3 - iVar14 != -1) goto LAB_0c3e6b66;
      }
      else {
        iVar1 = iVar14;
        if (uVar3 != 0xffffffff) {
          iVar14 = (uVar3 + 1) - iVar4;
          *(int *)(param_1 + 0x30) = iVar14;
          iVar1 = iVar4;
        }
        if (iVar1 != 0) {
LAB_0c3e6b66:
          *(int *)(param_1 + 0x30) = iVar14 + 1;
        }
      }
      iVar4 = *(int *)(param_1 + 0x50);
      uVar3 = *(uint *)(param_1 + 0x54);
      iVar14 = *(int *)(param_1 + 0x58);
      if (uVar3 < (uint)(iVar14 + iVar4)) {
        if (uVar3 - iVar14 == -1) goto joined_r0x0c3e6748;
      }
      else {
        iVar1 = iVar14;
        if (uVar3 != 0xffffffff) {
          iVar14 = (uVar3 + 1) - iVar4;
          *(int *)(param_1 + 0x58) = iVar14;
          iVar1 = iVar4;
        }
        if (iVar1 == 0) goto joined_r0x0c3e6748;
      }
      *(int *)(param_1 + 0x58) = iVar14 + 1;
      goto joined_r0x0c3e6748;
    }
    if (uVar24 - uStack_80 == (uint)(uVar22 < puStack_5c) &&
        (uint)(20000 < uVar22 - (int)puStack_5c) <=
        (uVar24 - uStack_80) - (uint)(uVar22 < puStack_5c)) goto LAB_0c3e6a82;
LAB_0c3e6d82:
    uStack_44 = *(uint *)(param_1 + 0x6c);
    if (puVar18 < (uint *)(uVar10 + uVar6)) {
      if (iStack_68 != -1) {
LAB_0c3e6e38:
        iVar14 = *(int *)(param_1 + 0x44);
LAB_0c3e6da8:
        *(int *)(param_1 + 0x44) = iVar14 + 1;
        uVar25 = uStack_44 + uStack_48;
        goto joined_r0x0c3e6748;
      }
    }
    else if (puVar18 == (uint *)0xffffffff) {
      if (uVar6 != 0) goto LAB_0c3e6e38;
    }
    else {
      iVar14 = (int)puVar18 + (1 - uVar10);
      *(int *)(param_1 + 0x44) = iVar14;
      if (uVar10 != 0) goto LAB_0c3e6da8;
    }
  }
  else {
    uVar13 = uVar22 - uVar26;
    uVar20 = (uVar24 - uVar25) - (uint)(uVar22 < uVar26);
LAB_0c3e6920:
    if (uVar20 == 0 && (20000 < uVar13) <= uVar20) goto LAB_0c3e6a60;
    puStack_5c = (uint *)*puStack_78;
    uStack_80 = puStack_78[1];
LAB_0c3e6938:
    if (uStack_80 <= uVar24 && (uint)(uVar22 <= puStack_5c) <= uStack_80 - uVar24)
    goto LAB_0c3e6d82;
LAB_0c3e6946:
    if (uVar24 < uVar25 || uVar25 - uVar24 < (uint)(uVar22 <= uVar26)) {
      if (puStack_7c[1] <= uVar24 && (uint)(uVar22 <= *puStack_7c) <= puStack_7c[1] - uVar24) {
        uStack_44 = *(uint *)(param_1 + 0x6c);
        if (uVar11 < uStack_40 + uVar19) {
          if (iStack_6c == -1) goto LAB_0c3e69a4;
LAB_0c3e6e82:
          iVar14 = *(int *)(param_1 + 0x58);
LAB_0c3e6984:
          *(int *)(param_1 + 0x58) = iVar14 + 1;
          uVar25 = uStack_44 + uStack_48;
          goto joined_r0x0c3e6748;
        }
        if (uVar11 == 0xffffffff) {
          if (uStack_40 != 0) goto LAB_0c3e6e82;
        }
        else {
          iVar14 = (uVar11 + 1) - uVar19;
          *(int *)(param_1 + 0x58) = iVar14;
          if (uVar19 != 0) goto LAB_0c3e6984;
        }
        goto LAB_0c3e69a4;
      }
      if (uStack_44 + uStack_48 <= uVar27) {
        if (uVar27 != 0xffffffff) {
          uVar3 = (uVar27 + 1) - uStack_48;
          *(uint *)(param_1 + 0x6c) = uVar3;
          uStack_44 = uVar3;
          uVar25 = uVar3;
          if (uStack_48 == 0) goto joined_r0x0c3e6748;
          goto LAB_0c3e6cea;
        }
        uVar3 = *(uint *)(param_1 + 0x6c);
        if (uStack_44 != 0) goto LAB_0c3e6cea;
        uVar25 = uStack_48 + uVar3;
        uStack_44 = uVar3;
        goto LAB_0c3e6766;
      }
      uVar3 = *(uint *)(param_1 + 0x6c);
      if (iStack_60 == -1) {
        uStack_44 = uVar3;
        uVar25 = uVar3 + uStack_48;
        goto joined_r0x0c3e6748;
      }
LAB_0c3e6cea:
      uStack_44 = uVar3 + 1;
      *(uint *)(param_1 + 0x6c) = uStack_44;
      uVar25 = uStack_44 + uStack_48;
      goto joined_r0x0c3e6748;
    }
    uStack_44 = *(uint *)(param_1 + 0x6c);
    if (uVar16 < uVar9 + uVar3) {
      if (iStack_64 == -1) goto LAB_0c3e69a4;
LAB_0c3e6e90:
      iVar14 = *(int *)(param_1 + 0x30);
LAB_0c3e6df6:
      *(int *)(param_1 + 0x30) = iVar14 + 1;
      uVar25 = uStack_44 + uStack_48;
      goto joined_r0x0c3e6748;
    }
    if (uVar16 == 0xffffffff) {
      if (uVar3 != 0) goto LAB_0c3e6e90;
    }
    else {
      iVar14 = (uVar16 + 1) - uVar9;
      *(int *)(param_1 + 0x30) = iVar14;
      if (uVar9 != 0) goto LAB_0c3e6df6;
    }
  }
LAB_0c3e69a4:
  uVar25 = uStack_44 + uStack_48;
  goto joined_r0x0c3e6748;
}


