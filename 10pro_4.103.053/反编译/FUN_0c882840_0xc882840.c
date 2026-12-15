// FUN_0c882840 @ 0xc882840  (thumb)

void FUN_0c882840(int param_1,undefined4 param_2,int param_3,int param_4,byte param_5,byte param_6)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  int iStack_a0;
  int iStack_94;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int aiStack_48 [5];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar11 = (uint)param_5;
  iVar4 = *(int *)(param_1 + 0x70);
  iVar8 = *(int *)(param_1 + 0x5c);
  iStack_94 = *(int *)(param_1 + 0x60);
  if (iVar4 == -1) {
    cVar2 = *(char *)(param_1 + 0x8c);
    if ((cVar2 == '\0') || (*(char *)(param_1 + 0x6c) == '\x01')) {
      iStack_a0 = *(int *)(param_1 + 100);
      goto LAB_0c8828b4;
    }
    if (*(char *)(param_1 + 0x6c) != '\x03') {
      iStack_94 = (iVar8 - iStack_94) + -1;
    }
    iStack_a0 = *(int *)(param_1 + 100);
    iVar1 = iVar8;
  }
  else {
    iVar1 = iVar8 + -1;
    if (iVar4 == iStack_94) {
      iStack_94 = -0x80000000;
    }
    else {
      if (iVar4 < iStack_94) {
        iStack_94 = iStack_94 + -1;
      }
      if (((*(char *)(param_1 + 0x8c) != '\0') && (*(char *)(param_1 + 0x6c) != '\x01')) &&
         (*(char *)(param_1 + 0x6c) != '\x03')) {
        iStack_94 = (iVar1 - iStack_94) + -1;
      }
    }
    iStack_a0 = *(int *)(param_1 + 100);
    if (iStack_a0 == iVar4) {
      return;
    }
    cVar2 = *(char *)(param_1 + 0x8c);
    if (iVar4 < iStack_a0) {
      iStack_a0 = iStack_a0 + -1;
    }
  }
  if ((cVar2 != '\0') && ((*(byte *)(param_1 + 0x6c) & 0xfd) != 1)) {
    iStack_a0 = (iVar1 - iStack_a0) + -1;
  }
