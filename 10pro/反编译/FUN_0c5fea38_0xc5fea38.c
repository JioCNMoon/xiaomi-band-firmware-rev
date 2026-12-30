// FUN_0c5fea38 @ 0xc5fea38  (thumb)

void FUN_0c5fea38(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  char *pcVar9;
  uint unaff_r4;
  int iVar10;
  uint uVar11;
  int iVar12;
  int unaff_r7;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int unaff_r11;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  *(int *)(unaff_r7 + 0x14) = param_3;
  if (in_ZR || in_NG != in_OV) {
    *(char *)(unaff_r7 + 0x47) = (char)unaff_r4;
    *(uint *)(unaff_r7 + 0x4c) = unaff_r4;
    FUN_0c5fd4d4();
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x4c);
    *(uint *)(unaff_r7 + 0x28) = unaff_r4;
    **(undefined1 **)(unaff_r7 + 0x20) = (char)unaff_r4;
    uVar13 = unaff_r4;
  }
  else {
    iVar2 = *(int *)(param_4 + 2);
    iVar10 = iVar2 * 2;
    while( true ) {
      iVar12 = iVar10 + 9;
      if ((iVar12 < 0) || (unaff_r11 < iVar12)) {
        FUN_0c130d20(3,0x2cc02924,0x2cbb0254,0x2cd456ac);
        return;
      }
      if (unaff_r11 <= iVar12) break;
      iVar10 = iVar12 + *(int *)(param_3 + iVar12) * 2;
      iVar2 = iVar2 + *(int *)(param_3 + iVar12);
    }
    iVar10 = 0;
    *(undefined1 *)(unaff_r7 + 0x47) = 0;
    *(undefined4 *)(unaff_r7 + 0x4c) = 0;
    FUN_0c5fd4d4(iVar2,unaff_r7 + 0x47,unaff_r7 + 0x4c);
    uVar13 = (uint)*(byte *)(unaff_r7 + 0x47);
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x4c);
    **(undefined1 **)(unaff_r7 + 0x20) = 0;
    if (uVar13 == 0) {
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      unaff_r4 = 0;
    }
    else {
      uVar15 = 0;
      iVar12 = 0;
      unaff_r4 = 0;
      uVar6 = 0;
      iVar2 = 0;
      *(undefined4 *)(unaff_r7 + 4) = 0;
      *(undefined4 *)(unaff_r7 + 8) = 0;
      *(uint *)(unaff_r7 + 0x24) = uVar13 - 1 & 0xff;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      *(int *)(unaff_r7 + 0xc) = unaff_r11;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      do {
        iVar16 = iVar2 + 9;
        uVar3 = *(uint *)(*(int *)(unaff_r7 + 0x14) + iVar2);
        puVar19 = (uint *)(*(int *)(unaff_r7 + 0x14) + iVar2);
        if ((uVar3 != 0) && (uVar6 < uVar13)) {
          uVar17 = 0;
          *(int *)(unaff_r7 + 0x3c) = iVar12;
          iVar2 = iVar2 + *(int *)(unaff_r7 + 0x10);
          *(int *)(unaff_r7 + 0x38) = iVar10;
          iVar10 = *(int *)(unaff_r7 + 0x30) + uVar6;
          uVar8 = *(uint *)(unaff_r7 + 0x1c);
LAB_0c5feae8:
          uVar3 = (uint)*(byte *)(iVar2 + 0xb);
          *(byte *)(iVar10 + 1) = *(byte *)(iVar2 + 0xb);
          if (uVar3 <= uVar8) goto LAB_0c5febc4;
LAB_0c5feaf2:
          bVar1 = *(byte *)(iVar2 + 0xc);
          *(uint *)(unaff_r7 + 0x28) = unaff_r4;
          *(uint *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x3c) + (uint)bVar1;
          uVar8 = uVar3;
          do {
            uVar15 = uVar15 + uVar3;
            *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x34) + 1;
            iVar12 = iVar2;
            uVar11 = unaff_r4;
            uVar18 = uVar17;
            do {
              if ((*(int *)(unaff_r7 + 0x38) == 0) &&
                 (uVar11 != *(uint *)(unaff_r7 + 0x2c) * (uVar11 / *(uint *)(unaff_r7 + 0x2c)))) {
                uVar3 = *puVar19;
                uVar17 = uVar18 + 1;
                unaff_r4 = uVar11 + 1;
                if ((uVar17 < uVar3) && (iVar2 = iVar12 + 2, uVar6 < uVar13)) goto LAB_0c5feae8;
LAB_0c5feb32:
                unaff_r4 = uVar11 + 1;
                iVar12 = *(int *)(unaff_r7 + 0x3c);
                iVar10 = *(int *)(unaff_r7 + 0x38);
                *(uint *)(unaff_r7 + 0x1c) = uVar8;
                iVar16 = iVar16 + (uVar18 + 1) * 2;
                goto LAB_0c5feb3c;
              }
              uVar6 = uVar6 + 1 & 0xff;
              if (uVar13 <= uVar6) {
                uVar6 = *(uint *)(unaff_r7 + 0x24);
                *(undefined4 *)(unaff_r7 + 0x38) = 1;
              }
              uVar3 = *puVar19;
              uVar17 = uVar18 + 1;
              unaff_r4 = uVar11 + 1;
              if (uVar3 <= uVar17) goto LAB_0c5feb32;
              iVar2 = iVar12 + 2;
              iVar10 = *(int *)(unaff_r7 + 0x30) + uVar6;
              uVar3 = (uint)*(byte *)(iVar12 + 0xd);
              *(byte *)(iVar10 + 1) = *(byte *)(iVar12 + 0xd);
              if (uVar8 < uVar3) goto LAB_0c5feaf2;
LAB_0c5febc4:
              *(uint *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x3c) + (uint)*(byte *)(iVar2 + 0xc);
              iVar12 = iVar2;
              uVar11 = unaff_r4;
              uVar18 = uVar17;
            } while (uVar3 == 0);
          } while( true );
        }
LAB_0c5feb3c:
        iVar2 = iVar16;
        bVar1 = **(byte **)(unaff_r7 + 0x20);
        uVar17 = (uint)bVar1;
        uVar8 = (byte)puVar19[2] & 0x7f;
        if (uVar8 == *(uint *)(unaff_r7 + 0x18)) {
          if (uVar17 < 100) {
            iVar14 = *(int *)(unaff_r7 + 0x20) + uVar17 * 4;
            uVar15 = *(int *)(unaff_r7 + 4) + uVar15;
            *(uint *)(iVar14 + 400) = *(int *)(iVar14 + 400) + uVar3;
            iVar16 = *(int *)(iVar14 + 0x4b0);
            *(uint *)(unaff_r7 + 4) = uVar15;
            uVar3 = *(int *)(unaff_r7 + 8) + *(int *)(unaff_r7 + 0x34);
            *(uint *)(unaff_r7 + 8) = uVar3;
            if (uVar3 != 0) {
              uVar3 = uVar15 / uVar3;
            }
            *(int *)(iVar14 + 0x4b0) = iVar12 + iVar16;
            *(uint *)(iVar14 + 0x640) = uVar3;
            if (((byte)puVar19[2] & 0x7f) != *(uint *)(unaff_r7 + 0x18)) {
              if (((byte)puVar19[2] & 0x7f) != 2) {
                uVar15 = 0;
                iVar12 = 0;
                *(undefined4 *)(unaff_r7 + 0x34) = 0;
                goto LAB_0c5fec30;
              }
              uVar3 = 0;
              *(undefined4 *)(unaff_r7 + 4) = 0;
              *(undefined4 *)(unaff_r7 + 8) = 0;
              iVar16 = *(int *)(unaff_r7 + 0x20) + (short)(ushort)bVar1 * 4;
              *(undefined4 *)(iVar16 + 4) = 0;
              *(undefined4 *)(iVar16 + 0x4b4) = 0;
              goto LAB_0c5fec52;
            }
            uVar15 = 0;
            iVar12 = 0;
            *(undefined4 *)(unaff_r7 + 0x34) = 0;
          }
        }
        else if (uVar17 < 100) {
          if (((byte)puVar19[2] & 0x7f) == 2) {
            iVar14 = 0;
            *(uint *)(unaff_r7 + 4) = uVar15;
            *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x34);
          }
          else {
LAB_0c5fec30:
            iVar14 = uVar17 + 1;
            *(uint *)(unaff_r7 + 4) = uVar15;
            *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x34);
          }
          iVar16 = *(int *)(unaff_r7 + 0x20) + uVar17 * 4;
          uVar3 = *(uint *)(unaff_r7 + 0x34);
          *(int *)(iVar16 + 4) = iVar14;
          *(int *)(iVar16 + 0x4b4) = iVar12;
          if (uVar3 == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = uVar15 / uVar3;
          }
