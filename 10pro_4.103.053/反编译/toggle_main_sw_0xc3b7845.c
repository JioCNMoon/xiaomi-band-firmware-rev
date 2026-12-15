// toggle_main_sw @ 0xc3b7845  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void toggle_main_sw(int param_1,undefined4 *param_2)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  code *pcVar10;
  byte *pbVar11;
  uint uVar12;
  code *pcVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  code *unaff_r8;
  uint uVar18;
  char *pcVar19;
  bool bVar20;
  uint uStack_64;
  undefined1 *puStack_60;
  uint uStack_58;
  uint uStack_54;
  byte bStack_50;
  byte bStack_4f;
  undefined1 auStack_4e [2];
  uint uStack_4c;
  code *pcStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  
  pbVar11 = (byte *)param_2[2];
  if (pbVar11 == (byte *)param_2[3]) goto LAB_0c3b79ee;
  bVar1 = *pbVar11;
  uStack_58 = (uint)bVar1;
  uStack_54 = (uint)*(byte *)(param_1 + 0x57);
  cVar3 = *(char *)(param_1 + 0x55);
  if ((uStack_54 == 0) || ((byte *)param_2[3] == pbVar11 + 1)) {
LAB_0c3b799a:
    bVar1 = *pbVar11;
    uVar18 = (uint)bVar1;
    uStack_40._0_1_ = bVar1;
    if (cVar3 != '\0') {
      uVar18 = (**(code **)(**(int **)(param_1 + 0xc) + 0x14))(*(int **)(param_1 + 0xc),uVar18);
      uStack_40._0_1_ = (byte)uVar18;
    }
    iVar5 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
    if (iVar5 != 0) {
      pbVar11 = (byte *)(*(int *)(param_1 + 0x14) + -1);
      pbVar6 = pbVar11 + iVar5;
      do {
        pbVar11 = pbVar11 + 1;
        if (*pbVar11 == uVar18) goto LAB_0c3b79c0;
      } while (pbVar6 != pbVar11);
    }
    uVar12 = (uint)*(ushort *)(param_1 + 0x52);
    iVar5 = *(int *)(param_1 + 0x20);
    iVar8 = *(int *)(param_1 + 0x24);
    if (uVar12 == 0) {
      if (iVar5 != iVar8) {
        if (-1 < (int)(uVar18 << 0x18)) goto LAB_0c3b7ce2;
        iVar5 = func_0x0c596668(iVar5,uVar18,iVar8 - iVar5);
        goto joined_r0x0c3b7b4e;
      }
LAB_0c3b7a2a:
      iVar5 = *(int *)(param_1 + 0x2c);
      if (iVar5 != *(int *)(param_1 + 0x30)) {
        if (*(char *)(param_1 + 0x56) == '\0') {
          iVar8 = _DAT_0c3b7fc4 * (*(int *)(param_1 + 0x30) - iVar5 >> 3);
          uStack_34 = (uint)CONCAT11((char)uVar18,2);
          uVar12 = 0;
          if (iVar8 != 0) goto LAB_0c3b7a74;
        }
        else {
          func_0x0c3c0800(&uStack_34,param_1 + 8,&uStack_40,(int)&uStack_40 + 1);
          iVar5 = *(int *)(param_1 + 0x2c);
          uVar12 = uStack_34 & 1;
          iVar8 = _DAT_0c3b7cd4 * (*(int *)(param_1 + 0x30) - iVar5 >> 3);
          if (iVar8 != 0) {
LAB_0c3b7a74:
            puVar14 = (undefined1 *)((int)&uStack_34 + 1);
            if (uVar12 != 0) {
              puVar14 = puStack_2c;
              unaff_r8 = pcStack_30;
            }
            else {
            }
            if (uVar12 == 0) {
              unaff_r8 = (code *)(uStack_34 >> 1 & 0x7f);
            }
            iVar17 = 0;
            iVar5 = iVar5 + 0xd;
            do {
              while( true ) {
                if ((int)((uint)*(byte *)(iVar5 + -0xd) << 0x1f) < 0) {
                  iVar7 = *(int *)(iVar5 + -5);
                  pcVar13 = *(code **)(iVar5 + -9);
                }
                else {
                  iVar7 = iVar5 + -0xc;
                  pcVar13 = (code *)(uint)(*(byte *)(iVar5 + -0xd) >> 1);
                }
                pcVar10 = pcVar13;
                if (unaff_r8 <= pcVar13) {
                  pcVar10 = unaff_r8;
                }
                iVar7 = func_0x0ca4ed90(puVar14,iVar7,pcVar10);
                if (iVar7 != 0) break;
                if (pcVar13 <= unaff_r8) goto LAB_0c3b7ad4;
LAB_0c3b7b86:
                iVar17 = iVar17 + 1;
                iVar5 = iVar5 + 0x18;
                if (iVar17 == iVar8) goto LAB_0c3b7b9a;
              }
              if (iVar7 < 0) goto LAB_0c3b7b86;
LAB_0c3b7ad4:
              if ((int)((uint)*(byte *)(iVar5 + -1) << 0x1f) < 0) {
                pcVar13 = *(code **)(iVar5 + 3);
                iVar7 = *(int *)(iVar5 + 7);
              }
              else {
                pcVar13 = (code *)(uint)(*(byte *)(iVar5 + -1) >> 1);
                iVar7 = iVar5;
              }
              pcVar10 = unaff_r8;
              if (pcVar13 <= unaff_r8) {
                pcVar10 = pcVar13;
              }
              iVar7 = func_0x0ca4ed90(iVar7,puVar14,pcVar10);
              if (iVar7 == 0) {
                if (unaff_r8 <= pcVar13) goto LAB_0c3b7b06;
                goto LAB_0c3b7b86;
              }
              if (-1 < iVar7) {
LAB_0c3b7b06:
                if (uVar12 != 0) {
                  func_0x0c9c1eac(puVar14,uStack_34 & 0xfffffffe);
                }
                goto LAB_0c3b79c0;
              }
              iVar17 = iVar17 + 1;
              iVar5 = iVar5 + 0x18;
            } while (iVar17 != iVar8);
          }
LAB_0c3b7b9a:
          if (uVar12 != 0) {
            func_0x0c9c1eac(puStack_2c,uStack_34 & 0xfffffffe);
          }
        }
      }
      if (*(int *)(param_1 + 0x44) != *(int *)(param_1 + 0x48)) {
        func_0x0c3b89a0(&uStack_34,param_1 + 8,&uStack_40,(int)&uStack_40 + 1);
        puVar14 = puStack_2c;
        uStack_58 = uStack_34;
        iVar5 = *(int *)(param_1 + 0x44);
        uVar12 = _DAT_0c3b7cd4 * (*(int *)(param_1 + 0x48) - iVar5 >> 2);
        if (iVar5 != *(int *)(param_1 + 0x48)) {
          uVar4 = uStack_34 & 1;
          uVar15 = uStack_34 & 1;
          if ((uStack_34 & 1) == 0) {
            pcVar13 = (code *)(uStack_34 >> 1 & 0x7f);
          }
          else {
            pcVar13 = pcStack_30;
          }
          uVar16 = 0;
          iVar5 = iVar5 + 1;
          do {
            if ((int)((uint)*(byte *)(iVar5 + -1) << 0x1f) < 0) {
              if (pcVar13 == *(code **)(iVar5 + 3)) {
                iVar8 = *(int *)(iVar5 + 7);
                if (uVar4 == 0) goto LAB_0c3b7c46;
LAB_0c3b7c1a:
                iVar8 = func_0x0ca4ed90(puVar14,iVar8,pcVar13);
                if (iVar8 == 0) {
                  func_0x0c9c1eac(puVar14,uStack_34 & 0xfffffffe);
                  goto LAB_0c3b79c0;
                }
              }
            }
            else if (pcVar13 == (code *)(uint)(*(byte *)(iVar5 + -1) >> 1)) {
              iVar8 = iVar5;
              if (uVar15 != 0) goto LAB_0c3b7c1a;
LAB_0c3b7c46:
              if (pcVar13 == (code *)0x0) goto LAB_0c3b79c0;
              pcVar19 = (char *)(iVar8 + -1);
              pcVar9 = (char *)&uStack_34;
              while( true ) {
                pcVar19 = pcVar19 + 1;
                pcVar9 = pcVar9 + 1;
                if (*pcVar9 != *pcVar19) break;
                if (pcVar13 + iVar8 + (-1 - (int)pcVar19) == (code *)0x0) goto LAB_0c3b79c0;
              }
            }
            uVar16 = uVar16 + 1;
            iVar5 = iVar5 + 0xc;
          } while (uVar16 < uVar12);
        }
        uStack_58 = uStack_58 & 1;
        if (uStack_58 != 0) {
          func_0x0c9c1eac(puStack_2c,uStack_34 & 0xfffffffe);
        }
      }
      if ((int)(uVar18 << 0x18) < 0) {
        iVar5 = 1;
        uStack_54 = 0;
      }
      else {
        uVar2 = *(ushort *)(param_1 + 0x50);
        if ((*(uint *)(*(int *)(*(int *)(param_1 + 0xc) + 8) + (short)uVar18 * 4) & (uint)uVar2) !=
            0) goto LAB_0c3b79c0;
        if (uVar18 == 0x5f) {
          uStack_54 = uVar2 & 0x400;
          if ((uVar2 & 0x400) != 0) goto LAB_0c3b79c0;
          iVar5 = 1;
        }
        else {
          iVar5 = 1;
          uStack_54 = 0;
        }
      }
    }
    else {
      if ((-1 < (int)(uVar18 << 0x18)) &&
         (((uVar12 & *(uint *)(*(int *)(*(int *)(param_1 + 0xc) + 8) + (short)uVar18 * 4)) != 0 ||
          ((uVar18 == 0x5f && ((int)(uVar12 << 0x15) < 0)))))) goto LAB_0c3b7a2a;
LAB_0c3b7ce2:
      iVar5 = func_0x0c596668(iVar5,uVar18,iVar8 - iVar5);
joined_r0x0c3b7b4e:
      if ((iVar5 != 0) && (iVar5 != iVar8)) goto LAB_0c3b7a2a;
LAB_0c3b79c0:
      iVar5 = 1;
      uStack_54 = 1;
    }
  }
  else {
    bStack_4f = pbVar11[1];
    uVar18 = (uint)bStack_4f;
    bStack_50 = bVar1;
    if (cVar3 != '\0') {
      uStack_58 = (**(code **)(**(int **)(param_1 + 0xc) + 0x14))
                            (*(int **)(param_1 + 0xc),uStack_58);
      bStack_50 = (byte)uStack_58;
      uVar18 = (**(code **)(**(int **)(param_1 + 0xc) + 0x14))(*(int **)(param_1 + 0xc),uVar18);
      bStack_4f = (byte)uVar18;
    }
    uStack_4c = 0;
    pcStack_48 = (code *)0x0;
    puStack_44 = (undefined1 *)0x0;
    cVar3 = (char)uVar18;
    uStack_40 = (uint)CONCAT12(cVar3,CONCAT11((char)uStack_58,4));
    func_0x0c9c1f24(&uStack_34,(int)&uStack_40 + 1);
    if ((int)(uStack_4c << 0x1f) < 0) {
      func_0x0c9c1eac(puStack_44,uStack_4c & 0xfffffffe);
    }
    uStack_4c = uStack_34;
    pcStack_48 = pcStack_30;
    puStack_44 = puStack_2c;
    uVar12 = uStack_34 & 0xff;
    uVar4 = uStack_40 & 0xff;
    if ((uStack_34 & 1) == 0) {
      pcVar13 = (code *)(uVar12 >> 1);
    }
    else {
      pcVar13 = pcStack_30;
    }
    if (pcVar13 != (code *)0x0) goto LAB_0c3b793a;
    if ((int)(uStack_40 << 0x1f) < 0) {
      iVar5 = iStack_38;
      if (uStack_3c < 3) goto LAB_0c3b78f0;
LAB_0c3b7d1a:
      func_0x0c9c1eac(iStack_38,uStack_40 & 0xfffffffe);
LAB_0c3b7940:
      uVar12 = uStack_4c & 0xff;
    }
    else {
      uStack_3c = uStack_40 >> 1 & 0x7f;
      if (uVar4 < 6) {
        iVar5 = (int)&uStack_40 + 1;
LAB_0c3b78f0:
        unaff_r8 = *(code **)(**(int **)(param_1 + 0x10) + 0x10);
        (*unaff_r8)(&uStack_34,*(int **)(param_1 + 0x10),iVar5,uStack_3c + iVar5);
        if ((int)(uStack_4c << 0x1f) < 0) {
          func_0x0c9c1eac(puStack_44,uStack_4c & 0xfffffffe);
        }
        pcStack_48 = pcStack_30;
        puStack_44 = puStack_2c;
        uStack_4c._0_1_ = (byte)uStack_34;
        uStack_4c = uStack_34;
        if ((uStack_34 & 1) == 0) {
          if (((byte)uStack_4c >> 1 == 1) || ((byte)uStack_4c >> 1 == 0xc)) goto LAB_0c3b7fac;
          uVar4 = uStack_40 & 0xff;
          uStack_4c = uStack_34 & 0xffff0001;
        }
        else if ((pcStack_30 == (code *)0x1) || (pcStack_30 == (code *)0xc)) {
LAB_0c3b7fac:
          func_0x0c9c2ef4(&uStack_4c,&uStack_40);
          uVar4 = uStack_40 & 0xff;
        }
        else {
          *puStack_2c = 0;
          uVar4 = uStack_40 & 0xff;
          pcStack_48 = (code *)0x0;
        }
LAB_0c3b793a:
        if ((int)(uVar4 << 0x1f) < 0) goto LAB_0c3b7d1a;
        goto LAB_0c3b7940;
      }
    }
    pcVar13 = pcStack_48;
    if ((uVar12 & 1) == 0) {
      pcVar13 = (code *)(uStack_4c >> 1 & 0x7f);
    }
    else {
      func_0x0c9c1eac(puStack_44,uStack_4c & 0xfffffffe);
    }
    if (pcVar13 == (code *)0x0) {
      pbVar11 = (byte *)param_2[2];
      cVar3 = *(char *)(param_1 + 0x55);
      goto LAB_0c3b799a;
    }
    iVar5 = *(int *)(param_1 + 0x38);
    if (iVar5 != *(int *)(param_1 + 0x3c)) {
      uVar12 = 0;
      do {
        if ((*(byte *)(iVar5 + uVar12 * 2) == uStack_58) &&
           (*(byte *)(iVar5 + 1 + uVar12 * 2) == uVar18)) goto LAB_0c3b798e;
        uVar12 = uVar12 + 1;
      } while (uVar12 < (uint)(*(int *)(param_1 + 0x3c) - iVar5 >> 1));
    }
    if ((*(char *)(param_1 + 0x56) != '\0') &&
       (*(int *)(param_1 + 0x30) != *(int *)(param_1 + 0x2c))) {
      func_0x0c3c0800(&uStack_34,param_1 + 8,&bStack_50,auStack_4e);
      uStack_64 = uStack_34;
      iVar5 = *(int *)(param_1 + 0x2c);
      uVar12 = _DAT_0c3b7fc4 * (*(int *)(param_1 + 0x30) - iVar5 >> 3);
      if (*(int *)(param_1 + 0x30) != iVar5) {
        uVar4 = uStack_34 & 1;
        bVar20 = (uStack_34 & 1) != 0;
        puStack_60 = (undefined1 *)((int)&uStack_34 + 1);
        if (bVar20) {
          puStack_60 = puStack_2c;
          unaff_r8 = pcStack_30;
        }
        else {
        }
        if (!bVar20) {
          unaff_r8 = (code *)(uStack_34 >> 1 & 0x7f);
        }
        uVar15 = 0;
        iVar5 = iVar5 + 0xd;
        do {
          if ((int)((uint)*(byte *)(iVar5 + -0xd) << 0x1f) < 0) {
            iVar8 = *(int *)(iVar5 + -5);
            pcVar13 = *(code **)(iVar5 + -9);
          }
          else {
            iVar8 = iVar5 + -0xc;
            pcVar13 = (code *)(uint)(*(byte *)(iVar5 + -0xd) >> 1);
          }
          pcVar10 = pcVar13;
          if (unaff_r8 <= pcVar13) {
            pcVar10 = unaff_r8;
          }
          iVar8 = func_0x0ca4ed90(puStack_60,iVar8,pcVar10);
          if (iVar8 == 0) {
            if (pcVar13 <= unaff_r8) goto LAB_0c3b7dec;
          }
          else if (-1 < iVar8) {
LAB_0c3b7dec:
            if ((int)((uint)*(byte *)(iVar5 + -1) << 0x1f) < 0) {
              pcVar13 = *(code **)(iVar5 + 3);
              iVar8 = *(int *)(iVar5 + 7);
            }
            else {
              pcVar13 = (code *)(uint)(*(byte *)(iVar5 + -1) >> 1);
              iVar8 = iVar5;
            }
            pcVar10 = unaff_r8;
            if (pcVar13 <= unaff_r8) {
              pcVar10 = pcVar13;
            }
            iVar8 = func_0x0ca4ed90(iVar8,puStack_60,pcVar10);
            if (iVar8 == 0) {
              if (unaff_r8 <= pcVar13) goto LAB_0c3b7e1e;
            }
            else if (-1 < iVar8) {
LAB_0c3b7e1e:
              if (uVar4 == 0) goto LAB_0c3b798e;
              goto LAB_0c3b7e2a;
            }
          }
          uVar15 = uVar15 + 1;
          iVar5 = iVar5 + 0x18;
        } while (uVar15 < uVar12);
      }
      uStack_64 = uStack_64 & 1;
      if (uStack_64 != 0) {
        func_0x0c9c1eac(puStack_2c,uStack_34 & 0xfffffffe);
      }
    }
    if (*(int *)(param_1 + 0x44) != *(int *)(param_1 + 0x48)) {
      func_0x0c3b89a0(&uStack_34,param_1 + 8,&bStack_50,auStack_4e);
      puVar14 = puStack_2c;
      uStack_64 = uStack_34;
      iVar5 = *(int *)(param_1 + 0x44);
      uVar12 = _DAT_0c3b7fc4 * (*(int *)(param_1 + 0x48) - iVar5 >> 2);
      if (iVar5 != *(int *)(param_1 + 0x48)) {
        uVar4 = uStack_34 & 1;
        uVar15 = uStack_34 & 1;
        if ((uStack_34 & 1) == 0) {
          pcVar13 = (code *)(uStack_34 >> 1 & 0x7f);
        }
        else {
          pcVar13 = pcStack_30;
        }
        uVar16 = 0;
        iVar5 = iVar5 + 1;
        puStack_60 = puStack_2c;
        do {
          if ((int)((uint)*(byte *)(iVar5 + -1) << 0x1f) < 0) {
            if (pcVar13 == *(code **)(iVar5 + 3)) {
              iVar8 = *(int *)(iVar5 + 7);
              if (uVar4 == 0) goto LAB_0c3b7ee0;
LAB_0c3b7eb6:
              iVar8 = func_0x0ca4ed90(puVar14,iVar8,pcVar13);
              if (iVar8 == 0) goto LAB_0c3b7e2a;
            }
          }
          else if (pcVar13 == (code *)(uint)(*(byte *)(iVar5 + -1) >> 1)) {
            iVar8 = iVar5;
            if (uVar15 != 0) goto LAB_0c3b7eb6;
LAB_0c3b7ee0:
            if (pcVar13 == (code *)0x0) goto LAB_0c3b798e;
            pcVar19 = (char *)(iVar8 + -1);
            pcVar9 = (char *)&uStack_34;
            while( true ) {
              pcVar19 = pcVar19 + 1;
              pcVar9 = pcVar9 + 1;
              if (*pcVar9 != *pcVar19) break;
              if (pcVar13 + iVar8 + (-1 - (int)pcVar19) == (code *)0x0) goto LAB_0c3b798e;
            }
          }
          uVar16 = uVar16 + 1;
          iVar5 = iVar5 + 0xc;
        } while (uVar16 < uVar12);
      }
      uStack_64 = uStack_64 & 1;
      if (uStack_64 != 0) {
        func_0x0c9c1eac(puStack_2c,uStack_34 & 0xfffffffe);
      }
    }
    uVar12 = (uint)*(ushort *)(param_1 + 0x50);
    if ((int)(uStack_58 << 0x18) < 0) {
      uVar15 = (uint)*(ushort *)(param_1 + 0x52);
LAB_0c3b7f44:
      if (-1 < cVar3) {
        if ((uVar15 & *(uint *)(*(int *)(*(int *)(param_1 + 0xc) + 8) + (short)uVar18 * 4)) != 0)
        goto LAB_0c3b7fa6;
        if (uVar18 == 0x5f) {
          uStack_54 = ((uVar15 ^ 0x400) & 0x7ff) >> 10;
        }
      }
    }
    else {
      iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 8);
      uVar4 = *(uint *)(iVar5 + (short)uStack_58 * 4);
      if ((uVar12 & uVar4) == 0) {
        if (uStack_58 == 0x5f) {
          if ((*(ushort *)(param_1 + 0x50) & 0x400) == 0) {
            uVar15 = (uint)*(ushort *)(param_1 + 0x52);
            if ((uVar15 & uVar4) != 0) {
              uStack_54 = uVar12 & 0x400;
              goto LAB_0c3b798e;
            }
          }
          else {
            if (-1 < cVar3) goto LAB_0c3b7fd0;
            uVar15 = (uint)*(ushort *)(param_1 + 0x52);
            if ((uVar4 & uVar15) != 0) goto LAB_0c3b7fa0;
          }
LAB_0c3b7ff8:
          if ((int)(uVar15 << 0x15) < 0) goto LAB_0c3b7fa6;
        }
        else {
          uVar15 = (uint)*(ushort *)(param_1 + 0x52);
          if ((uVar4 & uVar15) != 0) {
LAB_0c3b7fa0:
            uStack_54 = 0;
            goto LAB_0c3b798e;
          }
        }
        goto LAB_0c3b7f44;
      }
      if (-1 < cVar3) {
LAB_0c3b7fd0:
        if (((uVar12 & *(uint *)(iVar5 + (short)uVar18 * 4)) != 0) ||
           ((uVar18 == 0x5f && ((int)(uVar12 << 0x15) < 0)))) goto LAB_0c3b798e;
      }
      uVar15 = (uint)*(ushort *)(param_1 + 0x52);
      if ((uVar15 & uVar4) == 0) {
        if (uStack_58 == 0x5f) goto LAB_0c3b7ff8;
        goto LAB_0c3b7f44;
      }
LAB_0c3b7fa6:
      uStack_54 = 0;
    }
LAB_0c3b798e:
    iVar5 = 2;
  }
  if (*(byte *)(param_1 + 0x54) != uStack_54) {
    *param_2 = _DAT_0c3b7cd0;
    param_2[2] = param_2[2] + iVar5;
    param_2[10] = *(undefined4 *)(param_1 + 4);
    return;
  }
LAB_0c3b79ee:
  *param_2 = 0xfffffc1f;
  param_2[10] = 0;
  return;
LAB_0c3b7e2a:
  func_0x0c9c1eac(puStack_60,uStack_34 & 0xfffffffe);
  goto LAB_0c3b798e;
}


