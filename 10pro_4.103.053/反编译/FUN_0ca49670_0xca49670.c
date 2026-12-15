// FUN_0ca49670 @ 0xca49670  (thumb)

char * FUN_0ca49670(char *param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  char cVar8;
  uint uVar9;
  uint extraout_r1;
  int iVar10;
  byte *pbVar11;
  char *pcVar12;
  uint in_r12;
  bool bVar13;
  undefined4 uStack_98;
  undefined2 uStack_94;
  byte abStack_92 [110];
  
  iVar3 = func_0x0cbbb1f8();
  pcVar4 = param_1 + iVar3;
  if ((param_1 < pcVar4) && (pcVar4[-1] == 'X')) {
    pcVar12 = pcVar4 + -1;
    if ((param_1 < pcVar12) && (pcVar4[-2] == 'X')) {
      pcVar12 = pcVar4 + -2;
      if ((param_1 < pcVar12) && (pcVar4[-3] == 'X')) {
        pcVar12 = pcVar4 + -3;
        if ((param_1 < pcVar12) && (pcVar4[-4] == 'X')) {
          pcVar12 = pcVar4 + -4;
          if ((param_1 < pcVar12) && (pcVar4[-5] == 'X')) {
            pcVar12 = pcVar4 + -5;
            if ((param_1 < pcVar12) && (pcVar4[-6] == 'X')) {
              iVar3 = 6;
              iVar10 = -1;
              pcVar12 = pcVar4 + -6;
            }
            else {
              iVar3 = 5;
              iVar10 = -1;
            }
          }
          else {
            iVar3 = 4;
            iVar10 = 0xe17810;
          }
        }
        else {
          iVar3 = 3;
          iVar10 = 0x3a2f8;
        }
      }
      else {
        iVar3 = 2;
        iVar10 = 0xf04;
      }
    }
    else {
      iVar3 = 1;
      iVar10 = 0x3e;
    }
    pbVar11 = (byte *)((int)&uStack_98 + (6 - iVar3));
    if (iVar3 == 6) {
      pbVar11 = (byte *)&uStack_98;
    }
    do {
      bVar13 = uRam200ee700 == 0x7fffffff;
      if (bVar13) {
        bVar13 = (bool)hasExclusiveAccess(0x200ee700);
        if (bVar13) {
          uRam200ee700 = *(uint *)(iRam200b8060 + 0x34);
        }
        in_r12 = (uint)!bVar13;
        bVar13 = in_r12 == 0;
      }
      while (((!bVar13 && (iVar5 = FUN_0ca67ca8(0x200ee700), iVar5 < 0)) &&
             ((iVar5 == -4 || (iVar5 == -0x7d))))) {
        bVar13 = uRam200ee700 == 0x7fffffff;
        if (bVar13) {
          bVar2 = (bool)hasExclusiveAccess(0x200ee700);
          in_r12 = 1;
          if (bVar2) {
            in_r12 = 0;
            uRam200ee700 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
        bVar13 = bVar13 && in_r12 == 0;
      }
      uVar9 = uRam201301e0;
      in_r12 = uRam201301e4 >> 8 & 0xff;
      uStack_98 = uRam201301e0;
      uStack_94 = (short)uRam201301e4;
      if (in_r12 < 0x3d) {
        iVar5 = 5;
LAB_0ca498dc:
        in_r12 = in_r12 + 1;
        *(char *)(iVar5 + 0x201301e0) = (char)in_r12;
      }
      else {
        in_r12 = uRam201301e4 & 0xff;
        uRam201301e4._0_2_ = (ushort)(byte)uRam201301e4;
        if (in_r12 < 0x3d) {
          iVar5 = 4;
          goto LAB_0ca498dc;
        }
        in_r12 = uRam201301e0 >> 0x18;
        uRam201301e4 = (uint)uRam201301e4._2_2_ << 0x10;
        if (in_r12 < 0x3d) {
          iVar5 = 3;
          goto LAB_0ca498dc;
        }
        in_r12 = uRam201301e0 >> 0x10 & 0xff;
        uRam201301e0 = uRam201301e0 & 0xffffff;
        if (in_r12 < 0x3d) {
          iVar5 = 2;
          goto LAB_0ca498dc;
        }
        in_r12 = uRam201301e0 >> 8 & 0xff;
        uRam201301e0 = uVar9 & 0xffff;
        if (in_r12 < 0x3d) {
          iVar5 = 1;
          goto LAB_0ca498dc;
        }
        in_r12 = uVar9 & 0xff;
        uRam201301e0 = uVar9 & 0xff;
        if (in_r12 < 0x3d) {
          iVar5 = 0;
          goto LAB_0ca498dc;
        }
        uRam201301e0 = 0;
      }
      ExclusiveAccess(0x200ee700);
      bVar13 = uRam200ee700 != (uRam200ee700 & 0x7fffffff);
      if (!bVar13) {
        uRam200ee700 = 0x7fffffff;
        in_r12 = 0;
      }
      if (bVar13 || in_r12 != 0) {
        FUN_0ca67ffc(0x200ee700);
      }
      bVar1 = *pbVar11;
      if (bVar1 < 10) {
        cVar8 = bVar1 + 0x30;
      }
      else if (bVar1 < 0x24) {
        cVar8 = bVar1 + 0x37;
      }
      else {
        if (0x3d < bVar1) goto LAB_0ca4989a;
        cVar8 = bVar1 + 0x3d;
      }
      *pcVar12 = cVar8;
      if (iVar3 != 1) {
        bVar1 = pbVar11[1];
        if (bVar1 < 10) {
          cVar8 = bVar1 + 0x30;
        }
        else if (bVar1 < 0x24) {
          cVar8 = bVar1 + 0x37;
        }
        else {
          if (0x3d < bVar1) goto LAB_0ca4989a;
          cVar8 = bVar1 + 0x3d;
        }
        pcVar12[1] = cVar8;
        if (iVar3 != 2) {
          uVar9 = (uint)pbVar11[2];
          if (uVar9 < 10) goto LAB_0ca498a4;
          if (uVar9 < 0x24) {
            uVar9 = uVar9 + 0x37 & 0xff;
          }
          else {
            if (0x3d < uVar9) goto LAB_0ca4989a;
            uVar9 = uVar9 + 0x3d & 0xff;
          }
          while (pcVar12[2] = (char)uVar9, iVar3 != 3) {
            bVar1 = pbVar11[3];
            if (bVar1 < 10) {
              cVar8 = bVar1 + 0x30;
LAB_0ca49822:
              pcVar12[3] = cVar8;
              if (iVar3 != 4) {
                bVar1 = pbVar11[4];
                if (bVar1 < 10) {
                  cVar8 = bVar1 + 0x30;
                }
                else if (bVar1 < 0x24) {
                  cVar8 = bVar1 + 0x37;
                }
                else {
                  if (0x3d < bVar1) goto LAB_0ca4989a;
                  cVar8 = bVar1 + 0x3d;
                }
                pcVar12[4] = cVar8;
                if (iVar3 != 5) {
                  bVar1 = pbVar11[5];
                  if (bVar1 < 10) {
                    cVar8 = bVar1 + 0x30;
                  }
                  else if (bVar1 < 0x24) {
                    cVar8 = bVar1 + 0x37;
                  }
                  else {
                    if (0x3d < bVar1) goto LAB_0ca4989a;
                    cVar8 = bVar1 + 0x3d;
                  }
                  pcVar12[5] = cVar8;
                }
              }
              break;
            }
            if (bVar1 < 0x24) {
              cVar8 = bVar1 + 0x37;
              goto LAB_0ca49822;
            }
            if (bVar1 < 0x3e) {
              cVar8 = bVar1 + 0x3d;
              goto LAB_0ca49822;
            }
LAB_0ca4989a:
            FUN_0ca3dfe4(0x2ccfd354,0x60,0);
            uVar9 = extraout_r1;
LAB_0ca498a4:
            uVar9 = uVar9 + 0x30 & 0xff;
          }
        }
      }
      iVar5 = FUN_0ca29b30(param_1,abStack_92 + 2);
      if (iVar5 < 0) {
        piVar7 = (int *)FUN_0ca40254();
        if (*piVar7 == 2) {
          puVar6 = (undefined4 *)FUN_0ca40254();
          *puVar6 = 0;
          return param_1;
        }
        goto LAB_0ca4987e;
      }
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    puVar6 = (undefined4 *)FUN_0ca40254();
    *puVar6 = 0x16;
LAB_0ca4987e:
    param_1 = (char *)0x0;
  }
  return param_1;
}


