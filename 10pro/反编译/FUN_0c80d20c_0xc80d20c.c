// FUN_0c80d20c @ 0xc80d20c  (thumb)

void FUN_0c80d20c(byte *param_1,byte *param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  byte *unaff_r4;
  int unaff_r5;
  uint uVar11;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  byte *pbVar12;
  byte *unaff_r10;
  byte *pbVar13;
  byte *unaff_r11;
  undefined4 *puVar14;
  bool bVar15;
  
  do {
    uVar11 = unaff_r6;
    if (unaff_r9 <= unaff_r6) {
      uVar11 = unaff_r9;
    }
    *(int *)(unaff_r7 + 0x20) = param_4;
    iVar2 = FUN_0c130b48(param_1,param_2,uVar11);
    if (iVar2 == 0) {
      if (unaff_r9 < unaff_r6) {
LAB_0c80d2ca:
        unaff_r4 = unaff_r4 + 0xc;
        unaff_r5 = *(int *)(unaff_r7 + 0x20);
      }
    }
    else if (iVar2 < 0) goto LAB_0c80d2ca;
    do {
      uVar5 = *(undefined4 *)(unaff_r4 + 4);
      uVar9 = *(undefined4 *)(unaff_r4 + 8);
      *(undefined4 *)unaff_r10 = *(undefined4 *)unaff_r4;
      *(undefined4 *)(unaff_r10 + 4) = uVar5;
      *(undefined4 *)(unaff_r10 + 8) = uVar9;
      unaff_r4[0] = 0;
      unaff_r4[1] = 0;
      unaff_r10 = unaff_r4;
      if (*(int *)(unaff_r7 + 0x2c) < unaff_r5) {
        iVar2 = *(int *)(unaff_r7 + 0x28);
        pbVar13 = (byte *)(iVar2 + -0xc);
        puVar14 = *(undefined4 **)(unaff_r7 + 0x24);
        if (unaff_r4 == pbVar13) {
          uVar5 = puVar14[1];
          uVar9 = puVar14[2];
          *(undefined4 *)pbVar13 = *puVar14;
          *(undefined4 *)(iVar2 + -8) = uVar5;
          *(undefined4 *)(iVar2 + -4) = uVar9;
        }
        else {
          uVar5 = *(undefined4 *)(iVar2 + -8);
          uVar9 = *(undefined4 *)(iVar2 + -4);
          *(undefined4 *)unaff_r4 = *(undefined4 *)pbVar13;
          *(undefined4 *)(unaff_r4 + 4) = uVar5;
          *(undefined4 *)(unaff_r4 + 8) = uVar9;
          uVar5 = puVar14[1];
          uVar9 = puVar14[2];
          *(undefined4 *)pbVar13 = *puVar14;
          *(undefined4 *)(iVar2 + -8) = uVar5;
          *(undefined4 *)(iVar2 + -4) = uVar9;
          if (0xc < (int)(unaff_r4 + (0xc - (int)unaff_r11))) {
            uVar11 = ((int)(unaff_r4 + (0xc - (int)unaff_r11)) >> 2) * -0x55555555 - 2;
            iVar2 = (int)uVar11 >> 1;
            if ((int)((uint)*unaff_r4 << 0x1f) < 0) {
              uVar10 = *(uint *)(unaff_r4 + 4);
              pbVar6 = *(byte **)(unaff_r4 + 8);
            }
            else {
              uVar10 = (uint)(*unaff_r4 >> 1);
              pbVar6 = unaff_r4 + 1;
            }
            iVar3 = FUN_0c80b670(unaff_r11 + ((uVar11 & 0xfffffffe) + iVar2) * 4,pbVar6,uVar10);
            if (iVar3 < 0) {
              uVar5 = *(undefined4 *)(unaff_r4 + 4);
              uVar9 = *(undefined4 *)(unaff_r4 + 8);
              *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)unaff_r4;
              *(undefined4 *)(unaff_r7 + 0x40) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x44) = uVar9;
              uVar7 = *(uint *)(unaff_r7 + 0x40);
              iVar3 = *(int *)(unaff_r7 + 0x44);
              unaff_r4[0] = 0;
              unaff_r4[1] = 0;
              unaff_r4[2] = 0;
              unaff_r4[3] = 0;
              unaff_r4[4] = 0;
              unaff_r4[5] = 0;
              unaff_r4[6] = 0;
              unaff_r4[7] = 0;
              unaff_r4[8] = 0;
              unaff_r4[9] = 0;
              unaff_r4[10] = 0;
              unaff_r4[0xb] = 0;
              bVar15 = (*(byte *)(unaff_r7 + 0x3c) & 1) != 0;
              uVar10 = (uint)(*(byte *)(unaff_r7 + 0x3c) >> 1);
              if (bVar15) {
                uVar10 = uVar7;
              }
              *(uint *)(unaff_r7 + 0x28) = uVar10;
              iVar4 = unaff_r7 + 0x3d;
              if (bVar15) {
                iVar4 = iVar3;
              }
              *(int *)(unaff_r7 + 0x2c) = iVar4;
              pbVar6 = unaff_r11 + ((uVar11 & 0xfffffffe) + iVar2) * 4;
              do {
                pbVar12 = pbVar6;
                uVar5 = *(undefined4 *)(pbVar12 + 4);
                uVar9 = *(undefined4 *)(pbVar12 + 8);
                *(undefined4 *)unaff_r4 = *(undefined4 *)pbVar12;
                *(undefined4 *)(unaff_r4 + 4) = uVar5;
                *(undefined4 *)(unaff_r4 + 8) = uVar9;
                iVar3 = iVar2 + -1;
                pbVar12[0] = 0;
                pbVar12[1] = 0;
                if (iVar2 == 0) break;
                iVar4 = FUN_0c80b670(unaff_r11 +
                                     ((iVar3 - (iVar3 >> 0x1f) & 0xfffffffeU) + iVar3 / 2) * 4,
                                     *(undefined4 *)(unaff_r7 + 0x2c),
                                     *(undefined4 *)(unaff_r7 + 0x28));
                iVar2 = iVar3 / 2;
                pbVar6 = unaff_r11 + ((iVar3 - (iVar3 >> 0x1f) & 0xfffffffeU) + iVar3 / 2) * 4;
                unaff_r4 = pbVar12;
              } while (iVar4 < 0);
              uVar5 = *(undefined4 *)(unaff_r7 + 0x40);
              uVar9 = *(undefined4 *)(unaff_r7 + 0x44);
              *(undefined4 *)pbVar12 = *(undefined4 *)(unaff_r7 + 0x3c);
              *(undefined4 *)(pbVar12 + 4) = uVar5;
              *(undefined4 *)(pbVar12 + 8) = uVar9;
            }
          }
        }
        if (unaff_r8 + -1 == 1) {
          return;
        }
        unaff_r5 = 0;
        uVar5 = *(undefined4 *)unaff_r11;
        uVar9 = *(undefined4 *)(unaff_r11 + 4);
        uVar8 = *(undefined4 *)(unaff_r11 + 8);
        *(undefined4 **)(unaff_r7 + 0x24) = puVar14;
        *(byte **)(unaff_r7 + 0x28) = pbVar13;
        *puVar14 = uVar5;
        puVar14[1] = uVar9;
        puVar14[2] = uVar8;
        unaff_r11[0] = 0;
        unaff_r11[1] = 0;
        unaff_r11[2] = 0;
        unaff_r11[3] = 0;
        unaff_r11[4] = 0;
        unaff_r11[5] = 0;
        unaff_r11[6] = 0;
        unaff_r11[7] = 0;
        *(int *)(unaff_r7 + 0x2c) = unaff_r8 + -3 >> 1;
        unaff_r11[8] = 0;
        unaff_r11[9] = 0;
        unaff_r11[10] = 0;
        unaff_r11[0xb] = 0;
        unaff_r8 = unaff_r8 + -1;
        unaff_r10 = unaff_r11;
      }
      param_4 = unaff_r5 * 2 + 2;
      unaff_r4 = unaff_r10 + (unaff_r5 + 1) * 0xc;
      unaff_r5 = unaff_r5 * 2 + 1;
    } while (unaff_r8 <= param_4);
    bVar1 = *unaff_r4;
    if ((int)((uint)unaff_r4[0xc] << 0x1f) < 0) {
      unaff_r6 = *(uint *)(unaff_r4 + 0x10);
      param_2 = *(byte **)(unaff_r4 + 0x14);
    }
    else {
      unaff_r6 = (uint)(unaff_r4[0xc] >> 1);
      param_2 = unaff_r4 + 0xd;
    }
    bVar15 = (bVar1 & 1) == 0;
    if (bVar15) {
      bVar1 = bVar1 >> 1;
    }
    unaff_r9 = (uint)bVar1;
    if (bVar15) {
      param_1 = unaff_r4 + 1;
    }
    else {
      unaff_r9 = *(uint *)(unaff_r4 + 4);
      param_1 = *(byte **)(unaff_r4 + 8);
    }
  } while( true );
}


