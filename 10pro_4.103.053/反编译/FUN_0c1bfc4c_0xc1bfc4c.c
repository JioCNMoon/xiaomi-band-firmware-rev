// FUN_0c1bfc4c @ 0xc1bfc4c  (thumb)

undefined4 FUN_0c1bfc4c(undefined4 param_1)

{
  byte bVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar4;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  byte *pbStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  
  uVar12 = FUN_0c1a0230(param_1,1,0);
  uVar5 = (uint)*(byte *)uVar12;
  uStack_34 = 1;
  uStack_30 = 1;
  uStack_38 = param_1;
  if (uVar5 != 0) {
    uVar8 = uVar5;
    uVar11 = 0;
    uVar2 = uVar12;
    do {
      uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar6 = (int)uVar2;
      pbVar7 = (byte *)(iVar6 + 1);
      pbStack_40 = pbVar7;
      uVar5 = uVar11;
      switch(uVar8) {
      case 0x20:
        goto LAB_0c1bfd78;
      case 0x21:
        uVar8 = *(byte *)(iVar6 + 1) - 0x30;
        if (uVar8 < 10) {
          iVar6 = 0;
          do {
            pbVar7 = pbVar7 + 1;
            iVar6 = uVar8 + iVar6 * 10;
            uVar13 = (ulonglong)CONCAT14(*pbVar7,iVar6);
            uVar8 = *pbVar7 - 0x30;
            pbStack_40 = pbVar7;
            if (9 < uVar8) {
              if (iVar6 - 1U < 0x10) goto LAB_0c1bff82;
              break;
            }
          } while (iVar6 < 0xccccccc);
          uVar13 = FUN_0c19fbac(uStack_38,0x2cbbe9a4,iVar6,0x10);
        }
        else {
          uVar13 = CONCAT44(uVar4,8);
        }
LAB_0c1bff82:
        uVar8 = 0x7fffffff;
        goto LAB_0c1bfd44;
      default:
        FUN_0c19fbac(uStack_38,0x2cbbe9f0);
        uVar4 = extraout_r1_03;
        goto LAB_0c1bfd78;
      case 0x3c:
      case 0x3d:
        uStack_34 = 1;
        goto LAB_0c1bfd78;
      case 0x3e:
        uStack_34 = 0;
LAB_0c1bfd78:
        uVar8 = 0x7fffffff;
        uVar13 = CONCAT44(uVar4,uStack_30);
        goto LAB_0c1bfd44;
      case 0x42:
      case 0x62:
      case 0x78:
        uVar8 = 0x7ffffffe;
        uVar5 = uVar11 + 1;
        uVar13 = CONCAT44(uVar4,uStack_30);
        goto LAB_0c1bfd44;
      case 0x48:
        uVar5 = 2;
        uVar10 = 0xfd;
        uVar8 = 2;
        break;
      case 0x49:
        uVar5 = *(byte *)(iVar6 + 1) - 0x30;
        if (9 < uVar5) goto code_r0x0c1bfe30;
        iVar6 = 0;
        do {
          pbVar7 = pbVar7 + 1;
          iVar6 = uVar5 + iVar6 * 10;
          uVar13 = CONCAT44(&UNK_0ccccccc,iVar6);
          uVar5 = *pbVar7 - 0x30;
          pbStack_40 = pbVar7;
          if (9 < uVar5) {
            if (iVar6 - 1U < 0x10) {
              uVar3 = CONCAT44(&UNK_0ccccccc,iVar6);
              if (iVar6 != 1) goto LAB_0c1c0088;
              goto LAB_0c1bffba;
            }
            break;
          }
        } while (iVar6 < 0xccccccc);
        uVar13 = FUN_0c19fbac(uStack_38,0x2cbbe9a4,iVar6,0x10);
        iVar6 = (int)uVar13;
        uVar3 = uVar13;
        if (1 < iVar6) {
LAB_0c1c0088:
          uVar5 = (uint)uVar13;
          uVar10 = 0xfd;
          uStack_3c = uVar5;
          goto LAB_0c1bfdf8;
        }
LAB_0c1bffba:
        uStack_3c = (uint)uVar3;
        uVar8 = 0x7fffffff - iVar6;
        uVar5 = uVar11 + iVar6;
        uVar13 = CONCAT44((int)(uVar3 >> 0x20),uStack_30);
        goto LAB_0c1bfd44;
      case 0x4a:
        uVar5 = 8;
        uVar10 = 0xfd;
        uVar8 = 8;
        break;
      case 0x4c:
      case 0x54:
code_r0x0c1bfe30:
        uVar5 = 4;
        uVar10 = 0xfd;
        uVar8 = 4;
        break;
      case 0x58:
        if (*(char *)(iVar6 + 1) != '\0') {
          uVar12 = FUN_0c1bec60(&uStack_38,&pbStack_40,&uStack_3c);
          uVar8 = uStack_3c;
          uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
          uVar13 = CONCAT44(uVar4,uStack_3c);
          if ((int)uVar12 == 3) {
            FUN_0c19fc20(uStack_38,1,0x2cbbea0c);
            uVar13 = CONCAT44(extraout_r1_04,uVar8);
            uVar4 = extraout_r1_04;
            if ((int)uVar8 < 2) goto LAB_0c1bfe0c;
            uVar5 = 0;
            uVar10 = 3;
            pbVar7 = pbStack_40;
          }
          else {
            if (uStack_3c == 0) goto LAB_0c1bfe02;
            if ((int)uStack_3c < 2) goto LAB_0c1bfe0c;
            uVar10 = 3;
            uVar5 = 0;
            pbVar7 = pbStack_40;
          }
          goto LAB_0c1bfdf8;
        }
LAB_0c1bfe02:
        FUN_0c19fc20(uStack_38,1,0x2cbbea0c);
        uVar4 = extraout_r1_02;
LAB_0c1bfe0c:
        uVar13 = CONCAT44(uVar4,uStack_30);
        uVar8 = 0x7fffffff;
        pbVar7 = pbStack_40;
        goto LAB_0c1bfd44;
      case 99:
        uVar5 = *(byte *)(iVar6 + 1) - 0x30;
        if (uVar5 < 10) {
          iVar6 = 0;
          do {
            pbVar7 = pbVar7 + 1;
            bVar1 = *pbVar7;
            uVar13 = (ulonglong)CONCAT14(bVar1,uStack_30);
            iVar6 = uVar5 + iVar6 * 10;
            uVar5 = bVar1 - 0x30;
            pbStack_40 = pbVar7;
            if (9 < uVar5) {
              if (iVar6 == -1) goto LAB_0c1bffd4;
              uVar3 = (ulonglong)CONCAT14(bVar1,uStack_3c);
              if (iVar6 < 2) goto LAB_0c1bffba;
              uVar8 = 0x7fffffff - iVar6;
              uVar5 = uVar11 + iVar6;
              uVar13 = (ulonglong)CONCAT14(bVar1,uStack_30);
              goto LAB_0c1bfd44;
            }
          } while (iVar6 < 0xccccccc);
          uVar8 = 0x7fffffff - iVar6;
          uVar5 = uVar11 + iVar6;
        }
        else {
LAB_0c1bffd4:
          pbStack_40 = pbVar7;
          FUN_0c19fbac(uStack_38,0x2cbbe9cc);
          uVar13 = CONCAT44(extraout_r1_05,uStack_30);
          uVar8 = 0x80000000;
          uVar5 = uVar11 - 1;
        }
        goto LAB_0c1bfd44;
      case 100:
      case 0x6e:
        uVar5 = 8;
        uVar10 = 0xfe;
        uVar8 = 8;
        break;
      case 0x66:
        uVar5 = 4;
        uVar10 = 0xfe;
        uVar8 = 4;
        break;
      case 0x68:
        uVar5 = 2;
        uVar10 = 0xfc;
        uVar8 = 2;
        break;
      case 0x69:
        uVar5 = *(byte *)(iVar6 + 1) - 0x30;
        if (9 < uVar5) goto LAB_0c1bfec6;
        iVar6 = 0;
        do {
          pbVar7 = pbVar7 + 1;
          iVar6 = uVar5 + iVar6 * 10;
          uVar13 = CONCAT44(&UNK_0ccccccc,iVar6);
          uVar5 = *pbVar7 - 0x30;
          pbStack_40 = pbVar7;
          if (9 < uVar5) {
            if (iVar6 - 1U < 0x10) {
              uVar3 = CONCAT44(&UNK_0ccccccc,iVar6);
              if (iVar6 == 1) goto LAB_0c1bffba;
              goto LAB_0c1bfebe;
            }
            break;
          }
        } while (iVar6 < 0xccccccc);
        uVar13 = FUN_0c19fbac(uStack_38,0x2cbbe9a4,iVar6,0x10);
        iVar6 = (int)uVar13;
        uVar3 = uVar13;
        if (iVar6 < 2) goto LAB_0c1bffba;
LAB_0c1bfebe:
        uVar5 = (uint)uVar13;
        uVar10 = 0xfc;
        uStack_3c = uVar5;
        goto LAB_0c1bfdf8;
      case 0x6a:
        uVar5 = 8;
        uVar13 = CONCAT44(uVar4,8);
        uVar10 = 0xfc;
LAB_0c1bfdf8:
        uVar4 = (undefined4)(uVar13 >> 0x20);
        uVar9 = uStack_30;
        if ((int)(uint)uVar13 <= (int)uStack_30) {
          uVar9 = (uint)uVar13;
        }
        goto LAB_0c1bfd92;
      case 0x6c:
LAB_0c1bfec6:
        uVar5 = 4;
        uVar10 = 0xfc;
        uVar8 = 4;
        break;
      case 0x73:
        uVar5 = *(byte *)(iVar6 + 1) - 0x30;
        if (9 < uVar5) {
          uVar5 = 4;
          uVar8 = 4;
          uVar10 = 0;
          break;
        }
        uVar10 = 0;
        do {
          pbVar7 = pbVar7 + 1;
          uVar10 = uVar5 + uVar10 * 10;
          uVar13 = CONCAT44(&UNK_0ccccccc,uVar10);
          uVar5 = *pbVar7 - 0x30;
          pbStack_40 = pbVar7;
          if (9 < uVar5) {
            if (uVar10 - 1 < 0x10) {
              if (uVar10 != 1) goto LAB_0c1c00a8;
              goto LAB_0c1bfe78;
            }
            break;
          }
        } while ((int)uVar10 < 0xccccccc);
        uVar13 = FUN_0c19fbac(uStack_38,0x2cbbe9a4,uVar10,0x10);
        uVar10 = (uint)uVar13;
        if (1 < (int)uVar10) {
LAB_0c1c00a8:
          uVar5 = (uint)uVar13;
          uVar10 = 0;
          uStack_3c = uVar5;
          goto LAB_0c1bfdf8;
        }
LAB_0c1bfe78:
        uVar5 = uVar11 + uVar10;
        uVar8 = 0x7fffffff - uVar10;
        uStack_3c = uVar10;
        goto LAB_0c1bfdc2;
      case 0x7a:
        uVar8 = 0x7fffffff;
        goto LAB_0c1bfdc2;
      }
      uVar9 = uStack_30;
      if ((int)uStack_30 < (int)uVar8) {
LAB_0c1bfd92:
        uVar8 = uVar9;
        uVar9 = uVar8 - 1;
        if ((uVar9 & uVar8) != 0) {
          FUN_0c19fc20(uStack_38,1,0x2cbbea30);
          uVar4 = extraout_r1_00;
        }
      }
      else {
        uVar9 = uVar8 - 1;
      }
      iVar6 = (uVar8 - (uVar11 & uVar9) & uVar9) + uVar5;
      uVar5 = uVar11 + iVar6;
      uVar8 = 0x7fffffff - iVar6;
      uVar13 = CONCAT44(uVar4,uStack_30);
      if (uVar10 < 2) {
LAB_0c1bfdc2:
        FUN_0c19fc20(param_1,1,0x2cbbeb5c);
        uVar13 = CONCAT44(extraout_r1_01,uStack_30);
      }
LAB_0c1bfd44:
      uStack_30 = (uint)uVar13;
      if (uVar8 < uVar11) {
        FUN_0c19fc20(param_1,1,0x2cbbeb74);
        uVar13 = CONCAT44(extraout_r1,uStack_30);
        bVar1 = *pbVar7;
      }
      else {
        bVar1 = *pbVar7;
      }
      uVar4 = (undefined4)(uVar13 >> 0x20);
      uStack_30 = (uint)uVar13;
      uVar2 = CONCAT44(uVar4,pbVar7);
      uVar12 = CONCAT44(uVar4,pbStack_40);
      uVar8 = (uint)bVar1;
      uVar11 = uVar5;
    } while (uVar8 != 0);
  }
  pbStack_40 = (byte *)uVar12;
  FUN_0c19e0f0(param_1,(int)((ulonglong)uVar12 >> 0x20),uVar5,0);
  return 1;
}