LAB_0c5fec52:
          uVar15 = 0;
          iVar12 = 0;
          *(uint *)(iVar16 + 0x644) = uVar3;
          pcVar9 = *(char **)(unaff_r7 + 0x20);
          *(uint *)(iVar16 + 0x194) = *(int *)(iVar16 + 0x194) + *puVar19;
          *pcVar9 = bVar1 + 1;
          *(uint *)(unaff_r7 + 0x18) = (byte)puVar19[2] & 0x7f;
          *(undefined4 *)(unaff_r7 + 0x34) = 0;
        }
        else {
          *(uint *)(unaff_r7 + 0x18) = uVar8;
        }
      } while ((iVar2 < *(int *)(unaff_r7 + 0xc)) && (uVar6 < uVar13));
      if (iVar10 == 0) {
        uVar13 = uVar6;
      }
    }
  }
  puVar4 = *(undefined1 **)(unaff_r7 + 0x30);
  uVar7 = *(undefined4 *)(unaff_r7 + 0x28);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x2c);
  *(uint *)(puVar4 + 0x40) = unaff_r4;
  *puVar4 = (char)uVar13;
  puVar4[0x44] = 0xff;
  FUN_0c5fd878(puVar4,uVar5,uVar7);
  lv_dropdown_get_selected_str(*(undefined4 *)(unaff_r7 + 0x48));
  return;
}


