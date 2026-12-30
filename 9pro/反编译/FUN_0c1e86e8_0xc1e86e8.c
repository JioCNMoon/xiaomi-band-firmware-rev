// FUN_0c1e86e8 @ 0xc1e86e8  (thumb)

undefined4 FUN_0c1e86e8(byte *param_1,uint param_2,uint param_3,uint param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte *pbVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  uint unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  int unaff_r9;
  char *unaff_r10;
  uint unaff_r11;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined4 extraout_s10;
  undefined4 extraout_s10_00;
  undefined4 extraout_s11;
  undefined4 extraout_s11_00;
  undefined4 extraout_s12;
  undefined4 extraout_s12_00;
  undefined4 extraout_s13;
  undefined4 extraout_s13_00;
  undefined4 extraout_s13_01;
  undefined4 extraout_s14;
  undefined4 extraout_s14_00;
  undefined4 extraout_s14_01;
  undefined4 extraout_s15;
  undefined4 extraout_s15_00;
  undefined4 extraout_s15_01;
  
  do {
    unaff_r10[param_4] = *(char *)(unaff_r9 + param_4) + (char)(param_2 + param_3 >> 1);
    param_4 = param_4 + 1;
    while (unaff_r11 <= param_4) {
LAB_0c1e8626:
      unaff_r8 = *(undefined1 **)(unaff_r7 + 0x1c);
      *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
      unaff_r10 = unaff_r10 + unaff_r11;
      unaff_r9 = unaff_r9 + *(int *)(unaff_r7 + 0x24);
      if (*(int *)(unaff_r7 + 0x20) == *(int *)(unaff_r7 + 0xc)) {
        return 0;
      }
      uVar1 = *(undefined1 *)(unaff_r9 + -1);
      *(char **)(unaff_r7 + 0x1c) = unaff_r10;
      switch(uVar1) {
      case 0:
        for (uVar6 = 0; unaff_r11 != uVar6; uVar6 = uVar6 + 1) {
          unaff_r10[uVar6] = *(char *)(unaff_r9 + uVar6);
        }
        goto LAB_0c1e8626;
      case 1:
        for (uVar6 = 0; unaff_r6 != uVar6; uVar6 = uVar6 + 1) {
          unaff_r10[uVar6] = *(char *)(unaff_r9 + uVar6);
        }
        pcVar5 = unaff_r10 + -1;
        for (; uVar6 < unaff_r11; uVar6 = uVar6 + 1) {
          pcVar5 = pcVar5 + 1;
          unaff_r10[uVar6] = *(char *)(unaff_r9 + uVar6) + *pcVar5;
        }
        goto LAB_0c1e8626;
      case 2:
        if (unaff_r8 == (undefined1 *)0x0) {
          for (uVar6 = 0; unaff_r11 != uVar6; uVar6 = uVar6 + 1) {
            unaff_r10[uVar6] = *(char *)(unaff_r9 + uVar6);
          }
        }
        else {
          for (uVar6 = 0; unaff_r11 != uVar6; uVar6 = uVar6 + 1) {
            unaff_r10[uVar6] = *(char *)(unaff_r9 + uVar6) + unaff_r8[uVar6];
          }
        }
        goto LAB_0c1e8626;
      case 3:
        if (unaff_r8 == (undefined1 *)0x0) {
          for (uVar6 = 0; unaff_r6 != uVar6; uVar6 = uVar6 + 1) {
            unaff_r10[uVar6] = *(char *)(unaff_r9 + uVar6);
          }
          pbVar4 = (byte *)(unaff_r10 + -1);
          for (; uVar6 < unaff_r11; uVar6 = uVar6 + 1) {
            pbVar4 = pbVar4 + 1;
            unaff_r10[uVar6] = *(char *)(unaff_r9 + uVar6) + (*pbVar4 >> 1);
          }
          goto LAB_0c1e8626;
        }
        for (param_4 = 0; unaff_r6 != param_4; param_4 = param_4 + 1) {
          unaff_r10[param_4] = *(char *)(unaff_r9 + param_4) + ((byte)unaff_r8[param_4] >> 1);
        }
        param_1 = (byte *)(unaff_r10 + -1);
        break;
      case 4:
        if (unaff_r8 == (undefined1 *)0x0) {
          for (uVar6 = 0; unaff_r6 != uVar6; uVar6 = uVar6 + 1) {
            unaff_r10[uVar6] = *(char *)(unaff_r9 + uVar6);
          }
          pcVar5 = unaff_r10 + -1;
          for (; uVar6 < unaff_r11; uVar6 = uVar6 + 1) {
            pcVar5 = pcVar5 + 1;
            unaff_r10[uVar6] = *(char *)(unaff_r9 + uVar6) + *pcVar5;
          }
        }
        else {
          iVar7 = 0;
          while (*(int *)(unaff_r7 + 0x34) = iVar7, unaff_r6 != *(uint *)(unaff_r7 + 0x34)) {
            iVar7 = *(int *)(unaff_r7 + 0x34);
            unaff_r10[iVar7] =
                 *(char *)(unaff_r9 + *(int *)(unaff_r7 + 0x34)) +
                 unaff_r8[*(int *)(unaff_r7 + 0x34)];
            iVar7 = iVar7 + 1;
          }
          uVar6 = unaff_r6;
          if (unaff_r6 < 4) {
            if (unaff_r6 == 3) {
              *(int *)(unaff_r7 + 0x30) = unaff_r9 + 3;
              pcVar5 = unaff_r10;
              puVar8 = unaff_r8;
              while( true ) {
                *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 3;
                if (unaff_r11 <= uVar6 + 2) break;
                uVar1 = puVar8[3];
                cVar3 = *pcVar5;
                *(uint *)(unaff_r7 + 0x2c) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x30) + -2);
                *(char **)(unaff_r7 + 0x18) = pcVar5 + 3;
                uVar6 = uVar6 + 3;
                *(uint *)(unaff_r7 + 0x28) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x30) + -1);
                cVar3 = FUN_0c1e6d2c(cVar3,uVar1,*puVar8);
                **(char **)(unaff_r7 + 0x18) = cVar3 + *(char *)(*(int *)(unaff_r7 + 0x30) + -3);
                cVar3 = FUN_0c1e6d2c(extraout_s15_00,extraout_s13_00,extraout_s11_00);
                iVar7 = *(int *)(unaff_r7 + 0x18);
                *(char *)(iVar7 + 1) = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x2c);
                *(int *)(unaff_r7 + 0x2c) = iVar7;
                cVar3 = FUN_0c1e6d2c(extraout_s14_00,extraout_s12_00,extraout_s10_00);
                pcVar5 = *(char **)(unaff_r7 + 0x2c);
                pcVar5[2] = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x28);
                puVar8 = puVar8 + 3;
              }
            }
            else if (unaff_r6 == 2) {
              uVar6 = 3;
              *(int *)(unaff_r7 + 0x28) = unaff_r9 + -1;
              puVar8 = unaff_r8;
              pcVar5 = unaff_r10;
              while( true ) {
                if (unaff_r11 <= uVar6) break;
                *(uint *)(unaff_r7 + 0x18) = uVar6;
                uVar1 = puVar8[2];
                *(uint *)(unaff_r7 + 0x30) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x28) + uVar6);
                *(uint *)(unaff_r7 + 0x2c) = (uint)*(byte *)(unaff_r9 + uVar6);
                cVar3 = FUN_0c1e6d2c(*pcVar5,uVar1,*puVar8,puVar8[1]);
                pcVar5[2] = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x30);
                cVar3 = FUN_0c1e6d2c(extraout_s15_01,extraout_s14_01,extraout_s13_01);
                iVar7 = *(int *)(unaff_r7 + 0x18);
                pcVar5[3] = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x2c);
                uVar6 = iVar7 + 2;
                puVar8 = puVar8 + 2;
                pcVar5 = pcVar5 + 2;
              }
              uVar6 = *(uint *)(unaff_r7 + 8);
              if (unaff_r11 < 2) {
                uVar6 = 2;
              }
            }
          }
          else {
            *(uint *)(unaff_r7 + 0x2c) = unaff_r6 + unaff_r9;
            *(undefined1 **)(unaff_r7 + 0x30) = unaff_r8 + unaff_r6;
            *(char **)(unaff_r7 + 0x28) = unaff_r10;
            puVar8 = unaff_r8;
            pcVar5 = unaff_r10 + unaff_r6;
            while( true ) {
              *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 4;
              *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + 4;
              *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x30) + 4;
              if (unaff_r11 <= uVar6 + 3) break;
              *(undefined1 **)(unaff_r7 + 4) = puVar8 + 4;
              uVar6 = uVar6 + 4;
              *(uint *)(unaff_r7 + 0x18) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -3);
              *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -2);
              *(uint *)(unaff_r7 + 0x10) = (uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + -1);
              cVar3 = FUN_0c1e6d2c(*(undefined1 *)(*(int *)(unaff_r7 + 0x28) + -4),
                                   *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + -4),*puVar8);
              *pcVar5 = cVar3 + *(char *)(*(int *)(unaff_r7 + 0x2c) + -4);
              cVar3 = FUN_0c1e6d2c(extraout_s15,extraout_s12,extraout_s9);
              pcVar5[1] = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x18);
              cVar3 = FUN_0c1e6d2c(extraout_s14,extraout_s11,extraout_s8);
              pcVar5[2] = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x14);
              cVar3 = FUN_0c1e6d2c(extraout_s13,extraout_s10,extraout_s7);
              pcVar5[3] = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x10);
              puVar8 = *(undefined1 **)(unaff_r7 + 4);
              pcVar5 = pcVar5 + 4;
            }
          }
          iVar7 = uVar6 - *(int *)(unaff_r7 + 0x34);
          for (; unaff_r11 != uVar6; uVar6 = uVar6 + 1) {
            uVar1 = unaff_r8[iVar7];
            uVar2 = unaff_r8[uVar6];
            cVar3 = unaff_r10[iVar7];
            *(uint *)(unaff_r7 + 0x34) = (uint)*(byte *)(unaff_r9 + uVar6);
            cVar3 = FUN_0c1e6d2c(cVar3,uVar2,uVar1);
            iVar7 = iVar7 + 1;
            unaff_r10[uVar6] = cVar3 + (char)*(undefined4 *)(unaff_r7 + 0x34);
          }
        }
        goto LAB_0c1e8626;
      default:
        return 0x24;
      }
    }
    param_3 = (uint)(byte)unaff_r8[param_4];
    param_1 = param_1 + 1;
    param_2 = (uint)*param_1;
  } while( true );
}


