// FUN_0c5fe8b8 @ 0xc5fe8b8  (thumb)

void FUN_0c5fe8b8(int param_1,undefined1 *param_2,int param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  uint uVar15;
  byte bVar16;
  undefined1 *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint *puVar21;
  uint uStack_474;
  uint uStack_470;
  uint uStack_45c;
  uint uStack_450;
  uint uStack_444;
  int iStack_43c;
  byte bStack_431;
  int iStack_430;
  uint uStack_42c;
  undefined1 auStack_428 [256];
  undefined1 auStack_328 [772];
  
  FUN_0c5fcf88(param_1 + 0xc,auStack_428);
  if (param_3 != 0) {
    uStack_42c = 0;
    iVar3 = FUN_0c5fd550(auStack_328,&uStack_42c);
    if (-1 < iVar3) {
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(uStack_42c + 6);
      *(undefined4 *)(param_3 + 6) = *(undefined4 *)(uStack_42c + 10);
      *(undefined4 *)(param_3 + 10) = *(undefined4 *)(uStack_42c + 0xe);
      *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(uStack_42c + 0x12);
      *(undefined1 *)(param_3 + 0x2a) = *(undefined1 *)(uStack_42c + 0x14);
      *(undefined1 *)(param_3 + 0x2b) = *(undefined1 *)(uStack_42c + 0x15);
      *(undefined1 *)(param_3 + 0x2c) = *(undefined1 *)(uStack_42c + 0x16);
      *(undefined4 *)(param_3 + 0x85) = *(undefined4 *)(uStack_42c + 0x17);
      *(undefined1 *)(param_3 + 0x8e) = *(undefined1 *)(uStack_42c + 0x1c);
      *(undefined2 *)(param_3 + 0x8f) = *(undefined2 *)(uStack_42c + 0x1d);
      *(undefined4 *)(param_3 + 0x41) = *(undefined4 *)(uStack_42c + 0x1f);
      *(undefined4 *)(param_3 + 0x45) = *(undefined4 *)(uStack_42c + 0x23);
      *(undefined4 *)(param_3 + 0x49) = *(undefined4 *)(uStack_42c + 0x27);
      *(undefined4 *)(param_3 + 0x4d) = *(undefined4 *)(uStack_42c + 0x2b);
      *(undefined4 *)(param_3 + 0x51) = *(undefined4 *)(uStack_42c + 0x2f);
      *(undefined2 *)(param_3 + 0x57) = *(undefined2 *)(uStack_42c + 0x38);
      *(undefined4 *)(param_3 + 0x6d) = *(undefined4 *)(uStack_42c + 0x3a);
      *(undefined4 *)(param_3 + 0x71) = *(undefined4 *)(uStack_42c + 0x3e);
      *(uint *)(param_3 + 0x69) = (uint)*(byte *)(uStack_42c + 0x42);
      *(undefined4 *)(param_3 + 0x61) = *(undefined4 *)(uStack_42c + 0x43);
      *(undefined4 *)(param_3 + 0x91) = *(undefined4 *)(uStack_42c + 0x47);
      *(undefined1 *)(param_3 + 0x56) = *(undefined1 *)(uStack_42c + 0x51);
      *(undefined1 *)(param_3 + 0x55) = *(undefined1 *)(uStack_42c + 0x52);
      *(undefined4 *)(param_3 + 0x1d6) = *(undefined4 *)(uStack_42c + 0x53);
      *(undefined2 *)(param_3 + 0x1da) = *(undefined2 *)(uStack_42c + 0x57);
      *(uint *)(param_3 + 0x89) = (uint)*(byte *)(uStack_42c + 0x1b);
      *(uint *)(param_3 + 0x95) = (uint)*(byte *)(uStack_42c + 0x4b);
      *(undefined2 *)(param_3 + 0x99) = *(undefined2 *)(uStack_42c + 0x59);
      *(uint *)(param_3 + 0x9f) = (uint)*(byte *)(uStack_42c + 0x5c);
      *(undefined1 *)(param_3 + 0xb6) = *(undefined1 *)(uStack_42c + 0x33);
      *(undefined1 *)(param_3 + 0xb7) = *(undefined1 *)(uStack_42c + 0x34);
      *(undefined1 *)(param_3 + 0xb8) = *(undefined1 *)(uStack_42c + 0x35);
      *(undefined1 *)(param_3 + 0xb9) = *(undefined1 *)(uStack_42c + 0x36);
      *(undefined1 *)(param_3 + 0xba) = *(undefined1 *)(uStack_42c + 0x37);
      *(undefined4 *)(param_3 + 0xb1) = *(undefined4 *)(uStack_42c + 0x4c);
      *(undefined1 *)(param_3 + 0xb5) = *(undefined1 *)(uStack_42c + 0x50);
      *(undefined2 *)(param_3 + 0xd4) = *(undefined2 *)(uStack_42c + 0x5e);
      *(undefined1 *)(param_3 + 0x1ee) = *(undefined1 *)(uStack_42c + 0x5d);
      lv_dropdown_get_selected_str();
    }
  }
  if (param_2 != (undefined1 *)0x0) {
    uVar11 = 0;
    iStack_430 = 0;
    iVar4 = FUN_0c5fd550(auStack_428,&iStack_430);
    iVar3 = iStack_430;
    if (-1 < iVar4) {
      iVar4 = iVar4 + -2;
      iVar9 = iStack_430 + 2;
      if (iVar4 < 1) {
        bStack_431 = 0;
        uStack_42c = 0;
        FUN_0c5fd4d4(0,&bStack_431,&uStack_42c);
        uStack_450 = 0;
        *param_4 = 0;
        uStack_45c = 0;
        uVar15 = uVar11;
        goto LAB_0c5feb6e;
      }
      iVar5 = *(int *)(iStack_430 + 2);
      for (iVar12 = iVar5 * 2; (iVar12 = iVar12 + 9, -1 < iVar12 && (iVar12 <= iVar4));
          iVar12 = iVar12 + *(int *)(iVar9 + iVar12) * 2) {
        if (iVar4 <= iVar12) {
          bVar14 = false;
          bStack_431 = 0;
          uStack_42c = 0;
          FUN_0c5fd4d4(iVar5,&bStack_431,&uStack_42c);
          uVar15 = (uint)bStack_431;
          *param_4 = 0;
          if (uVar15 != 0) {
            uVar18 = 0;
            iStack_43c = 0;
            uVar11 = 0;
            uVar10 = 0;
            iVar5 = 0;
            uStack_474 = 0;
            uStack_470 = 0;
            uStack_444 = 0;
            uStack_450 = 0;
            uStack_45c = 0;
            bVar2 = 0;
            goto LAB_0c5feac0;
          }
          uStack_45c = 0;
          uVar11 = 0;
          uStack_450 = 0;
          goto LAB_0c5feb6e;
        }
        iVar5 = iVar5 + *(int *)(iVar9 + iVar12);
      }
      FUN_0c130d20(3,0x2cc02924,0x2cbb0254,0x2cd456ac,iVar12);
    }
  }
  return;
LAB_0c5feac0:
  do {
    iVar12 = iVar5 + 9;
    uVar6 = *(uint *)(iVar9 + iVar5);
    puVar21 = (uint *)(iVar9 + iVar5);
    if ((uVar6 != 0) && (uVar10 < uVar15)) {
      uVar19 = 0;
      iVar5 = iVar5 + iVar3;
      puVar17 = param_2 + uVar10;
LAB_0c5feae8:
      uVar6 = (uint)*(byte *)(iVar5 + 0xb);
      puVar17[1] = *(byte *)(iVar5 + 0xb);
      if (uVar6 <= uStack_45c) goto LAB_0c5febc4;
LAB_0c5feaf2:
      iStack_43c = iStack_43c + (uint)*(byte *)(iVar5 + 0xc);
      uStack_45c = uVar6;
      uStack_450 = uVar11;
      do {
        uVar18 = uVar18 + uVar6;
        uStack_444 = uStack_444 + 1;
        iVar8 = iVar5;
        uVar13 = uVar11;
        uVar20 = uVar19;
        do {
          if ((!bVar14) && (uVar13 != uStack_42c * (uVar13 / uStack_42c))) {
            uVar6 = *puVar21;
            uVar19 = uVar20 + 1;
            uVar11 = uVar13 + 1;
            if ((uVar19 < uVar6) && (iVar5 = iVar8 + 2, uVar10 < uVar15)) goto LAB_0c5feae8;
LAB_0c5feb32:
            uVar11 = uVar13 + 1;
            iVar12 = iVar12 + (uVar20 + 1) * 2;
            goto LAB_0c5feb3c;
          }
          uVar10 = uVar10 + 1 & 0xff;
          if (uVar15 <= uVar10) {
            bVar14 = true;
            uVar10 = uVar15 - 1 & 0xff;
          }
          uVar6 = *puVar21;
          uVar19 = uVar20 + 1;
          uVar11 = uVar13 + 1;
          if (uVar6 <= uVar19) goto LAB_0c5feb32;
          iVar5 = iVar8 + 2;
          puVar17 = param_2 + uVar10;
          uVar6 = (uint)*(byte *)(iVar8 + 0xd);
          puVar17[1] = *(byte *)(iVar8 + 0xd);
          if (uStack_45c < uVar6) goto LAB_0c5feaf2;
LAB_0c5febc4:
          iStack_43c = iStack_43c + (uint)*(byte *)(iVar5 + 0xc);
          iVar8 = iVar5;
          uVar13 = uVar11;
          uVar20 = uVar19;
        } while (uVar6 == 0);
      } while( true );
    }
LAB_0c5feb3c:
    iVar5 = iVar12;
    bVar1 = *param_4;
    uVar19 = (uint)bVar1;
    bVar16 = (byte)puVar21[2] & 0x7f;
    if (bVar16 == bVar2) {
      bVar16 = bVar2;
      if (uVar19 < 100) {
        uStack_474 = uStack_474 + uVar18;
        *(uint *)(param_4 + uVar19 * 4 + 400) = *(int *)(param_4 + uVar19 * 4 + 400) + uVar6;
        uStack_470 = uStack_470 + uStack_444;
        uVar18 = uStack_470;
        if (uStack_470 != 0) {
          uVar18 = uStack_474 / uStack_470;
        }
        *(int *)(param_4 + uVar19 * 4 + 0x4b0) = iStack_43c + *(int *)(param_4 + uVar19 * 4 + 0x4b0)
        ;
        *(uint *)(param_4 + uVar19 * 4 + 0x640) = uVar18;
        if (((byte)puVar21[2] & 0x7f) != bVar2) {
          if (((byte)puVar21[2] & 0x7f) != 2) {
            uVar18 = 0;
            iStack_43c = 0;
            uStack_444 = 0;
            goto LAB_0c5fec30;
          }
          uStack_444 = 0;
          uStack_474 = 0;
          uStack_470 = 0;
          pbVar7 = param_4 + (short)(ushort)bVar1 * 4;
          pbVar7[4] = 0;
          pbVar7[5] = 0;
          pbVar7[6] = 0;
          pbVar7[7] = 0;
          pbVar7[0x4b4] = 0;
          pbVar7[0x4b5] = 0;
          pbVar7[0x4b6] = 0;
          pbVar7[0x4b7] = 0;
          goto LAB_0c5fec52;
        }
        uVar18 = 0;
        iStack_43c = 0;
        uStack_444 = 0;
      }
    }
    else if (uVar19 < 100) {
      if (((byte)puVar21[2] & 0x7f) == 2) {
        iVar12 = 0;
      }
      else {
LAB_0c5fec30:
        iVar12 = uVar19 + 1;
      }
      pbVar7 = param_4 + uVar19 * 4;
      *(int *)(pbVar7 + 4) = iVar12;
      *(int *)(pbVar7 + 0x4b4) = iStack_43c;
      uStack_474 = uVar18;
      uStack_470 = uStack_444;
      if (uStack_444 == 0) {
        uStack_444 = 0;
      }
      else {
        uStack_444 = uVar18 / uStack_444;
      }
LAB_0c5fec52:
      uVar18 = 0;
      iStack_43c = 0;
      *(uint *)(pbVar7 + 0x644) = uStack_444;
      *(uint *)(pbVar7 + 0x194) = *(int *)(pbVar7 + 0x194) + *puVar21;
      *param_4 = bVar1 + 1;
      uStack_444 = 0;
      bVar16 = (byte)puVar21[2] & 0x7f;
    }
  } while ((iVar5 < iVar4) && (bVar2 = bVar16, uVar10 < uVar15));
  if (!bVar14) {
    uVar15 = uVar10;
  }
LAB_0c5feb6e:
  *(uint *)(param_2 + 0x40) = uVar11;
  *param_2 = (char)uVar15;
  param_2[0x44] = 0xff;
  FUN_0c5fd878(param_2,uStack_42c,uStack_450,uStack_45c);
  lv_dropdown_get_selected_str(iStack_430);
  return;
}


