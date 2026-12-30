// FUN_0c296658 @ 0xc296658  (thumb)

int FUN_0c296658(undefined1 *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar8;
  code *pcVar9;
  int unaff_r10;
  undefined4 uVar10;
  byte *pbVar11;
  undefined2 uVar12;
  uint uVar13;
  uint in_lr;
  byte *pbVar14;
  uint *puVar15;
  undefined1 in_ZR;
  undefined1 in_CY;
  
code_r0x0c296658:
  if ((bool)in_CY && !(bool)in_ZR) {
    if (param_2 != CONCAT11(*param_1,param_1[1])) goto LAB_0c296654;
    if (param_3 < in_lr) {
      uVar5 = *(uint *)(unaff_r7 + 4);
      uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
      param_3 = uVar5 * param_3;
      uVar5 = uVar5 + param_3;
      if (param_3 < uVar5 || param_3 - uVar5 == 0) {
        iVar8 = uVar5 - param_3;
        *(int *)(unaff_r7 + 0xc) = unaff_r4[1];
        if (iVar8 == 0) {
          return 6;
        }
        uVar6 = unaff_r4[6];
        *(undefined4 *)(unaff_r7 + 4) = param_4;
        if (uVar6 < uVar5 + unaff_r10) {
          return 6;
        }
        uVar10 = *(undefined4 *)(unaff_r7 + 0xc);
        iVar2 = FUN_0c280844(uVar10,unaff_r4[5] + param_3 + unaff_r10);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_0c280944(uVar10,iVar8,unaff_r7 + 0x14);
        if (iVar2 != 0) {
          return iVar2;
        }
        pbVar11 = *(byte **)(unaff_r7 + 0x14);
        uVar5 = (*(uint *)(unaff_r7 + 8) & 0xff) << 8 | *(uint *)(unaff_r7 + 8) >> 8 & 0xff;
        uVar6 = uVar5 - 1;
        uVar10 = *(undefined4 *)(unaff_r7 + 4);
        pbVar7 = pbVar11 + iVar8;
        pbVar14 = pbVar11;
        if ((uVar6 & 0xffff) < 0x12) {
          uVar6 = 1 << (uVar6 & 0xff);
          if ((uVar6 & 0x20160) == 0) {
            if ((uVar6 & 0x10083) != 0) {
              pbVar14 = pbVar11 + 5;
              puVar3 = (ushort *)unaff_r4[3];
              if (pbVar7 < pbVar14) goto LAB_0c296896;
              *puVar3 = (ushort)*pbVar11;
              puVar3[1] = (ushort)pbVar11[1];
              puVar3[2] = (short)(char)pbVar11[2];
              puVar3[3] = (short)(char)pbVar11[3];
              puVar3[4] = (ushort)pbVar11[4];
              puVar3[5] = 0;
              puVar3[6] = 0;
              puVar3[7] = 0;
              *(undefined1 *)(unaff_r4 + 4) = 1;
            }
            goto LAB_0c29683c;
          }
          puVar3 = (ushort *)unaff_r4[3];
          if (pbVar11 + 5 <= pbVar7) {
            *puVar3 = (ushort)*pbVar11;
            puVar3[1] = (ushort)pbVar11[1];
            puVar3[2] = (short)(char)pbVar11[2];
            puVar3[3] = (short)(char)pbVar11[3];
            puVar3[4] = (ushort)pbVar11[4];
            pbVar14 = pbVar11 + 8;
            if (pbVar14 <= pbVar7) {
              puVar3[5] = (short)(char)pbVar11[5];
              puVar3[6] = (short)(char)pbVar11[6];
              puVar3[7] = (ushort)pbVar11[7];
              *(undefined1 *)(unaff_r4 + 4) = 1;
              goto LAB_0c29683c;
            }
          }
          goto LAB_0c296896;
        }
LAB_0c29683c:
        iVar8 = 0;
        switch(uVar5) {
        case 1:
        case 6:
          pcVar9 = (code *)&UNK_0c350b5d;
          break;
        case 2:
        case 7:
          uVar5 = (uint)((ushort *)unaff_r4[3])[1];
          uVar13 = (uint)*(ushort *)unaff_r4[3];
          uVar6 = uVar13 * (uVar5 + 7 >> 3);
          uVar5 = uVar13 * uVar5 + 7 >> 3;
          if (uVar6 < uVar5 || uVar6 - uVar5 == 0) goto code_r0x0c29696a;
          pcVar9 = (code *)&UNK_0c350b5d;
          if (uVar6 - ((int)pbVar7 - (int)pbVar14) != 0) {
            pcVar9 = (code *)&UNK_0c350d5d;
          }
          break;
        default:
          iVar8 = 8;
          goto LAB_0c296880;
        case 5:
code_r0x0c29696a:
          pcVar9 = (code *)&UNK_0c350d5d;
          break;
        case 8:
          if (pbVar7 < pbVar14 + 1) goto LAB_0c296880;
        case 9:
          pcVar9 = (code *)&UNK_0c356a2d;
          break;
        case 0x11:
        case 0x12:
        case 0x13:
          iVar8 = 7;
          goto LAB_0c296880;
        }
        if (*(char *)((int)unaff_r4 + 0x11) == '\0') {
          puVar15 = (uint *)unaff_r4[2];
          if ((char)unaff_r4[4] == '\0') {
LAB_0c296896:
            iVar8 = 6;
            goto LAB_0c296880;
          }
          uVar6 = (uint)((ushort *)unaff_r4[3])[1];
          uVar5 = (uint)*(ushort *)unaff_r4[3];
          *puVar15 = uVar5;
          puVar15[1] = uVar6;
          *(uint *)(unaff_r7 + 4) = uVar5;
          bVar1 = *(byte *)((int)unaff_r4 + 0x12);
          *(uint *)(unaff_r7 + 8) = (uint)bVar1;
          switch((uint)bVar1) {
          case 1:
            uVar12 = 2;
            uVar6 = uVar6 + 7 >> 3;
            break;
          case 2:
            uVar12 = 4;
            uVar6 = uVar6 + 3 >> 2;
            *(undefined4 *)(unaff_r7 + 8) = 3;
            break;
          default:
            iVar8 = 3;
            goto LAB_0c296880;
          case 4:
            uVar12 = 0x10;
            uVar6 = uVar6 + 1 >> 1;
            break;
          case 8:
            uVar12 = 0x100;
            *(undefined4 *)(unaff_r7 + 8) = 2;
            break;
          case 0x20:
            uVar12 = 0x100;
            uVar6 = uVar6 << 2;
            *(undefined4 *)(unaff_r7 + 8) = 7;
          }
          uVar4 = *(undefined4 *)(unaff_r7 + 8);
          puVar15[2] = uVar6;
          *(char *)((int)puVar15 + 0x12) = (char)uVar4;
          iVar2 = *(int *)(unaff_r7 + 4);
          *(undefined2 *)(puVar15 + 4) = uVar12;
          if (iVar2 * uVar6 == 0) goto code_r0x0c2968fe;
          *(undefined4 *)(unaff_r7 + 4) = uVar10;
          *(byte **)(unaff_r7 + 8) = pbVar7;
          if ((unaff_r8 != 0) ||
             (iVar8 = FUN_0c27e598(*(undefined4 *)(*unaff_r4 + 0x54)), iVar8 != 0))
          goto LAB_0c296880;
          *(undefined1 *)((int)unaff_r4 + 0x11) = 1;
        }
        else {
code_r0x0c2968fe:
          if (unaff_r8 != 0) goto LAB_0c296880;
        }
        iVar8 = (*pcVar9)();
LAB_0c296880:
        FUN_0c280a00(*(undefined4 *)(unaff_r7 + 0xc),unaff_r7 + 0x14);
        return iVar8;
      }
    }
  }
  if (unaff_r6 == 0) {
    iVar8 = 0x9d;
  }
  else {
    iVar8 = 0x15;
  }
  return iVar8;
LAB_0c296654:
  param_3 = param_3 + 1;
  in_CY = param_3 <= in_lr;
  in_ZR = in_lr == param_3;
  param_1 = param_1 + 2;
  goto code_r0x0c296658;
}


