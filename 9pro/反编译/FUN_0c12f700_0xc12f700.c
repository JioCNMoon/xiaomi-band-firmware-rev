// FUN_0c12f700 @ 0xc12f700  (thumb)

undefined4 FUN_0c12f700(int param_1,uint param_2,char *param_3,uint param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  byte *pbVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  code *pcVar12;
  int iVar13;
  undefined1 uVar14;
  int iVar15;
  uint uVar16;
  byte *pbVar17;
  bool bVar18;
  code *pcStack_38;
  
  uVar7 = *(undefined4 *)(param_1 + 0x140);
  iVar15 = *(int *)(param_1 + 0xc);
  if (param_4 != 0) {
    pcVar5 = param_3;
    uVar8 = param_4;
    if (*(int *)(param_1 + 0xec) << 0x1b < 0) {
LAB_0c12f738:
      uVar7 = receive_silent_ota_mass_data(param_1,param_2,pcVar5,uVar8);
      return uVar7;
    }
    if ((param_2 & 1) == 0) {
      pcVar12 = (code *)0x0;
    }
    else {
      pcVar12 = *(code **)(param_1 + 0x178);
    }
    pcStack_38 = (code *)(param_2 & 2);
    if (((pcStack_38 != (code *)0x0) &&
        (pcStack_38 = *(code **)(param_1 + 0x17c), pcStack_38 == (code *)0x0)) &&
       (*(int *)(param_1 + 0x148) != 0)) {
      pcStack_38 = *(code **)(param_1 + 0x178);
    }
    do {
      uVar16 = uVar8;
      if (0x3fff < uVar8) {
        uVar16 = 0x4000;
      }
      if (pcVar12 != (code *)0x0) {
        FUN_0c125ee4(param_1,1);
        uVar3 = (*pcVar12)(pcVar5,1,uVar16,uVar7);
        FUN_0c125ee4(param_1,0);
        if (uVar3 == 0x10000001) {
          if (-1 < *(int *)(*(int *)(iVar15 + 0x230) + 0x4c) << 0x1b) goto LAB_0c12f738;
          uVar7 = 0x2c655b6c;
          goto LAB_0c12f7b2;
        }
        if (uVar16 != uVar3) {
          uVar7 = 0x2c655b9e;
          goto LAB_0c12f7b2;
        }
      }
      uVar8 = uVar8 - uVar16;
      pcVar5 = pcVar5 + uVar16;
    } while (uVar8 != 0);
    if (((*(uint *)(*(int *)(iVar15 + 0x230) + 0x44) & 3) != 0) && ((param_2 & 6) == 2)) {
      if ((int)(param_2 << 0x1c) < 0) {
        uVar14 = 4;
      }
      else if ((int)(param_2 << 0x1b) < 0) {
        uVar14 = 8;
      }
      else {
        bVar18 = (param_2 & 0x20) != 0;
        if (bVar18) {
          iVar15 = 2;
        }
        uVar14 = (undefined1)iVar15;
        if (!bVar18) {
          uVar14 = 1;
        }
      }
      cVar1 = *param_3;
      if ((cVar1 != '\r') && (cVar1 != '\n')) {
        iVar15 = FUN_0c0667a4(param_3,0xd);
        if ((iVar15 == 0) && (iVar15 = FUN_0c0667a4(param_3,10), iVar15 == 0)) {
          return 0x2b;
        }
        iVar15 = iVar15 - (int)param_3;
        iVar9 = iVar15 + 1;
        if ((cVar1 == ' ') || (cVar1 == '\t')) {
          iVar15 = *(int *)(param_1 + 0xc4c);
          if (iVar15 == 0) {
            return 0x2b;
          }
          iVar4 = func_0x0c434888(*(undefined4 *)(iVar15 + 0x10));
          iVar13 = *(int *)(iVar15 + 0x10) - (iVar15 + 0x19);
          do {
            iVar10 = iVar9;
            pcVar5 = param_3;
            if (iVar10 == 0) goto LAB_0c12f89a;
            iVar9 = iVar10 + -1;
          } while (((byte)param_3[iVar9] == 0x20) || ((byte)param_3[iVar9] - 9 < 5));
          for (; iVar10 != 1; iVar10 = iVar10 + -1) {
            if (((*pcVar5 != ' ') && (*pcVar5 != '\t')) ||
               ((cVar1 = pcVar5[1], cVar1 != ' ' && (cVar1 != '\t')))) break;
            pcVar5 = pcVar5 + 1;
          }
LAB_0c12f89a:
          FUN_0c12d15a(param_1 + 0xc24,iVar15,0);
          iVar15 = FUN_0c1245bc(iVar15,iVar13 + 0x1e + iVar4 + iVar10);
          if (iVar15 == 0) {
            return 0x1b;
          }
          *(int *)(iVar15 + 0xc) = iVar15 + 0x19;
          iVar9 = iVar13 + 0x19 + iVar15;
          *(int *)(iVar15 + 0x10) = iVar9;
          func_0x0c4349f0(iVar9 + iVar4,pcVar5,iVar10);
          *(undefined1 *)(*(int *)(iVar15 + 0x10) + iVar4 + iVar10) = 0;
          draw_ring(param_1 + 0xc24,*(undefined4 *)(param_1 + 0xc28),iVar15,iVar15);
          *(int *)(param_1 + 0xc4c) = iVar15;
        }
        else {
          iVar4 = (*pcRam200a19c8)(1,iVar15 + 0x1d);
          if (iVar4 == 0) {
            return 0x1b;
          }
          pbVar17 = (byte *)(iVar4 + 0x19);
          func_0x0c4349f0(pbVar17,param_3,iVar9);
          *(undefined1 *)(iVar9 + iVar4 + 0x19) = 0;
          pbVar11 = pbVar17;
          do {
            pbVar6 = pbVar11;
            if (*pbVar6 == 0) {
              (*pcRam200a19cc)(iVar4);
              return 0x2b;
            }
            pbVar11 = pbVar6 + 1;
          } while (*pbVar6 != 0x3a);
          *pbVar6 = 0;
          do {
            pbVar6 = pbVar11;
            bVar2 = *pbVar6;
            if (bVar2 == 0) break;
            pbVar11 = pbVar6 + 1;
          } while ((bVar2 == 0x20) || (bVar2 == 9));
          for (pbVar11 = pbVar17 + iVar15;
              (pbVar6 < pbVar11 && ((*pbVar11 == 0x20 || (*pbVar11 - 9 < 5))));
              pbVar11 = pbVar11 + -1) {
            *pbVar11 = 0;
          }
          *(byte **)(iVar4 + 0xc) = pbVar17;
          *(byte **)(iVar4 + 0x10) = pbVar6;
          *(undefined1 *)(iVar4 + 0x18) = uVar14;
          *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(param_1 + 0x8ac);
          draw_ring(param_1 + 0xc24,*(undefined4 *)(param_1 + 0xc28),iVar4,iVar4);
          *(int *)(param_1 + 0xc4c) = iVar4;
        }
      }
    }
    if (pcStack_38 != (code *)0x0) {
      FUN_0c125ee4(param_1,1);
      uVar8 = (*pcStack_38)(param_3,1,param_4,*(undefined4 *)(param_1 + 0x148));
      FUN_0c125ee4(param_1,0);
      if (uVar8 == 0x10000001) {
        param_2 = param_2 & 0x3c | 2;
        pcVar5 = param_3;
        uVar8 = param_4;
        goto LAB_0c12f738;
      }
      if (param_4 != uVar8) {
        uVar7 = 0x2c655bc4;
LAB_0c12f7b2:
        FUN_0c12f298(param_1,uVar7);
        return 0x17;
      }
    }
  }
  return 0;
}