LAB_0c8828b4:
  if ((iStack_94 != -0x80000000) && (iStack_a0 != -0x80000000)) {
    iVar1 = *(int *)(param_1 + 0x74);
    if (param_6 == 1) {
      if (*(char *)(param_1 + 0x91) == '\x01') {
        uVar10 = 7;
      }
      else {
        uVar10 = 8;
      }
      FUN_0c880e44(&iStack_68,param_1);
      FUN_0c880d28(&iStack_88,param_1,param_3,uVar10);
      iVar4 = iStack_a0;
      if (uVar11 == 0) {
        iVar4 = iStack_94;
      }
      iVar8 = *(int *)(param_1 + 0x5c);
      if (*(int *)(param_1 + 0x70) != -1) {
        iVar8 = iVar8 + -1;
      }
      uStack_30 = *(undefined4 *)(param_1 + 0x3c);
      aiStack_48[2] = *(undefined4 *)(param_1 + 0x34);
      aiStack_48[1] = aiStack_48[2];
      if (((4 < iVar4) && (aiStack_48[1] = uStack_30, iVar8 + -2 <= iVar4)) && (iVar4 < iVar8)) {
        uStack_30 = aiStack_48[2];
      }
      aiStack_48[3] = aiStack_48[2];
      aiStack_48[4] = aiStack_48[2];
      uStack_34 = aiStack_48[2];
      iVar4 = iVar1 + -0x4000;
      if (*(char *)(param_1 + 0x91) == '\x01') {
        iVar8 = 5;
      }
      else {
        iVar8 = 6;
      }
      iVar5 = 0x4000 - iVar1;
      iVar3 = iVar5;
      if ((param_5 & 1) != 0) {
        iVar3 = iVar4;
      }
      uVar6 = (uint)(iVar3 << 0x10) >> 0x18;
      if (iVar3 < 0) {
        uVar6 = 0;
      }
      iVar3 = 1;
      aiStack_48[0] = 0;
      uStack_2c = 0;
      do {
        if (param_3 != iVar3) {
          iVar13 = aiStack_48[iVar3];
          iStack_78 = 0;
          iStack_74 = 0;
          iStack_70 = 0;
          iStack_6c = 0;
          iVar15 = param_3 + 1;
          if (param_4 == iVar3) {
            iVar12 = *(int *)(param_1 + 0x5c);
            if (*(int *)(param_1 + 0x70) != -1) {
              iVar12 = iVar12 + -1;
            }
            if (iVar12 < 3) {
LAB_0c882d4a:
              if (uVar11 != 1) {
                iVar12 = iVar1 * -0xbf;
                if (iVar12 < 0) {
                  iVar12 = iVar12 + 0x7fff;
                }
                uVar14 = (iVar12 >> 0xf) + 0xffU & 0xff;
                goto joined_r0x0c882d70;
              }
              iVar12 = iVar1 * 0xbf;
              if (iVar12 < 0) {
                iVar12 = iVar12 + 0x7fff;
              }
              uVar14 = (iVar12 >> 0xf) + 0x40U & 0xff;
joined_r0x0c882dca:
              if (iVar3 == iVar15) goto LAB_0c882d12;
            }
            else {
              if (iVar12 + -1 == iStack_94) {
                if (iStack_a0 != 0) goto LAB_0c882d4a;
              }
              else if ((iStack_94 != 0) || (iVar12 + -1 != iStack_a0)) goto LAB_0c882d4a;
              if (uVar11 != 1) {
                uVar14 = uVar11;
                if (0 < iVar5) {
                  uVar14 = (uint)(iVar5 * 0x3fc00) >> 0x18;
                }
joined_r0x0c882d70:
                if ((iVar3 == iVar15) || (param_3 + -1 == iVar3)) goto LAB_0c882cd2;
                goto LAB_0c882c62;
              }
              if (-1 < iVar4) {
                uVar14 = (uint)(iVar4 * 0x3fc00) >> 0x18;
                goto joined_r0x0c882dca;
              }
              if (iVar3 == iVar15) {
                uVar14 = 0;
                goto LAB_0c882d12;
              }
              uVar14 = 0;
            }
            if (param_3 + -1 == iVar3) {
LAB_0c882d12:
              iVar13 = iVar1 * (iVar13 - *(int *)(param_1 + 0x48));
              if (iVar13 < 0) {
                iVar13 = iVar13 + 0x7fff;
              }
              iVar13 = *(int *)(param_1 + 0x48) + (iVar13 >> 0xf);
            }
          }
          else if ((iVar3 == iVar15) || (uVar14 = uVar6, param_3 + -1 == iVar3)) {
            uVar14 = 0x40;
            if (uVar11 == 1) goto LAB_0c882d12;
LAB_0c882cd2:
            iVar15 = iVar1 * (*(int *)(param_1 + 0x48) - iVar13);
            if (iVar15 < 0) {
              iVar15 = iVar15 + 0x7fff;
            }
            iVar13 = iVar13 + (iVar15 >> 0xf);
          }
LAB_0c882c62:
          FUN_0c880d28(&iStack_80,param_1,iVar3,uVar10);
          if (iVar3 < param_3) {
            iVar15 = iStack_68 - iStack_88;
            iVar12 = iStack_64 - iStack_84;
          }
          else {
            iVar15 = iStack_60 - iStack_88;
            iVar12 = iStack_5c - iStack_84;
          }
          iStack_78 = iStack_80;
          iStack_74 = iStack_7c;
          if (uVar11 == 1) {
            iStack_78 = iStack_80 + iVar15;
            iStack_74 = iStack_7c + iVar12;
            iVar15 = -iVar15;
            iVar12 = -iVar12;
          }
          iVar15 = iVar15 * iVar1;
          iVar12 = iVar12 * iVar1;
          if (iVar15 < 0) {
            iVar15 = iVar15 + 0x7fff;
          }
          bVar16 = iVar12 < 0;
          if (bVar16) {
            iVar12 = iVar12 + 0x7f80;
          }
          iVar13 = iVar13 / 2;
          iStack_78 = iStack_78 + (iVar15 >> 0xf);
          if (bVar16) {
            iVar12 = iVar12 + 0x7f;
          }
          iStack_74 = iStack_74 + (iVar12 >> 0xf);
          iStack_70 = iVar13 + iStack_78 + -1;
          iStack_78 = iStack_78 - iVar13;
          iStack_6c = iVar13 + iStack_74 + -1;
          iStack_74 = iStack_74 - iVar13;
          if ((iStack_78 != iStack_70) && (iStack_74 != iStack_6c)) {
            FUN_0c8813dc(param_1,param_2,&iStack_78,uVar14,iVar3);
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 <= iVar8);
    }
    else {
      if (iVar4 != -1) {
        iVar8 = iVar8 + -1;
      }
      FUN_0c880e44(&iStack_68,param_1);
      FUN_0c880d28(&iStack_88,param_1,param_3,iVar8);
      iVar4 = *(int *)(param_1 + 0x5c);
      if (*(int *)(param_1 + 0x70) != -1) {
        iVar4 = iVar4 + -1;
      }
      if (-1 < iVar4 + -1) {
        iVar15 = iVar1 + -0x4000;
        iVar5 = 0x4000 - iVar1;
        iVar13 = 0;
        iVar3 = iVar5;
        if ((param_5 & 1) != 0) {
          iVar3 = iVar15;
        }
        uVar6 = (uint)(iVar3 << 0x10) >> 0x18;
        if (iVar3 < 0) {
          uVar6 = 0;
        }
        iVar3 = param_3 + 1;
        do {
          if (param_3 != iVar13) {
            iStack_78 = 0;
            iStack_74 = 0;
            iStack_70 = 0;
            iStack_6c = 0;
            iVar12 = *(int *)(param_1 + 0x34);
            if (param_4 == iVar13) {
              iVar9 = *(int *)(param_1 + 0x5c);
              if (*(int *)(param_1 + 0x70) != -1) {
                iVar9 = iVar9 + -1;
              }
              if (iVar9 < 3) {
LAB_0c882a76:
                if (uVar11 != 1) {
                  iVar9 = iVar1 * -0xbf;
                  if (iVar9 < 0) {
                    iVar9 = iVar9 + 0x7fff;
                  }
                  uVar14 = (iVar9 >> 0xf) + 0xffU & 0xff;
                  goto joined_r0x0c882b02;
                }
                iVar9 = iVar1 * 0xbf;
                if (iVar9 < 0) {
                  iVar9 = iVar9 + 0x7fff;
                }
                uVar14 = (iVar9 >> 0xf) + 0x40U & 0xff;
              }
              else {
                if (iVar9 + -1 == iStack_94) {
                  if (iStack_a0 != 0) goto LAB_0c882a76;
                }
                else if ((iStack_94 != 0) || (iVar9 + -1 != iStack_a0)) goto LAB_0c882a76;
                if (uVar11 != 1) {
                  uVar14 = uVar11;
                  if (0 < iVar5) {
                    uVar14 = (uint)(iVar5 * 0x3fc00) >> 0x18;
                  }
joined_r0x0c882b02:
                  if ((iVar3 == iVar13) || (param_3 + -1 == iVar13)) goto LAB_0c882a34;
                  goto LAB_0c8829ea;
                }
                uVar14 = (uint)param_6;
                if (-1 < iVar15) {
                  uVar14 = (uint)(iVar15 * 0x3fc00) >> 0x18;
                }
              }
              if ((iVar3 == iVar13) || (param_3 + -1 == iVar13)) {
LAB_0c882aa0:
                iVar12 = iVar1 * (iVar12 - *(int *)(param_1 + 0x48));
                if (iVar12 < 0) {
                  iVar12 = iVar12 + 0x7fff;
                }
                iVar12 = *(int *)(param_1 + 0x48) + (iVar12 >> 0xf);
              }
            }
            else if ((iVar3 == iVar13) || (uVar14 = uVar6, param_3 + -1 == iVar13)) {
              uVar14 = 0x40;
              if (uVar11 == 1) goto LAB_0c882aa0;
LAB_0c882a34:
              iVar9 = iVar1 * (*(int *)(param_1 + 0x48) - iVar12);
              if (iVar9 < 0) {
                iVar9 = iVar9 + 0x7fff;
              }
              iVar12 = iVar12 + (iVar9 >> 0xf);
            }
LAB_0c8829ea:
            FUN_0c880d28(&iStack_80,param_1,iVar13,iVar8);
            if (iVar13 < param_3) {
              iVar9 = iStack_68 - iStack_88;
              iVar7 = iStack_64 - iStack_84;
            }
            else {
              iVar9 = iStack_60 - iStack_88;
              iVar7 = iStack_5c - iStack_84;
            }
            iStack_74 = iStack_7c;
            iStack_78 = iStack_80;
            if (uVar11 == 1) {
              iStack_78 = iStack_80 + iVar9;
              iStack_74 = iStack_7c + iVar7;
              iVar9 = -iVar9;
              iVar7 = -iVar7;
            }
            iVar9 = iVar9 * iVar1;
            if (iVar9 < 0) {
              iVar9 = iVar9 + 0x7fff;
            }
            iStack_78 = iStack_78 + (iVar9 >> 0xf);
            iVar7 = iVar7 * iVar1;
            bVar16 = iVar7 < 0;
            if (bVar16) {
              iVar7 = iVar7 + 0x7f80;
            }
            iVar12 = iVar12 / 2;
            if (bVar16) {
              iVar7 = iVar7 + 0x7f;
            }
            iStack_74 = iStack_74 + (iVar7 >> 0xf);
            iStack_70 = iVar12 + iStack_78 + -1;
            iStack_78 = iStack_78 - iVar12;
            iStack_6c = iVar12 + iStack_74 + -1;
            iStack_74 = iStack_74 - iVar12;
            if ((iStack_78 != iStack_70) && (iStack_6c != iStack_74)) {
              FUN_0c8813dc(param_1,param_2,&iStack_78,uVar14,iVar13);
            }
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 <= iVar4 + -1);
      }
    }
  }
  return;
}


