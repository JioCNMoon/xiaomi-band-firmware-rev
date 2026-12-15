// FUN_0ca46ca0 @ 0xca46ca0  (thumb)

char * FUN_0ca46ca0(char *param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int *piVar8;
  char cVar9;
  uint uVar10;
  uint extraout_r1;
  int iVar11;
  byte *pbVar12;
  char *pcVar13;
  uint in_r12;
  bool bVar14;
  undefined4 uStack_98;
  undefined2 uStack_94;
  byte abStack_92 [114];
  
  pcVar7 = (char *)0x201301c0;
  if (param_1 != (char *)0x0) {
    pcVar7 = param_1;
  }
  FUN_0ca46938(pcVar7,0x20,0x2ccfd240,0x2ccfd238);
  iVar3 = func_0x0cbbb1f8();
  pcVar4 = pcVar7 + iVar3;
  if ((pcVar7 < pcVar4) && (pcVar4[-1] == 'X')) {
    pcVar13 = pcVar4 + -1;
    if ((pcVar7 < pcVar13) && (pcVar4[-2] == 'X')) {
      pcVar13 = pcVar4 + -2;
      if ((pcVar7 < pcVar13) && (pcVar4[-3] == 'X')) {
        pcVar13 = pcVar4 + -3;
        if ((pcVar7 < pcVar13) && (pcVar4[-4] == 'X')) {
          pcVar13 = pcVar4 + -4;
          if ((pcVar7 < pcVar13) && (pcVar4[-5] == 'X')) {
            pcVar13 = pcVar4 + -5;
            if ((pcVar7 < pcVar13) && (pcVar4[-6] == 'X')) {
              iVar3 = 6;
              iVar11 = -1;
              pcVar13 = pcVar4 + -6;
            }
            else {
              iVar3 = 5;
              iVar11 = -1;
            }
          }
          else {
            iVar3 = 4;
            iVar11 = 0xe17810;
          }
        }
        else {
          iVar3 = 3;
          iVar11 = 0x3a2f8;
        }
      }
      else {
        iVar3 = 2;
        iVar11 = 0xf04;
      }
    }
    else {
      iVar3 = 1;
      iVar11 = 0x3e;
    }
    pbVar12 = (byte *)((int)&uStack_98 + (6 - iVar3));
    if (iVar3 == 6) {
      pbVar12 = (byte *)&uStack_98;
    }
    do {
      bVar14 = uRam200ee700 == 0x7fffffff;
      if (bVar14) {
        bVar14 = (bool)hasExclusiveAccess(0x200ee700);
        if (bVar14) {
          uRam200ee700 = *(uint *)(iRam200b8060 + 0x34);
        }
        in_r12 = (uint)!bVar14;
        bVar14 = in_r12 == 0;
      }
      while (((!bVar14 && (iVar5 = FUN_0ca67ca8(0x200ee700), iVar5 < 0)) &&
             ((iVar5 == -4 || (iVar5 == -0x7d))))) {
        bVar14 = uRam200ee700 == 0x7fffffff;
        if (bVar14) {
          bVar2 = (bool)hasExclusiveAccess(0x200ee700);
          in_r12 = 1;
          if (bVar2) {
            in_r12 = 0;
            uRam200ee700 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
        bVar14 = bVar14 && in_r12 == 0;
      }
      uVar10 = uRam201301e0;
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
        uRam201301e0 = uVar10 & 0xffff;
        if (in_r12 < 0x3d) {
          iVar5 = 1;
          goto LAB_0ca498dc;
        }
        in_r12 = uVar10 & 0xff;
        uRam201301e0 = uVar10 & 0xff;
        if (in_r12 < 0x3d) {
          iVar5 = 0;
          goto LAB_0ca498dc;
        }
        uRam201301e0 = 0;
      }
      ExclusiveAccess(0x200ee700);
      bVar14 = uRam200ee700 != (uRam200ee700 & 0x7fffffff);
      if (!bVar14) {
        uRam200ee700 = 0x7fffffff;
        in_r12 = 0;
      }
      if (bVar14 || in_r12 != 0) {
        FUN_0ca67ffc(0x200ee700);
      }
      bVar1 = *pbVar12;
      if (bVar1 < 10) {
        cVar9 = bVar1 + 0x30;
      }
      else if (bVar1 < 0x24) {
        cVar9 = bVar1 + 0x37;
      }
      else {
        if (0x3d < bVar1) goto LAB_0ca4989a;
        cVar9 = bVar1 + 0x3d;
      }
      *pcVar13 = cVar9;
      if (iVar3 != 1) {
        bVar1 = pbVar12[1];
        if (bVar1 < 10) {
          cVar9 = bVar1 + 0x30;
        }
        else if (bVar1 < 0x24) {
          cVar9 = bVar1 + 0x37;
        }
        else {
          if (0x3d < bVar1) goto LAB_0ca4989a;
          cVar9 = bVar1 + 0x3d;
        }
        pcVar13[1] = cVar9;
        if (iVar3 != 2) {
          uVar10 = (uint)pbVar12[2];
          if (uVar10 < 10) goto LAB_0ca498a4;
          if (uVar10 < 0x24) {
            uVar10 = uVar10 + 0x37 & 0xff;
          }
          else {
            if (0x3d < uVar10) goto LAB_0ca4989a;
            uVar10 = uVar10 + 0x3d & 0xff;
          }
          while (pcVar13[2] = (char)uVar10, iVar3 != 3) {
            bVar1 = pbVar12[3];
            if (bVar1 < 10) {
              cVar9 = bVar1 + 0x30;
LAB_0ca49822:
              pcVar13[3] = cVar9;
              if (iVar3 != 4) {
                bVar1 = pbVar12[4];
                if (bVar1 < 10) {
                  cVar9 = bVar1 + 0x30;
                }
                else if (bVar1 < 0x24) {
                  cVar9 = bVar1 + 0x37;
                }
                else {
                  if (0x3d < bVar1) goto LAB_0ca4989a;
                  cVar9 = bVar1 + 0x3d;
                }
                pcVar13[4] = cVar9;
                if (iVar3 != 5) {
                  bVar1 = pbVar12[5];
                  if (bVar1 < 10) {
                    cVar9 = bVar1 + 0x30;
                  }
                  else if (bVar1 < 0x24) {
                    cVar9 = bVar1 + 0x37;
                  }
                  else {
                    if (0x3d < bVar1) goto LAB_0ca4989a;
                    cVar9 = bVar1 + 0x3d;
                  }
                  pcVar13[5] = cVar9;
                }
              }
              break;
            }
            if (bVar1 < 0x24) {
              cVar9 = bVar1 + 0x37;
              goto LAB_0ca49822;
            }
            if (bVar1 < 0x3e) {
              cVar9 = bVar1 + 0x3d;
              goto LAB_0ca49822;
            }
LAB_0ca4989a:
            FUN_0ca3dfe4(0x2ccfd354,0x60,0);
            uVar10 = extraout_r1;
LAB_0ca498a4:
            uVar10 = uVar10 + 0x30 & 0xff;
          }
        }
      }
      iVar5 = FUN_0ca29b30(pcVar7,abStack_92 + 2);
      if (iVar5 < 0) {
        piVar8 = (int *)FUN_0ca40254();
        if (*piVar8 == 2) {
          puVar6 = (undefined4 *)FUN_0ca40254();
          *puVar6 = 0;
          return pcVar7;
        }
        goto LAB_0ca4987e;
      }
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    puVar6 = (undefined4 *)FUN_0ca40254();
    *puVar6 = 0x16;
LAB_0ca4987e:
    pcVar7 = (char *)0x0;
  }
  return pcVar7;
}


