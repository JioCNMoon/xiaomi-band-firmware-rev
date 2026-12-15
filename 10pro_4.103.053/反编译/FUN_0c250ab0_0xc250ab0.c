// FUN_0c250ab0 @ 0xc250ab0  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_0c250ab0(int *******param_1,int *param_2)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int *******pppppppiVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *******pppppppiVar13;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  int *******extraout_r1;
  int ******ppppppiVar18;
  int iVar19;
  int iVar20;
  int ******ppppppiVar21;
  int iVar22;
  int *******pppppppiVar23;
  int *******pppppppiVar24;
  int *******pppppppiVar25;
  int *****pppppiVar26;
  undefined2 uVar27;
  int ******ppppppiVar28;
  uint uVar29;
  int *******pppppppiVar30;
  int *******pppppppiVar31;
  int *******pppppppiVar32;
  int *******unaff_r8;
  int *******unaff_r11;
  uint uVar33;
  uint uVar34;
  undefined8 uVar35;
  uint uStack_a8;
  int *******pppppppiStack_9c;
  uint uStack_98;
  int *******pppppppiStack_8c;
  int *******pppppppiStack_88;
  int *******pppppppiStack_84;
  int iStack_80;
  int *******pppppppiStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int *******pppppppiStack_68;
  uint uStack_64;
  int *******pppppppiStack_60;
  int *******pppppppiStack_5c;
  int *******pppppppiStack_58;
  int *******pppppppiStack_54;
  int ******ppppppiStack_50;
  int ******ppppppiStack_48;
  
  if (0 < param_2[0x32]) {
    iVar22 = 0;
    do {
      *(undefined4 *)(param_2[0x33] + iVar22 * 8 + 4) = 0xffffffff;
      iVar22 = iVar22 + 1;
    } while (iVar22 < param_2[0x32]);
  }
  if (param_2[0xf] != 0) {
    *(undefined4 *)(param_2[0x33] + 0xc) = 0xfffffffe;
  }
  if (param_2[0x1f] < 1) {
    iVar22 = param_2[0x32];
    if (2 < iVar22) {
LAB_0c250b2e:
      iVar9 = 2;
      do {
        iVar19 = param_2[0x33];
        while (iVar16 = iVar19 + iVar9 * 8, -1 < *(int *)(iVar16 + 4)) {
          iVar9 = iVar9 + 1;
          if (iVar22 <= iVar9) goto LAB_0c250b44;
        }
        iVar22 = iVar9 * 8;
        iVar9 = iVar9 + 1;
        *(undefined4 *)(iVar16 + 4) = *(undefined4 *)(iVar19 + *(int *)(iVar19 + iVar22) * 8 + 4);
        iVar22 = param_2[0x32];
      } while (iVar9 < iVar22);
LAB_0c250b44:
      iVar9 = param_2[0x1f];
      goto LAB_0c250b48;
    }
  }
  else {
    iVar22 = 0;
    do {
      iVar19 = param_2[0x1d] + iVar22 * 0x10;
      iVar9 = *(int *)(iVar19 + 4);
      *(undefined4 *)(iVar19 + 8) = *(undefined4 *)(param_2[0x33] + iVar9 * 8 + 4);
      *(int *)(param_2[0x33] + iVar9 * 8 + 4) = iVar22;
      iVar9 = param_2[0x1f];
      iVar22 = iVar22 + 1;
    } while (iVar22 < iVar9);
    iVar22 = param_2[0x32];
    if (2 < iVar22) goto LAB_0c250b2e;
LAB_0c250b48:
    if (0 < iVar9) {
      iVar22 = 0;
      do {
        while ((iVar19 = param_2[0x1d] + iVar22 * 0x10, *(int *)(iVar19 + 8) < 0 &&
               (1 < *(int *)(iVar19 + 4)))) {
          iVar22 = iVar22 + 1;
          *(undefined4 *)(iVar19 + 8) =
               *(undefined4 *)
                (param_2[0x33] + *(int *)(param_2[0x33] + *(int *)(iVar19 + 4) * 8) * 8 + 4);
          iVar9 = param_2[0x1f];
          if (iVar9 <= iVar22) goto LAB_0c250b86;
        }
        iVar22 = iVar22 + 1;
      } while (iVar22 < iVar9);
    }
  }
LAB_0c250b86:
  if (param_2[0x11] != 0) {
    FUN_0c250384(param_1,param_2);
  }
  iVar22 = param_2[0x65];
  if (iVar22 != 0) {
    if (0 < param_2[0x3d]) {
      iVar19 = 0;
      iVar9 = param_2[0x50];
      do {
        iVar16 = param_2[0x3f] + iVar19 * 0x10;
        uVar33 = (uint)*(byte *)(iVar16 + 4);
        iVar16 = *(int *)(iVar16 + 0xc);
        unaff_r11 = (int *******)((uVar33 << 0x1e) >> 0x1f);
        if (0xffff < iVar9) {
          FUN_0c22c384(param_1,0x2cbe2638);
          goto LAB_0c250caa;
        }
        iVar20 = iVar9 + 1;
        if (param_2[0x51] < iVar20) {
          iVar9 = FUN_0c22cbf0(param_1,param_2 + 0x52,8,param_2 + 0x51,iVar20);
          if (iVar9 != 0) goto LAB_0c250caa;
          iVar9 = param_2[0x50];
          iVar20 = iVar9 + 1;
        }
        iVar10 = param_2[0x52] + iVar9 * 8;
        param_2[0x50] = iVar20;
        *(byte *)(param_2[0x52] + iVar9 * 8) =
             (byte)(((uVar33 << 0x1d) >> 0x1f) << 2) | 1 | (byte)((int)unaff_r11 << 3);
        *(short *)(iVar10 + 2) = (short)iVar19;
        if (0xd3 < iVar16) {
          *param_1[4][0xe][iVar16] = (int ***)((int)*param_1[4][0xe][iVar16] + 1);
        }
        *(int *)(iVar10 + 4) = iVar16;
        iVar9 = param_2[0x50];
        if (iVar9 < 1) goto LAB_0c250caa;
        iVar19 = iVar19 + 1;
        unaff_r8 = param_1;
      } while (iVar19 < param_2[0x3d]);
    }
    iVar9 = *(int *)(iVar22 + 0x20);
    if (0 < iVar9) {
      iVar19 = 0;
      iVar16 = 0;
      do {
        piVar12 = (int *)(*(int *)(iVar22 + 0x1c) + iVar19);
        if ((char)piVar12[2] == '\0') {
          if (param_2[0x50] < 1) {
LAB_0c251a8e:
            uVar17 = FUN_0c211018(param_1[4],&pppppppiStack_68,piVar12[3]);
            FUN_0c2264f8(param_1,0x2cbe2c50,uVar17);
            goto LAB_0c250caa;
          }
          iVar9 = 0;
          while (piVar12[3] != *(int *)(param_2[0x52] + 4 + iVar9 * 8)) {
            iVar9 = iVar9 + 1;
            if (iVar9 == param_2[0x50]) goto LAB_0c251a8e;
          }
          *piVar12 = iVar9;
          iVar9 = *(int *)(iVar22 + 0x20);
        }
        iVar16 = iVar16 + 1;
        iVar19 = iVar19 + 0x14;
      } while (iVar16 < iVar9);
    }
  }
  pppppppiVar30 = (int *******)((int *******)param_2[5])[1];
  pppppppiVar31 = (int *******)param_2[5];
  while (pppppppiVar24 = pppppppiVar30, (int *******)(param_2 + 4) != pppppppiVar31) {
    ppppppiVar28 = pppppppiVar31[-4];
    uVar35 = FUN_0c250ab0(param_1,pppppppiVar31 + -6);
    iVar22 = (int)((ulonglong)uVar35 >> 0x20);
    if (iVar22 == 6) goto LAB_0c250caa;
    if ((int)ppppppiVar28 < 0) {
      FUN_0ca3dfe4(0x2cbe1774,0x8061,0);
      break;
    }
    iVar9 = param_2[0x4d];
    *(int *)(iVar9 + (int)ppppppiVar28 * 8) = (int)uVar35;
    *(int *)(iVar9 + (int)ppppppiVar28 * 8 + 4) = iVar22;
    pppppppiVar30 = (int *******)pppppppiVar24[1];
    pppppppiVar31 = pppppppiVar24;
  }
  iVar22 = FUN_0c24f150(param_1,param_2);
  if (iVar22 == 0) {
    pppppppiStack_88 = (int *******)param_2[0x5c];
    iVar22 = param_2[0x49];
    pppppppiVar31 = (int *******)param_2[0x40];
    uStack_98 = param_2[0x41];
    pppppppiStack_68 = pppppppiVar31;
    uStack_64 = uStack_98;
    FUN_0c276d18(&iStack_80,param_1[4],0xc20f5f5);
    if (param_2[0x54] != 0) {
      iVar9 = FUN_0c2361d0(*param_2,param_2[0x54] << 4);
      param_2[0x53] = iVar9;
      if (iVar9 == 0) goto LAB_0c250caa;
    }
    if ((param_2[0x57] != 0) &&
       (pppppppiVar24 = (int *******)(*(byte *)((int)param_2 + 0x6e) & 2),
       (*(byte *)((int)param_2 + 0x6e) & 2) == 0)) {
      iVar9 = FUN_0c2361d0(*param_2,param_2[0x57] << 3);
      param_2[0x56] = iVar9;
      if (iVar9 == 0) goto LAB_0c250caa;
      param_2[0x5a] = (int)pppppppiVar24;
      param_2[0x59] = param_2[0x5c];
    }
    if (-1 < param_2[0x2d]) {
      FUN_0c276e3c(&iStack_80,0xc);
      FUN_0c276e3c(&iStack_80,4);
      pppppppiVar24 = (int *******)param_2[0x2d];
      if ((int)pppppppiVar24 < 4) {
        FUN_0c276e3c(&iStack_80,(int)pppppppiVar24 - 0x39U & 0xff);
      }
      else if ((int)pppppppiVar24 < 0x100) {
        FUN_0c276e3c(&iStack_80,0xc1);
        FUN_0c276e3c(&iStack_80,(uint)pppppppiVar24 & 0xff);
      }
      else {
        FUN_0c276e3c(&iStack_80,0x59);
        pppppppiStack_84 = (int *******)CONCAT22(pppppppiStack_84._2_2_,(short)pppppppiVar24);
        FUN_0c276d7c(&iStack_80,&pppppppiStack_84,2);
      }
    }
    if (-1 < param_2[0x2c]) {
      FUN_0c276e3c(&iStack_80,0xc);
      FUN_0c276e3c(&iStack_80,2);
      pppppppiVar24 = (int *******)param_2[0x2c];
      if ((int)pppppppiVar24 < 4) {
        FUN_0c276e3c(&iStack_80,(int)pppppppiVar24 - 0x39U & 0xff);
      }
      else if ((int)pppppppiVar24 < 0x100) {
        FUN_0c276e3c(&iStack_80,0xc1);
        FUN_0c276e3c(&iStack_80,(uint)pppppppiVar24 & 0xff);
      }
      else {
        FUN_0c276e3c(&iStack_80,0x59);
        pppppppiStack_84 = (int *******)CONCAT22(pppppppiStack_84._2_2_,(short)pppppppiVar24);
        FUN_0c276d7c(&iStack_80,&pppppppiStack_84,2);
      }
    }
    if (-1 < param_2[0x2b]) {
      FUN_0c276e3c(&iStack_80,0xc);
      FUN_0c276e3c(&iStack_80,3);
      pppppppiVar24 = (int *******)param_2[0x2b];
      if ((int)pppppppiVar24 < 4) {
        FUN_0c276e3c(&iStack_80,(int)pppppppiVar24 - 0x39U & 0xff);
      }
      else if ((int)pppppppiVar24 < 0x100) {
        FUN_0c276e3c(&iStack_80,0xc1);
        FUN_0c276e3c(&iStack_80,(uint)pppppppiVar24 & 0xff);
      }
      else {
        FUN_0c276e3c(&iStack_80,0x59);
        pppppppiStack_84 = (int *******)CONCAT22(pppppppiStack_84._2_2_,(short)pppppppiVar24);
        FUN_0c276d7c(&iStack_80,&pppppppiStack_84,2);
      }
    }
    if (-1 < param_2[0x2a]) {
      if (param_2[0x18] == 0) {
        FUN_0c276e3c(&iStack_80,8);
        pppppppiVar24 = (int *******)param_2[0x2a];
        if ((int)pppppppiVar24 < 4) {
          FUN_0c276e3c(&iStack_80,(int)pppppppiVar24 - 0x39U & 0xff);
        }
        else if ((int)pppppppiVar24 < 0x100) {
          FUN_0c276e3c(&iStack_80,0xc1);
          FUN_0c276e3c(&iStack_80,(uint)pppppppiVar24 & 0xff);
        }
        else {
          FUN_0c276e3c(&iStack_80,0x59);
          pppppppiStack_84 = (int *******)CONCAT22(pppppppiStack_84._2_2_,(short)pppppppiVar24);
          FUN_0c276d7c(&iStack_80,&pppppppiStack_84,2);
        }
      }
      else {
        FUN_0c276e3c(&iStack_80,0x61);
        pppppppiStack_84 = (int *******)CONCAT22(pppppppiStack_84._2_2_,(short)param_2[0x2a]);
        FUN_0c276d7c(&iStack_80,&pppppppiStack_84,2);
      }
    }
    if (-1 < param_2[0x26]) {
      if (((int)((uint)*(byte *)((int)param_2 + 0x6e) << 0x1f) < 0) || (param_2[0xe] == 0)) {
        FUN_0c276e3c(&iStack_80,0xc);
        FUN_0c276e3c(&iStack_80,0);
      }
      else {
        FUN_0c276e3c(&iStack_80,0xc);
        FUN_0c276e3c(&iStack_80,1);
      }
      if (-1 < param_2[0x27]) {
        FUN_0c2105a0(&iStack_80,0x5a);
      }
      pppppppiVar24 = (int *******)param_2[0x26];
      if ((int)pppppppiVar24 < 4) {
        FUN_0c276e3c(&iStack_80,(int)pppppppiVar24 - 0x39U & 0xff);
      }
      else if ((int)pppppppiVar24 < 0x100) {
        FUN_0c276e3c(&iStack_80,0xc1);
        FUN_0c276e3c(&iStack_80,(uint)pppppppiVar24 & 0xff);
      }
      else {
        FUN_0c276e3c(&iStack_80,0x59);
        pppppppiStack_84 = (int *******)CONCAT22(pppppppiStack_84._2_2_,(short)pppppppiVar24);
        FUN_0c276d7c(&iStack_80,&pppppppiStack_84,2);
      }
    }
    if (-1 < param_2[0x28]) {
      FUN_0c276e3c(&iStack_80,0xc);
      FUN_0c276e3c(&iStack_80,2);
      pppppppiVar24 = (int *******)param_2[0x28];
      if ((int)pppppppiVar24 < 4) {
        FUN_0c276e3c(&iStack_80,(int)pppppppiVar24 - 0x39U & 0xff);
      }
      else if ((int)pppppppiVar24 < 0x100) {
        FUN_0c276e3c(&iStack_80,0xc1);
        FUN_0c276e3c(&iStack_80,(uint)pppppppiVar24 & 0xff);
      }
      else {
        FUN_0c276e3c(&iStack_80,0x59);
        pppppppiStack_84 = (int *******)CONCAT22(pppppppiStack_84._2_2_,(short)pppppppiVar24);
        FUN_0c276d7c(&iStack_80,&pppppppiStack_84,2);
      }
    }
    if (-1 < param_2[0x24]) {
      FUN_0c276e3c(&iStack_80,0xc);
      FUN_0c276e3c(&iStack_80,5);
      pppppppiVar24 = (int *******)param_2[0x24];
      if ((int)pppppppiVar24 < 4) {
        FUN_0c276e3c(&iStack_80,(int)pppppppiVar24 - 0x39U & 0xff);
      }
      else if ((int)pppppppiVar24 < 0x100) {
        FUN_0c276e3c(&iStack_80,0xc1);
        FUN_0c276e3c(&iStack_80,(uint)pppppppiVar24 & 0xff);
      }
      else {
        FUN_0c276e3c(&iStack_80,0x59);
        pppppppiStack_84 = (int *******)CONCAT22(pppppppiStack_84._2_2_,(short)pppppppiVar24);
        FUN_0c276d7c(&iStack_80,&pppppppiStack_84,2);
      }
    }
    if (-1 < param_2[0x25]) {
      FUN_0c276e3c(&iStack_80,0xc);
      FUN_0c276e3c(&iStack_80,5);
      pppppppiVar24 = (int *******)param_2[0x25];
      if ((int)pppppppiVar24 < 4) {
        FUN_0c276e3c(&iStack_80,(int)pppppppiVar24 - 0x39U & 0xff);
      }
      else if ((int)pppppppiVar24 < 0x100) {
        FUN_0c276e3c(&iStack_80,0xc1);
        FUN_0c276e3c(&iStack_80,(uint)pppppppiVar24 & 0xff);
      }
      else {
        FUN_0c276e3c(&iStack_80,0x59);
        pppppppiStack_84 = (int *******)CONCAT22(pppppppiStack_84._2_2_,(short)pppppppiVar24);
        FUN_0c276d7c(&iStack_80,&pppppppiStack_84,2);
      }
    }
    if ((int)uStack_98 < 1) goto LAB_0c250f6a;
    pppppppiVar30 = (int *******)0x0;
    unaff_r11 = pppppppiVar31;
LAB_0c250e3e:
    pppppppiVar25 = (int *******)(uint)*(byte *)((int)unaff_r11 + (int)pppppppiVar30);
    ppppppiVar28 = (int ******)(uint)*(byte *)((int)pppppppiVar25 * 4 + 0x2cd89ff0);
    pppppppiVar31 = (int *******)((int)unaff_r11 + (int)pppppppiVar30);
    unaff_r8 = (int *******)((int)ppppppiVar28 + (int)pppppppiVar30);
    pppppppiVar24 = pppppppiVar25;
    if (pppppppiVar25 < (int *******)0x60) {
      if ((int *******)0x57 < pppppppiVar25) {
        uVar33 = 1 << ((uint)(pppppppiVar25 + -0x16) & 0xff);
        if ((uVar33 & 0x92) != 0) {
          uVar27 = *(undefined2 *)((int)pppppppiVar31 + 1);
          iVar9 = FUN_0c2103e0(&pppppppiStack_68,unaff_r8,(int)pppppppiVar25 + -1,uVar27,0xffffffff)
          ;
          if (iVar9 == 0) goto LAB_0c251000;
          if (-1 < (int)pppppppiStack_5c) {
            pppppppiStack_88 = pppppppiStack_5c;
          }
          FUN_0c20f908(param_2,pppppppiStack_7c);
          FUN_0c2105a0(&iStack_80,(int)pppppppiVar25 + 1,uVar27);
          pppppppiVar13 = pppppppiStack_60;
          goto LAB_0c250f62;
        }
        if ((uVar33 & 0x48) != 0) {
          uVar27 = *(undefined2 *)((int)pppppppiVar31 + 1);
          goto LAB_0c251000;
        }
        if ((int)(uVar33 << 0x1f) < 0) {
          uVar4 = *(ushort *)((int)pppppppiVar31 + 1);
          pppppppiVar25 = (int *******)(uint)uVar4;
          if (pppppppiVar25 < (int *******)0x100) {
            pppppppiStack_9c = (int *******)&pppppppiStack_68;
            iVar9 = FUN_0c2103e0(pppppppiStack_9c,unaff_r8,0x9190,0x59,pppppppiVar25,0xe,0xffffffff)
            ;
            pppppppiVar31 = (int *******)0xe;
            pppppppiVar24 = pppppppiVar25;
            if ((iVar9 == 0) &&
               (iVar9 = FUN_0c2103e0(pppppppiStack_9c,unaff_r8,0x8f8e,0x11,0x59,pppppppiVar25,0xe,
                                     0xffffffff), iVar9 == 0)) {
              iVar9 = FUN_0c2103e0(pppppppiStack_9c,unaff_r8,4,0x9d,0x11,0x59,pppppppiVar25,0xe,
                                   0xffffffff);
              if (iVar9 == 0) {
                iVar9 = FUN_0c2103e0(pppppppiStack_9c,unaff_r8,1,0x9d,0x11,0x59,pppppppiVar25,0xe,
                                     0xffffffff);
                if (iVar9 == 0) {
                  iVar9 = FUN_0c2103e0(pppppppiStack_9c,unaff_r8,0x5e5b58,0xffffffff,0x9d,0x11,0x59,
                                       pppppppiVar25,0xe,0xffffffff);
                  if (iVar9 == 0) {
                    FUN_0c20f908(param_2,pppppppiStack_7c,pppppppiStack_88);
                    FUN_0c2105a0(&iStack_80,0x58,pppppppiVar25);
                    pppppppiVar13 = unaff_r8;
                    goto LAB_0c250f62;
                  }
                  if (-1 < (int)pppppppiStack_5c) {
                    pppppppiStack_88 = pppppppiStack_5c;
                  }
                  FUN_0c20f908(param_2,pppppppiStack_7c,pppppppiStack_88);
                  FUN_0c2105a0(&iStack_80,pppppppiStack_58,pppppppiStack_54);
                }
                else {
                  if (-1 < (int)pppppppiStack_5c) {
                    pppppppiStack_88 = pppppppiStack_5c;
                  }
                  FUN_0c20f908(param_2,pppppppiStack_7c,pppppppiStack_88);
                  FUN_0c210d7c(&iStack_80,ppppppiStack_50);
                }
              }
              else {
                if (-1 < (int)pppppppiStack_5c) {
                  pppppppiStack_88 = pppppppiStack_5c;
                }
                FUN_0c20f908(param_2,pppppppiStack_7c);
                ppppppiVar28 = ppppppiStack_48;
                if (ppppppiStack_48 == (int ******)0x31) {
                  FUN_0c276e3c(&iStack_80,0xbf);
                }
                else {
                  FUN_0c276e3c(&iStack_80,4);
                  pppppppiStack_84 = (int *******)ppppppiVar28;
                  FUN_0c276d7c(&iStack_80,&pppppppiStack_84,4);
                }
              }
              uVar17 = 0x94;
            }
            else {
              if (-1 < (int)pppppppiStack_5c) {
                pppppppiStack_88 = pppppppiStack_5c;
              }
              FUN_0c20f908(param_2,pppppppiStack_7c,pppppppiStack_88);
              if (pppppppiStack_58 == (int *******)0x8f) {
                uVar17 = 0x93;
              }
              else if (pppppppiStack_58 == (int *******)0x91) {
                uVar17 = 0x93;
              }
              else {
                uVar17 = 0x92;
              }
            }
            FUN_0c276e3c(&iStack_80,uVar17);
            FUN_0c276e3c(&iStack_80,(char)uVar4);
            pppppppiVar13 = pppppppiStack_60;
            goto LAB_0c250f62;
          }
        }
        goto FUN_0c250ff8;
      }
      if (0x40 < ((int)pppppppiVar25 - 1U & 0xff)) goto FUN_0c250ff8;
      switch((int)pppppppiVar25 - 1U) {
      case 0:
        pppppppiVar25 = *(int ********)((int)pppppppiVar31 + 1);
        pppppppiStack_9c = (int *******)&pppppppiStack_68;
        pppppppiVar24 = pppppppiVar25;
        if (((pppppppiVar25 == (int *******)0x80000000) || (pppppppiVar25 == (int *******)0x0)) ||
           (iVar9 = FUN_0c2103e0(pppppppiStack_9c,unaff_r8,0x8c,0xffffffff), iVar9 == 0)) {
          pppppppiStack_9c = (int *******)&pppppppiStack_68;
          iVar9 = FUN_0c2103e0(pppppppiStack_9c,unaff_r8,0xe,0xffffffff);
          if (iVar9 == 0) {
            iVar9 = FUN_0c2103e0(pppppppiStack_9c,unaff_r8,0x6a69,0xffffffff);
            if (iVar9 == 0) {
              FUN_0c20f908(param_2,pppppppiStack_7c,pppppppiStack_88);
              FUN_0c210d7c(&iStack_80,pppppppiVar25);
              pppppppiVar13 = unaff_r8;
              goto LAB_0c250f62;
            }
            if (pppppppiVar25 != (int *******)0x0) {
              pppppppiVar25 = (int *******)0x1;
            }
            goto code_r0x0c251b1c;
          }
        }
        else {
          if (-1 < (int)pppppppiStack_5c) {
            pppppppiStack_88 = pppppppiStack_5c;
          }
          iVar9 = FUN_0c2103e0(pppppppiStack_9c,pppppppiStack_60,0xe,0xffffffff);
          if (iVar9 == 0) {
            FUN_0c20f908(param_2,pppppppiStack_7c,pppppppiStack_88);
            FUN_0c210d7c(&iStack_80,-(int)pppppppiVar25);
            pppppppiVar13 = pppppppiStack_60;
            goto LAB_0c250f62;
          }
        }
        goto code_r0x0c251110;
      case 1:
      case 2:
        uVar33 = *(uint *)((int)pppppppiVar31 + 1);
        if ((int)uVar33 < 0x100) {
          FUN_0c20f908(param_2,pppppppiStack_7c,pppppppiStack_88);
          FUN_0c276e3c(&iStack_80,(int)pppppppiVar25 - 0x45U & 0xff);
          FUN_0c276e3c(&iStack_80,uVar33 & 0xff);
          pppppppiVar13 = unaff_r8;
          goto LAB_0c250f62;
        }
        break;
      case 3:
        pppppppiVar25 = *(int ********)((int)pppppppiVar31 + 1);
        iVar9 = FUN_0c2103e0(&pppppppiStack_68,unaff_r8,0xe,0xffffffff);
        if (iVar9 != 0) {
          if (0xd3 < (int)pppppppiVar25) {
            FUN_0c212368(param_1[4],pppppppiVar25);
          }
          goto code_r0x0c251110;
        }
        if (pppppppiVar25 == (int *******)0x31) {
          FUN_0c20f908(param_2,pppppppiStack_7c,pppppppiStack_88);
          FUN_0c276e3c(&iStack_80,0xbf);
          pppppppiVar24 = pppppppiVar25;
          pppppppiVar13 = unaff_r8;
          goto LAB_0c250f62;
        }
        break;
      case 5:
        pppppppiStack_9c = (int *******)&pppppppiStack_68;
        iVar9 = FUN_0c2103e0(pppppppiStack_9c,unaff_r8,0xe,0xffffffff);
        if (iVar9 == 0) {
          pppppppiVar25 = (int *******)FUN_0c2103e0(pppppppiStack_9c,unaff_r8,0x28,0xffffffff);
          pppppppiVar24 = pppppppiVar25;
          if (pppppppiVar25 == (int *******)0x0) {
            iVar9 = FUN_0c2103e0(pppppppiStack_9c,unaff_r8,0x6a69,0xffffffff);
            if (iVar9 != 0) goto code_r0x0c251b1c;
            iVar9 = FUN_0c2103e0(pppppppiStack_9c,unaff_r8,0xab,0xffffffff);
            if (iVar9 == 0) {
              iVar9 = FUN_0c2103e0(pppppppiStack_9c,unaff_r8,0xac,0x6a69,0xffffffff);
              if (iVar9 != 0) {
                if (-1 < (int)pppppppiStack_5c) {
                  pppppppiStack_88 = pppppppiStack_5c;
                }
                pppppppiVar31 = pppppppiStack_88;
                FUN_0c20f908(param_2,pppppppiStack_7c,pppppppiStack_88);
                uVar17 = 0xf0;
                goto code_r0x0c251cfc;
              }
              break;
            }
            if (-1 < (int)pppppppiStack_5c) {
              pppppppiStack_88 = pppppppiStack_5c;
            }
            FUN_0c20f908(param_2,pppppppiStack_7c);
            FUN_0c276e3c(&iStack_80,0xf0);
            pppppppiVar13 = pppppppiStack_60;
          }
          else {
            if (-1 < (int)pppppppiStack_5c) {
              pppppppiStack_88 = pppppppiStack_5c;
            }
            FUN_0c20f908(param_2,pppppppiStack_7c);
            FUN_0c276e3c(&iStack_80,0x29);
            pppppppiVar13 = pppppppiStack_60;
          }
          goto LAB_0c250f62;
        }
code_r0x0c251110:
        pppppppiVar24 = pppppppiVar25;
        pppppppiVar13 = pppppppiStack_60;
        if (-1 < (int)pppppppiStack_5c) {
          pppppppiStack_88 = pppppppiStack_5c;
        }
        goto LAB_0c250f62;
      case 6:
        pppppppiStack_9c = (int *******)&pppppppiStack_68;
        iVar9 = FUN_0c2103e0(pppppppiStack_9c,unaff_r8,0xab,0xffffffff);
        if (iVar9 != 0) {
          if (-1 < (int)pppppppiStack_5c) {
            pppppppiStack_88 = pppppppiStack_5c;
          }
          FUN_0c20f908(param_2,pppppppiStack_7c);
          FUN_0c276e3c(&iStack_80,0xf1);
          pppppppiVar13 = pppppppiStack_60;
          goto LAB_0c250f62;
        }
        iVar9 = FUN_0c2103e0(pppppppiStack_9c,unaff_r8,0xac,0x6a69,0xffffffff);
        if (iVar9 == 0) goto code_r0x0c251afc;
        if (-1 < (int)pppppppiStack_5c) {
          pppppppiStack_88 = pppppppiStack_5c;
        }
        pppppppiVar31 = pppppppiStack_88;
        FUN_0c20f908(param_2,pppppppiStack_7c,pppppppiStack_88);
        uVar17 = 0xf1;
code_r0x0c251cfc:
        pppppppiStack_9c = (int *******)&pppppppiStack_68;
        FUN_0c276e3c(&iStack_80,uVar17);
        pppppppiVar23 = (int *******)param_2[0x56];
        pppppppiVar25 = (int *******)((uint)pppppppiStack_58 ^ 3);
        ppppppiVar28 = ppppppiStack_50;
        unaff_r8 = pppppppiStack_60;
        if ((pppppppiVar23 != (int *******)0x0) && (iVar9 = param_2[0x58], iVar9 < param_2[0x57]))
        goto code_r0x0c2514f0;
        goto code_r0x0c2514fa;
      case 8:
      case 9:
code_r0x0c251afc:
        pppppppiStack_9c = (int *******)&pppppppiStack_68;
        iVar9 = FUN_0c2103e0(pppppppiStack_9c,unaff_r8,0x6a69,0xffffffff);
        if (iVar9 == 0) break;
        pppppppiVar25 = (int *******)(uint)(pppppppiVar25 == (int *******)0xa);
code_r0x0c251b1c:
        unaff_r8 = pppppppiStack_60;
        pppppppiStack_9c = (int *******)&pppppppiStack_68;
        if (-1 < (int)pppppppiStack_5c) {
          pppppppiStack_88 = pppppppiStack_5c;
        }
        ppppppiVar18 = ppppppiStack_50;
        if ((int *******)((int)pppppppiStack_58 + -0x69) == pppppppiVar25) goto code_r0x0c25162a;
        if (((int)ppppppiStack_50 < 0) || (param_2[0x4b] <= (int)ppppppiStack_50)) {
          FUN_0ca3dfe4(0x2cbe1774,0x554d,0);
          goto code_r0x0c252a60;
        }
        pppppppiVar23 = (int *******)(*(int *)(param_2[0x49] + (int)ppppppiStack_50 * 0x14) + -1);
        *(int ********)(param_2[0x49] + (int)ppppppiStack_50 * 0x14) = pppppppiVar23;
        pppppppiVar24 = pppppppiVar25;
        pppppppiVar13 = pppppppiStack_60;
        if (-1 < (int)pppppppiVar23) goto LAB_0c250f62;
        iVar9 = 0;
        FUN_0ca3dfe4(0x2cbe1774,0x5550);
        pppppppiVar24 = extraout_r1;
        goto code_r0x0c251b68;
      case 0xd:
        iVar9 = FUN_0c2103e0(&pppppppiStack_68,unaff_r8,0x29,0xffffffff);
        if (iVar9 != 0) {
          pppppppiVar13 = unaff_r8;
          if (-1 < (int)pppppppiStack_5c) {
            pppppppiStack_88 = pppppppiStack_5c;
            pppppppiVar13 = unaff_r8;
          }
          goto LAB_0c250f62;
        }
        break;
      case 0x10:
        pppppppiStack_9c = (int *******)&pppppppiStack_68;
        uVar17 = 0xffffffff;
        iVar9 = FUN_0c2103e0(pppppppiStack_9c,unaff_r8,0x5f5c59,0xffffffff,0xffffffff);
        pppppppiVar23 = pppppppiStack_58;
        pppppppiVar30 = pppppppiStack_60;
        if (iVar9 != 0) {
          if (-1 < (int)pppppppiStack_5c) {
            pppppppiStack_88 = pppppppiStack_5c;
          }
          pppppppiVar31 = (int *******)((int)pppppppiStack_58 + 1);
          iVar9 = FUN_0c2103e0(pppppppiStack_9c,pppppppiStack_60,0xe,0xffffffff,uVar17);
          pppppppiVar8 = pppppppiStack_60;
          pppppppiVar25 = pppppppiStack_88;
          pppppppiVar32 = pppppppiVar31;
          if (iVar9 != 0) {
            if (-1 < (int)pppppppiStack_5c) {
              pppppppiStack_88 = pppppppiStack_5c;
            }
            pppppppiVar25 = pppppppiStack_88;
            iVar9 = FUN_0c2103e0(pppppppiStack_9c,pppppppiStack_60,(int)pppppppiVar23 + -1,
                                 pppppppiStack_54,0xffffffff);
            pppppppiVar24 = pppppppiStack_5c;
            pppppppiVar13 = pppppppiStack_60;
            pppppppiVar32 = pppppppiVar23;
            pppppppiVar30 = pppppppiVar8;
            if (iVar9 != 0) {
              pppppppiVar30 = pppppppiStack_5c;
              FUN_0c20f908(param_2,pppppppiStack_7c,pppppppiVar25);
              FUN_0c2105a0(&iStack_80,pppppppiVar31,pppppppiStack_54);
              if (-1 < (int)pppppppiVar24) {
                pppppppiStack_88 = pppppppiVar30;
              }
              goto LAB_0c250f62;
            }
          }
          FUN_0c20f908(param_2,pppppppiStack_7c,pppppppiVar25);
          FUN_0c2105a0(&iStack_80,pppppppiVar32,pppppppiStack_54);
          pppppppiVar24 = pppppppiVar25;
          pppppppiVar31 = pppppppiVar32;
          pppppppiVar13 = pppppppiVar30;
          goto LAB_0c250f62;
        }
        break;
      case 0x14:
        iVar9 = FUN_0c2103e0(&pppppppiStack_68,unaff_r8,0x3b43,0xe,0xffffffff);
        if (iVar9 != 0) {
          if (-1 < (int)pppppppiStack_5c) {
            pppppppiStack_88 = pppppppiStack_5c;
          }
          FUN_0c20f908(param_2,pppppppiStack_7c);
          goto code_r0x0c25114e;
        }
        break;
      case 0x21:
      case 0x23:
        goto code_r0x0c250f9c;
      case 0x27:
      case 0x28:
      case 0x2d:
      case 0x2e:
      case 0x2f:
        pppppppiVar13 =
             (int *******)FUN_0c211df0(param_2,unaff_r11,uStack_98,unaff_r8,&pppppppiStack_88);
        goto LAB_0c250f14;
      case 0x40:
        if (*(int *)((int)pppppppiVar31 + 1) == 0x32) {
          FUN_0c20f908(param_2,pppppppiStack_7c,pppppppiStack_88);
          FUN_0c276e3c(&iStack_80,0xe7);
          pppppppiVar13 = unaff_r8;
          goto LAB_0c250f62;
        }
      }
      goto FUN_0c250ff8;
    }
    if (0x57 < ((int)pppppppiVar25 - 0x69U & 0xff)) goto FUN_0c250ff8;
    pppppppiVar13 = pppppppiVar31;
    switch((int)pppppppiVar25 - 0x69U) {
    case 0:
    case 1:
      ppppppiVar28 = (int ******)
                     FUN_0c212040(param_2,*(undefined4 *)((int)pppppppiVar31 + 1),&pppppppiStack_8c,
                                  0);
      pppppppiVar31 = pppppppiStack_68;
      if ((int)unaff_r8 < (int)uStack_64) {
        puVar14 = (uint *)((int)unaff_r8 + 1 + (int)pppppppiStack_68);
        pppppppiVar13 = unaff_r8;
        do {
          pppppppiVar13 = (int *******)((int)pppppppiVar13 + 5);
          cVar3 = *(char *)((int)puVar14 + -1);
          if (cVar3 != -0x40) {
            if (cVar3 == -0x4c) {
              if (ppppppiVar28 != (int ******)*puVar14) goto code_r0x0c2514ba;
            }
            else if ((cVar3 != 'k') ||
                    (pppppppiVar31 = (int *******)((int)pppppppiStack_68 + (int)pppppppiVar13),
                    ppppppiVar28 != pppppppiVar31[-1])) break;
            FUN_0c210cc8(param_2,ppppppiVar28,0xffffffff);
            FUN_0c276e3c(&iStack_80,0xe);
            pppppppiVar13 = unaff_r8;
            goto LAB_0c250f62;
          }
code_r0x0c2514ba:
          puVar14 = (uint *)((int)puVar14 + 5);
        } while ((int)pppppppiVar13 < (int)uStack_64);
      }
      iVar9 = FUN_0c2103e0(&pppppppiStack_68,unaff_r8,0x6b,0xffffffff);
      pppppppiVar13 = pppppppiVar31;
      if (iVar9 != 0) {
        pppppppiStack_9c = pppppppiStack_60;
        pppppppiVar13 = pppppppiStack_5c;
        if ((int)pppppppiStack_60 < (int)uStack_64) {
          puVar14 = (uint *)((int)pppppppiStack_60 + 1 + (int)pppppppiStack_68);
          pppppppiVar24 = pppppppiStack_60;
          do {
            pppppppiVar24 = (int *******)((int)pppppppiVar24 + 5);
            uVar35 = CONCAT44(pppppppiVar24,pppppppiStack_68);
            uVar33 = (uint)*(byte *)((int)puVar14 + -1);
            if (uVar33 != 0xc0) {
              pppppppiVar31 = pppppppiStack_5c;
              if (uVar33 != 0xb4) goto code_r0x0c252b76;
              if (ppppppiVar28 == (int ******)*puVar14) goto code_r0x0c252b88;
            }
            puVar14 = (uint *)((int)puVar14 + 5);
          } while ((int)pppppppiVar24 < (int)uStack_64);
        }
      }
code_r0x0c2514de:
      pppppppiVar23 = (int *******)param_2[0x56];
      pppppppiVar31 = pppppppiStack_88;
      goto joined_r0x0c251730;
    case 2:
      ppppppiVar18 = *(int *******)((int)pppppppiVar31 + 1);
code_r0x0c25162a:
      pppppppiStack_84 = (int *******)0xffffffff;
      ppppppiVar28 = (int ******)
                     FUN_0c212040(param_2,ppppppiVar18,&pppppppiStack_8c,&pppppppiStack_84);
      pppppppiVar23 = pppppppiStack_88;
      pppppppiVar25 = pppppppiStack_8c;
      if ((int)unaff_r8 < (int)uStack_64) {
        puVar14 = (uint *)((int)unaff_r8 + 1 + (int)pppppppiStack_68);
        pppppppiVar13 = unaff_r8;
        do {
          pppppppiVar13 = (int *******)((int)pppppppiVar13 + 5);
          cVar3 = *(char *)((int)puVar14 + -1);
          if (cVar3 != -0x40) {
            if (cVar3 == -0x4c) {
              pppppppiVar24 = pppppppiStack_68;
              if (ppppppiVar28 != (int ******)*puVar14) goto code_r0x0c251668;
            }
            else if ((cVar3 != 'k') ||
                    (pppppppiVar24 = (int *******)((int)pppppppiStack_68 + (int)pppppppiVar13),
                    ppppppiVar28 != pppppppiVar24[-1])) break;
            FUN_0c210cc8(param_2,ppppppiVar28,0xffffffff);
            pppppppiVar13 = unaff_r8;
            goto LAB_0c250f62;
          }
code_r0x0c251668:
          puVar14 = (uint *)((int)puVar14 + 5);
        } while ((int)pppppppiVar13 < (int)uStack_64);
      }
      if ((pppppppiStack_8c + -10 < (int *******)0x2) || (pppppppiStack_8c == (int *******)0x2f)) {
        FUN_0c210cc8(param_2,ppppppiVar28,0xffffffff);
        FUN_0c20f908(param_2,pppppppiStack_7c,pppppppiVar23);
        FUN_0c276e3c(&iStack_80,(uint)pppppppiVar25 & 0xff);
        pppppppiVar13 =
             (int *******)FUN_0c211df0(param_2,unaff_r11,uStack_98,unaff_r8,&pppppppiStack_88);
        pppppppiVar24 = pppppppiVar25;
        pppppppiVar31 = pppppppiVar23;
        break;
      }
      pppppppiVar23 = (int *******)param_2[0x56];
      pppppppiVar31 = pppppppiStack_88;
      if ((pppppppiVar23 != (int *******)0x0) && (iVar9 = param_2[0x58], iVar9 < param_2[0x57])) {
        pppppppiVar25 = (int *******)0x6b;
        goto code_r0x0c2514f0;
      }
      goto code_r0x0c251e38;
    case 3:
      pppppppiVar23 = (int *******)param_2[0x56];
      pppppppiVar25 = (int *******)0x6c;
      ppppppiVar28 = *(int *******)((int)pppppppiVar31 + 1);
      pppppppiVar31 = pppppppiStack_88;
      goto joined_r0x0c251730;
    case 4:
      pppppppiVar23 = (int *******)param_2[0x56];
      pppppppiVar25 = (int *******)0x6d;
      ppppppiVar28 = *(int *******)((int)pppppppiVar31 + 1);
      pppppppiVar31 = pppppppiStack_88;
joined_r0x0c251730:
      if ((pppppppiVar23 != (int *******)0x0) &&
         (iVar9 = param_2[0x58], pppppppiVar13 = pppppppiVar31, iVar9 < param_2[0x57])) {
code_r0x0c2514f0:
        pppppppiVar24 = pppppppiStack_7c;
        if ((int *******)param_2[0x5a] <= pppppppiStack_7c) {
code_r0x0c251b68:
          if (pppppppiVar31 != (int *******)param_2[0x59]) {
            pppppppiVar23[iVar9 * 2] = (int ******)pppppppiVar24;
            *(int ********)(param_2[0x56] + param_2[0x58] * 8 + 4) = pppppppiVar31;
            param_2[0x59] = (int)pppppppiVar31;
            param_2[0x5a] = (int)pppppppiVar24;
            pppppppiVar23 = (int *******)(param_2[0x58] + 1);
            param_2[0x58] = (int)pppppppiVar23;
          }
        }
code_r0x0c2514fa:
        pppppppiVar13 = pppppppiVar31;
        if (pppppppiVar25 == (int *******)0x6b) {
code_r0x0c251e38:
          pppppppiVar23 = unaff_r8;
          unaff_r8 = (int *******)
                     FUN_0c211df0(param_2,unaff_r11,uStack_98,pppppppiVar23,&pppppppiStack_88);
          pppppppiVar25 = (int *******)0x6b;
          pppppppiVar13 = pppppppiVar31;
        }
      }
      if (((int)ppppppiVar28 < 0) ||
         (pppppppiVar23 = (int *******)param_2[0x4b], (int)pppppppiVar23 <= (int)ppppppiVar28)) {
        uVar35 = FUN_0ca3dfe4(0x2cbe1774,0x7cc3,0);
code_r0x0c251e5e:
        pppppppiVar31 = pppppppiVar13;
        if ((int)pppppppiVar25 - 0x69U < 3) {
          pppppppiVar24 = (int *******)((int)pppppppiVar25 + 0x7f);
          *(undefined4 *)((int)uVar35 + 4) = 1;
          *(int ********)((int)((ulonglong)uVar35 >> 0x20) + (int)pppppppiVar23) = pppppppiVar24;
          FUN_0c276e3c(&iStack_80,(uint)pppppppiVar24 & 0xff);
          FUN_0c276e3c(&iStack_80,(uint)pppppppiVar13 & 0xff);
          pppppppiVar13 = unaff_r8;
          break;
        }
      }
      else {
        iVar16 = param_2[0x55];
        iVar19 = param_2[0x53];
        param_2[0x55] = iVar16 + 1;
        iVar9 = iVar19 + iVar16 * 0x10;
        uVar35 = CONCAT44(iVar19,iVar9);
        pppppppiVar23 = (int *******)(iVar16 * 0x10);
        *(int ********)(iVar19 + (int)pppppppiVar23) = pppppppiVar25;
        *(undefined4 *)(iVar9 + 4) = 4;
        *(int *******)(iVar9 + 0xc) = ppppppiVar28;
        ppppppiVar28 = (int ******)(iVar22 + (int)ppppppiVar28 * 0x14);
        *(int *)(iVar9 + 8) = (int)pppppppiStack_7c + 1;
        if (ppppppiVar28[3] != (int *****)0xffffffff) {
          pppppppiVar13 = (int *******)((int)ppppppiVar28[3] + (-1 - (int)pppppppiStack_7c));
          if (pppppppiVar13 != (int *******)(int)(char)pppppppiVar13) {
            pppppppiVar31 = pppppppiVar13;
            if ((pppppppiVar13 != (int *******)(int)(short)pppppppiVar13) ||
               (pppppppiVar25 != (int *******)0x6b)) goto code_r0x0c25155a;
            *(undefined4 *)(iVar19 + (int)pppppppiVar23) = 0xeb;
            *(undefined4 *)(iVar9 + 4) = 2;
            FUN_0c276e3c(&iStack_80,0xeb);
            pppppppiStack_84 = (int *******)CONCAT22(pppppppiStack_84._2_2_,(short)pppppppiVar13);
            FUN_0c276d7c(&iStack_80,&pppppppiStack_84,2);
            pppppppiVar24 = (int *******)0x2;
            pppppppiVar13 = unaff_r8;
            break;
          }
          goto code_r0x0c251e5e;
        }
        iVar16 = (int)ppppppiVar28[2] + (-1 - (int)pppppppiVar30);
        pppppppiVar31 = pppppppiStack_7c;
        if (iVar16 < 0x80) {
          if (2 < (int)pppppppiVar25 - 0x69U) goto code_r0x0c25155a;
          *(undefined4 *)(iVar9 + 4) = 1;
          *(uint *)(iVar19 + (int)pppppppiVar23) = (int)pppppppiVar25 + 0x7fU;
          FUN_0c276e3c(&iStack_80,(int)pppppppiVar25 + 0x7fU & 0xff);
          FUN_0c276e3c(&iStack_80,0);
          pppppppiVar24 = (int *******)((int)pppppppiStack_7c + -1);
          pppppiVar26 = (int *****)FUN_0c23011c(param_1,0xc);
          if (pppppiVar26 != (int *****)0x0) {
            pppppiVar26[1] = (int ****)pppppppiVar24;
            pppppiVar26[2] = (int ****)0x1;
            *pppppiVar26 = (int ****)ppppppiVar28[4];
            ppppppiVar28[4] = pppppiVar26;
            pppppppiVar31 = (int *******)0x1;
            pppppppiVar13 = unaff_r8;
            break;
          }
          goto code_r0x0c252976;
        }
        if ((iVar16 < 0x8000) && (pppppppiVar25 == (int *******)0x6b)) {
          *(undefined4 *)(iVar19 + (int)pppppppiVar23) = 0xeb;
          *(undefined4 *)(iVar9 + 4) = 2;
          FUN_0c276e3c(&iStack_80,0xeb);
          pppppppiStack_84 = (int *******)((uint)pppppppiStack_84 & 0xffff0000);
          FUN_0c276d7c(&iStack_80,&pppppppiStack_84,2);
          pppppppiVar31 = (int *******)((int)pppppppiStack_7c + -2);
          pppppiVar26 = (int *****)FUN_0c23011c(param_1,0xc);
          if (pppppiVar26 != (int *****)0x0) {
            pppppiVar26[1] = (int ****)pppppppiVar31;
            pppppiVar26[2] = (int ****)0x2;
            *pppppiVar26 = (int ****)ppppppiVar28[4];
            ppppppiVar28[4] = pppppiVar26;
            pppppppiVar24 = (int *******)0x2;
            pppppppiVar13 = unaff_r8;
            break;
          }
          goto code_r0x0c252976;
        }
      }
code_r0x0c25155a:
      FUN_0c276e3c(&iStack_80,(uint)pppppppiVar25 & 0xff);
      pppppppiStack_84 = (int *******)((int)ppppppiVar28[3] - (int)pppppppiStack_7c);
      FUN_0c276d7c(&iStack_80,&pppppppiStack_84,4);
      pppppppiVar24 = pppppppiVar25;
      pppppppiVar13 = unaff_r8;
      if (ppppppiVar28[3] == (int *****)0xffffffff) {
        pppppppiVar24 = pppppppiStack_7c + -1;
        pppppiVar26 = (int *****)FUN_0c23011c(param_1,0xc);
        if (pppppiVar26 == (int *****)0x0) goto code_r0x0c252976;
        pppppiVar26[1] = (int ****)pppppppiVar24;
        pppppiVar26[2] = (int ****)0x4;
        *pppppiVar26 = (int ****)ppppppiVar28[4];
        ppppppiVar28[4] = pppppiVar26;
        pppppppiVar13 = unaff_r8;
      }
      break;
    default:
      goto FUN_0c250ff8;
    case 7:
    case 8:
      pppppppiVar25 = (int *******)0xffffffff;
      pppppppiStack_9c = (int *******)&pppppppiStack_68;
      uVar17 = 0xffffffff;
      iVar9 = FUN_0c2103e0(pppppppiStack_9c,unaff_r8,0x5e5b58,0xffffffff,0x49,0xffffffff);
      pppppppiVar24 = (int *******)0xffffffff;
      pppppppiVar13 = unaff_r8;
      if (((iVar9 == 0) &&
          (iVar9 = FUN_0c2103e0(pppppppiStack_9c,unaff_r8,0x40201,0x49,0xffffffff,uVar17),
          pppppppiVar24 = pppppppiVar25, iVar9 == 0)) &&
         (iVar9 = FUN_0c2103e0(pppppppiStack_9c,unaff_r8,0x90a0706,0x49,0xffffffff,uVar17),
         pppppppiVar13 = unaff_r8, iVar9 == 0)) goto FUN_0c250ff8;
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
      pppppppiStack_9c = *(int ********)((int)pppppppiVar31 + 1);
      uVar1 = *(undefined1 *)((int)pppppppiVar31 + 9);
      ppppppiVar28 = (int ******)
                     FUN_0c212040(param_2,*(undefined4 *)((int)pppppppiVar31 + 5),&pppppppiStack_8c,
                                  0);
      if (((int)ppppppiVar28 < 0) || (param_2[0x4b] <= (int)ppppppiVar28)) {
code_r0x0c252802:
        iVar22 = FUN_0ca3dfe4(0x2cbe1774,0x7d0a,0);
        goto LAB_0c25280e;
      }
      pppppppiVar31 = (int *******)0x4;
      iVar16 = iVar22 + (int)ppppppiVar28 * 0x14;
      FUN_0c20f908(param_2,pppppppiStack_7c,pppppppiStack_88);
      iVar19 = param_2[0x55];
      param_2[0x55] = iVar19 + 1;
      iVar9 = param_2[0x53] + iVar19 * 0x10;
      *(int ********)(param_2[0x53] + iVar19 * 0x10) = pppppppiVar25;
      *(undefined4 *)(iVar9 + 4) = 4;
      *(int *)(iVar9 + 8) = (int)pppppppiStack_7c + 5;
      *(int *******)(iVar9 + 0xc) = ppppppiVar28;
      FUN_0c276e3c(&iStack_80,pppppppiVar25);
      pppppppiStack_84 = pppppppiStack_9c;
      FUN_0c276d7c(&iStack_80,&pppppppiStack_84,4);
      pppppppiStack_84 = (int *******)(*(int *)(iVar16 + 0xc) - (int)pppppppiStack_7c);
      FUN_0c276d7c(&iStack_80,&pppppppiStack_84,4);
      if (*(int *)(iVar16 + 0xc) == -1) {
        pppppppiVar25 = pppppppiStack_7c + -1;
        puVar11 = (undefined4 *)FUN_0c23011c(param_1,0xc);
        if (puVar11 == (undefined4 *)0x0) goto code_r0x0c252976;
        puVar11[1] = pppppppiVar25;
        puVar11[2] = 4;
        *puVar11 = *(undefined4 *)(iVar16 + 0x10);
        *(undefined4 **)(iVar16 + 0x10) = puVar11;
      }
      FUN_0c276e3c(&iStack_80,uVar1);
      pppppppiVar24 = pppppppiVar25;
      pppppppiVar13 = unaff_r8;
      break;
    case 0x27:
    case 0x28:
      pppppppiStack_9c = (int *******)&pppppppiStack_68;
      pppppppiVar30 = (int *******)0xffffffff;
      uVar17 = 0xffffffff;
      iVar9 = FUN_0c2103e0(pppppppiStack_9c,unaff_r8,0x5f5c59,0xffffffff,0xe,0xffffffff);
      pppppppiVar8 = pppppppiStack_54;
      pppppppiVar23 = pppppppiStack_58;
      pppppppiVar13 = pppppppiStack_60;
      if (iVar9 == 0) {
        iVar9 = FUN_0c2103e0(pppppppiStack_9c,unaff_r8,0x18,0x3b43,0xe,0xffffffff);
        if (iVar9 == 0) {
code_r0x0c252a60:
          pppppppiStack_9c = (int *******)&pppppppiStack_68;
          iVar9 = FUN_0c2103e0(pppppppiStack_9c,unaff_r8,0x19,0x49,0xe,pppppppiVar30);
          if (iVar9 == 0) goto FUN_0c250ff8;
          if (-1 < (int)pppppppiStack_5c) {
            pppppppiStack_88 = pppppppiStack_5c;
          }
          FUN_0c20f908(param_2,pppppppiStack_7c);
          FUN_0c276e3c(&iStack_80,(int)pppppppiVar25 - 2U & 0xff);
          FUN_0c276e3c(&iStack_80,0x49);
          pppppppiVar24 = pppppppiVar25;
          pppppppiVar13 = pppppppiStack_60;
        }
        else {
          if (-1 < (int)pppppppiStack_5c) {
            pppppppiStack_88 = pppppppiStack_5c;
          }
          FUN_0c20f908(param_2,pppppppiStack_7c);
          FUN_0c276e3c(&iStack_80,(int)pppppppiVar25 - 2U & 0xff);
code_r0x0c25114e:
          FUN_0c276e3c(&iStack_80,(uint)pppppppiStack_58 & 0xff);
          pppppppiStack_84 = (int *******)ppppppiStack_48;
          FUN_0c276d7c(&iStack_80,&pppppppiStack_84,4);
          pppppppiVar13 = pppppppiStack_60;
        }
      }
      else {
        if (-1 < (int)pppppppiStack_5c) {
          pppppppiStack_88 = pppppppiStack_5c;
        }
        iVar9 = FUN_0c2103e0(pppppppiStack_9c,pppppppiStack_60,(int)pppppppiStack_58 + -1,
                             pppppppiStack_54,0xffffffff,uVar17);
        if (iVar9 != 0) {
          if (-1 < (int)pppppppiStack_5c) {
            pppppppiStack_88 = pppppppiStack_5c;
          }
          pppppppiVar23 = (int *******)((int)pppppppiVar23 + 1);
          pppppppiVar13 = pppppppiStack_60;
        }
        FUN_0c20f908(param_2,pppppppiStack_7c,pppppppiStack_88);
        FUN_0c276e3c(&iStack_80,(int)pppppppiVar25 - 2U & 0xff);
        FUN_0c2105a0(&iStack_80,pppppppiVar23,pppppppiVar8);
        pppppppiVar31 = pppppppiVar8;
      }
      break;
    case 0x2e:
      uVar17 = 0xffffffff;
      pppppppiStack_9c = (int *******)&pppppppiStack_68;
      iVar9 = FUN_0c2103e0(pppppppiStack_9c,unaff_r8,4,0xaaa9acab,0xffffffff);
      if (iVar9 != 0) {
        if (-1 < (int)pppppppiStack_5c) {
          pppppppiStack_88 = pppppppiStack_5c;
        }
        if (((uint)pppppppiStack_58 & 0xfffffffd) == 0xa9) {
          if (ppppppiStack_48 == (int ******)0x1b) {
            pppppppiVar24 = (int *******)0xf3;
          }
          else {
            if (ppppppiStack_48 != (int ******)0x47) goto FUN_0c250ff8;
            pppppppiVar24 = (int *******)0xf2;
          }
          FUN_0c20f908(param_2,pppppppiStack_7c,pppppppiStack_88);
          FUN_0c276e3c(&iStack_80,pppppppiVar24);
          pppppppiVar13 = pppppppiStack_60;
          break;
        }
        if (ppppppiStack_48 == (int ******)0x1b) {
          pppppppiVar25 = (int *******)0xf3;
        }
        else {
          if (ppppppiStack_48 != (int ******)0x47) goto FUN_0c250ff8;
          pppppppiVar25 = (int *******)0xf2;
        }
        iVar9 = FUN_0c2103e0(pppppppiStack_9c,pppppppiStack_60,0x69,0xffffffff,uVar17);
        if (iVar9 != 0) {
          if (-1 < (int)pppppppiStack_5c) {
            pppppppiStack_88 = pppppppiStack_5c;
          }
          pppppppiVar13 = pppppppiStack_88;
          FUN_0c20f908(param_2,pppppppiStack_7c,pppppppiStack_88);
          FUN_0c276e3c(&iStack_80,pppppppiVar25);
          if (0xd3 < (int)ppppppiStack_48) {
            FUN_0c212368(param_1[4]);
          }
          pppppppiVar23 = (int *******)param_2[0x56];
          pppppppiVar25 = (int *******)0x6a;
          pppppppiVar31 = pppppppiVar13;
          unaff_r8 = pppppppiStack_60;
          ppppppiVar28 = ppppppiStack_50;
          goto joined_r0x0c251730;
        }
      }
      goto FUN_0c250ff8;
    case 0x4b:
      ppppppiVar28 = *(int *******)((int)pppppppiVar31 + 1);
      pppppppiVar24 = pppppppiVar31;
      if (((int)ppppppiVar28 < 0) || (param_2[0x4b] <= (int)ppppppiVar28)) {
code_r0x0c2527f6:
        FUN_0ca3dfe4(0x2cbe1774,0x7c41,0);
        pppppppiVar31 = pppppppiVar24;
        goto code_r0x0c252802;
      }
      ppppppiVar28 = (int ******)(iVar22 + (int)ppppppiVar28 * 0x14);
      if (ppppppiVar28[3] != (int *****)0xffffffff) {
        uVar33 = 0;
        uVar35 = FUN_0ca3dfe4(0x2cbe1774,0x7c43);
code_r0x0c252b76:
        pppppppiVar13 = pppppppiVar31;
        if ((uVar33 != 0x6b) ||
           (ppppppiVar28 != *(int *******)((int)uVar35 + (int)((ulonglong)uVar35 >> 0x20) + -4)))
        goto code_r0x0c2514de;
code_r0x0c252b88:
        if (-1 < (int)pppppppiVar31) {
          pppppppiStack_88 = pppppppiVar31;
        }
        pppppppiVar13 = pppppppiStack_88;
        FUN_0c210cc8(param_2,ppppppiVar28,0xffffffff);
        pppppppiVar23 = (int *******)param_2[0x56];
        pppppppiVar25 = (int *******)((uint)pppppppiVar25 ^ 3);
        pppppppiVar31 = pppppppiVar13;
        unaff_r8 = pppppppiStack_9c;
        ppppppiVar28 = ppppppiStack_50;
        goto joined_r0x0c251730;
      }
      pppppppiVar24 = (int *******)ppppppiVar28[4];
      ppppppiVar28[3] = (int *****)pppppppiStack_7c;
      pppppppiVar13 = pppppppiStack_7c;
      if (pppppppiVar24 != (int *******)0x0) {
        while( true ) {
          ppppppiVar21 = pppppppiVar24[2];
          ppppppiVar18 = pppppppiVar24[1];
          pppppppiVar24 = (int *******)*pppppppiVar24;
          iVar9 = (int)pppppppiVar13 - (int)ppppppiVar18;
          pppppppiVar25 = param_1;
          if (ppppppiVar21 == (int ******)0x2) {
            if (iVar9 != (short)iVar9) {
              FUN_0ca3dfe4(0x2cbe1774,0x7c4e,0);
              goto LAB_0c251fe8;
            }
            *(short *)(iStack_80 + (int)ppppppiVar18) = (short)iVar9;
          }
          else if (ppppppiVar21 == (int ******)0x4) {
            *(int *)(iStack_80 + (int)ppppppiVar18) = iVar9;
          }
          else if (ppppppiVar21 == (int ******)0x1) {
            if (iVar9 != (char)iVar9) {
              FUN_0ca3dfe4(0x2cbe1774,0x7c52,0);
              goto code_r0x0c2527f6;
            }
            *(char *)(iStack_80 + (int)ppppppiVar18) = (char)iVar9;
          }
          (*(code *)param_1[4][1])(param_1[4] + 4);
          pppppppiVar31 = pppppppiVar24;
          if (pppppppiVar24 == (int *******)0x0) break;
          pppppppiVar13 = (int *******)ppppppiVar28[3];
        }
      }
      ppppppiVar28[4] = (int *****)0x0;
      pppppppiVar24 = pppppppiVar25;
      pppppppiVar13 = unaff_r8;
      break;
    case 0x57:
      pppppppiStack_88 = *(int ********)((int)pppppppiVar31 + 1);
      pppppppiVar13 = unaff_r8;
    }
LAB_0c250f62:
    pppppppiVar30 = pppppppiVar13;
    if ((int)uStack_98 <= (int)pppppppiVar13) {
LAB_0c250f6a:
      if (param_2[0x4b] < 1) goto LAB_0c251fe8;
      iVar9 = 0;
      while (*(int *)(iVar22 + 0x10 + iVar9 * 4) == 0) {
        iVar9 = iVar9 + 5;
        if (param_2[0x4b] * 5 == iVar9) goto LAB_0c251fe8;
      }
      FUN_0ca3dfe4(0x2cbe1774,0x7edb,0);
code_r0x0c250f9c:
      uVar27 = *(undefined2 *)((int)pppppppiVar31 + 1);
      iVar9 = FUN_0c2103e0(&pppppppiStack_68,unaff_r8,0x28,0xffffffff);
      pppppppiVar25 = pppppppiVar24;
      if (iVar9 == 0) {
LAB_0c251000:
        FUN_0c20f908(param_2,pppppppiStack_7c,pppppppiStack_88);
        FUN_0c2105a0(&iStack_80,pppppppiVar25,uVar27);
        pppppppiVar24 = pppppppiVar25;
        pppppppiVar13 = unaff_r8;
      }
      else {
        if (-1 < (int)pppppppiStack_5c) {
          pppppppiStack_88 = pppppppiStack_5c;
        }
        FUN_0c20f908(param_2,pppppppiStack_7c);
        FUN_0c2105a0(&iStack_80,(int)pppppppiVar24 + 1,uVar27);
        pppppppiVar13 =
             (int *******)
             FUN_0c211df0(param_2,unaff_r11,uStack_98,pppppppiStack_60,&pppppppiStack_88);
      }
      goto LAB_0c250f62;
    }
    goto LAB_0c250e3e;
  }
  goto LAB_0c250caa;
FUN_0c250ff8:
  pppppppiVar13 = unaff_r8;
LAB_0c250f14:
  if (((param_2[0x56] != 0) && (param_2[0x58] < param_2[0x57])) &&
     (((int *******)param_2[0x5a] <= pppppppiStack_7c &&
      (pppppppiVar25 = pppppppiStack_88, pppppppiStack_88 != (int *******)param_2[0x59])))) {
    *(int ********)(param_2[0x56] + param_2[0x58] * 8) = pppppppiStack_7c;
    *(int ********)(param_2[0x56] + param_2[0x58] * 8 + 4) = pppppppiStack_88;
    param_2[0x59] = (int)pppppppiStack_88;
    param_2[0x5a] = (int)pppppppiStack_7c;
    param_2[0x58] = param_2[0x58] + 1;
  }
  FUN_0c276d7c(&iStack_80,pppppppiVar31,ppppppiVar28);
  pppppppiVar24 = pppppppiVar25;
  goto LAB_0c250f62;
code_r0x0c252976:
  FUN_0c276f60(&iStack_80);
  goto LAB_0c250caa;
LAB_0c251fe8:
  iVar22 = param_2[0x55];
  pppppppiVar24 = (int *******)param_2[0x53];
  if (iVar22 < 1) goto LAB_0c252158;
  ppppppiVar28 = (int ******)0x0;
  uStack_98 = 0;
  goto LAB_0c252042;
LAB_0c2525d4:
  do {
    while (*(int *)(param_2[0x1d] + iVar22 * 0x10) < 0xd4) {
      iVar22 = iVar22 + 1;
      if (iVar16 <= iVar22) goto LAB_0c2525e8;
    }
    iVar22 = iVar22 + 1;
    FUN_0c212368(param_1[4]);
    iVar16 = param_2[0x1f];
  } while (iVar22 < iVar16);
LAB_0c2525e8:
  iVar20 = param_2[0x22];
LAB_0c2525ec:
  if (0 < iVar20) {
    iVar22 = 0;
    do {
      while (*(int *)(param_2[0x20] + iVar22 * 0x10) < 0xd4) {
        iVar22 = iVar22 + 1;
        if (iVar20 <= iVar22) goto LAB_0c252608;
      }
      iVar22 = iVar22 + 1;
      FUN_0c212368(param_1[4]);
      iVar20 = param_2[0x22];
    } while (iVar22 < iVar20);
  }
LAB_0c252608:
  if (0 < param_2[0x50]) {
    iVar22 = 0;
    do {
      while( true ) {
        iVar16 = iVar22 * 8;
        iVar20 = param_2[0x52] + iVar22 * 8;
        if (0xd3 < *(int *)(iVar20 + 4)) break;
        *(undefined4 *)(iVar20 + 4) = 0;
        iVar22 = iVar22 + 1;
        if (param_2[0x50] <= iVar22) goto LAB_0c252634;
      }
      FUN_0c212368(param_1[4]);
      iVar22 = iVar22 + 1;
      *(undefined4 *)(param_2[0x52] + iVar16 + 4) = 0;
    } while (iVar22 < param_2[0x50]);
  }
LAB_0c252634:
  iVar22 = param_2[0x1f];
LAB_0c252638:
  *(short *)((int)puVar11 + 0x2a) = (short)iVar22;
  *(short *)(puVar11 + 10) = (short)param_2[0x22];
  *(short *)(puVar11 + 0xb) = (short)param_2[0x23];
  (*(code *)param_1[4][1])(param_1[4] + 4,param_2[0x20]);
  (*(code *)param_1[4][1])(param_1[4] + 4,param_2[0x1d]);
LAB_0c252666:
  iVar22 = param_2[0x4e];
  puVar11[0xe] = iVar22;
  if (iVar22 != 0) {
    puVar11[0xd] = (int)puVar11 + iVar9;
    func_0x0c595e30((int)puVar11 + iVar9,param_2[0x4d],iVar22 << 3);
  }
  (*(code *)param_1[4][1])(param_1[4] + 4,param_2[0x4d]);
  param_2[0x4d] = 0;
  *(short *)((int)puVar11 + 0x2e) = (short)uVar33;
  if ((int)((uint)*(byte *)((int)param_2 + 0x6e) << 0x1e) < 0) {
    if (0xd3 < param_2[0x5b]) {
      FUN_0c212368(param_1[4]);
    }
    FUN_0c276f60(param_2 + 0x5d);
  }
  else {
    *(byte *)((int)puVar11 + 0x12) = *(byte *)((int)puVar11 + 0x12) | 4;
    puVar11[0x10] = param_2[0x5b];
    puVar11[0x11] = param_2[0x5c];
    iVar9 = param_2[0x5e];
    iVar22 = (*(code *)param_1[4][2])(param_1[4] + 4,param_2[0x5d],iVar9);
    if (iVar22 == 0) {
      if (iVar9 != 0) {
        FUN_0c22c470(param_1);
      }
      puVar11[0x14] = 0;
      iVar22 = param_2[0x5d];
    }
    puVar11[0x14] = iVar22;
    puVar11[0x13] = param_2[0x5e];
    puVar11[0x15] = param_2[99];
    puVar11[0x12] = param_2[100];
  }
  if ((int *)param_2[0x33] != param_2 + 0x34) {
    (*(code *)param_1[4][1])(param_1[4] + 4);
  }
  iVar22 = param_2[0x50];
  puVar11[0xf] = iVar22;
  if (iVar22 != 0) {
    puVar11[9] = (int)puVar11 + iVar19;
    func_0x0c595e30((int)puVar11 + iVar19,param_2[0x52],iVar22 << 3);
  }
  (*(code *)param_1[4][1])(param_1[4] + 4,param_2[0x52]);
  param_2[0x52] = 0;
  bVar2 = *(byte *)((int)puVar11 + 0x11);
  bVar5 = (byte)param_2[0xd] & 1;
  *(byte *)((int)puVar11 + 0x11) = bVar2 & 0xfe | bVar5;
  *(byte *)((int)puVar11 + 0x11) = bVar2 & 0xfc | bVar5 | (byte)((param_2[0xe] & 1U) << 1);
  bVar2 = *(byte *)((int)puVar11 + 0x11);
  *(undefined1 *)(puVar11 + 4) = *(undefined1 *)((int)param_2 + 0x6e);
  bVar5 = (byte)((param_2[0x18] & 1U) << 2);
  *(byte *)((int)puVar11 + 0x11) = bVar2 & 0xfb | bVar5;
  *(byte *)((int)puVar11 + 0x11) =
       bVar2 & 0xcb | bVar5 | (byte)((*(byte *)(param_2 + 0x1b) & 3) << 4);
  if (param_2[0x2d] < 0) {
    uVar33 = param_2[0x2e];
    if (uVar33 != 0) {
      uVar33 = 1;
    }
  }
  else {
    uVar33 = 1;
  }
  bVar2 = *(byte *)((int)puVar11 + 0x11);
  bVar6 = (byte)((uVar33 & 1) << 3);
  *(byte *)((int)puVar11 + 0x11) = bVar2 & 0xf7 | bVar6;
  bVar5 = *(byte *)((int)puVar11 + 0x12);
  bVar7 = (byte)((param_2[0x14] & 1U) << 6);
  *(byte *)((int)puVar11 + 0x11) = bVar2 & 0xb7 | bVar6 | bVar7;
  *(byte *)((int)puVar11 + 0x11) = bVar2 & 0x37 | bVar6 | bVar7 | (byte)((param_2[0x15] & 1U) << 7);
  bVar7 = (byte)param_2[0x16] & 1;
  *(byte *)((int)puVar11 + 0x12) = bVar5 & 0xfe | bVar7;
  bVar2 = (byte)((param_2[0x17] & 1U) << 1);
  *(byte *)((int)puVar11 + 0x12) = bVar5 & 0xfc | bVar7 | bVar2;
  *(byte *)((int)puVar11 + 0x12) = bVar5 & 0xf4 | bVar7 | bVar2 | (byte)((param_2[0x1a] & 1U) << 3);
  *param_1 = (int ******)((int)*param_1 + 1);
  puVar11[0xc] = param_1;
  ppppppiVar18 = param_1[4];
  *(undefined1 *)(puVar11 + 1) = 1;
  ppppppiVar28 = ppppppiVar18 + 0x14;
  pppppiVar26 = *ppppppiVar28;
  pppppiVar26[1] = (int ****)(puVar11 + 2);
  puVar11[2] = pppppiVar26;
  puVar11[3] = ppppppiVar28;
  ppppppiVar18[0x14] = (int *****)(puVar11 + 2);
  if (param_2[1] != 0) {
    iVar22 = param_2[6];
    piVar12 = (int *)param_2[7];
    *(int **)(iVar22 + 4) = piVar12;
    *piVar12 = iVar22;
    param_2[6] = 0;
    param_2[7] = 0;
  }
  (*(code *)param_1[4][1])(param_1[4] + 4,param_2);
  uVar17 = 0xfffffffe;
  goto LAB_0c250cb6;
code_r0x0c25234c:
  switch(uStack_a8) {
  case 0x69:
  case 0x6a:
  case 0x6c:
    goto FUN_0c2523e8;
  case 0x6b:
    pppppppiVar13 = (int *******)((int)ppppppiVar28 + *(int *)((int)ppppppiVar28 + iVar22 + 1) + 1);
    uStack_a8 = 0x6b;
    pppppppiStack_58 = pppppppiVar25;
    goto LAB_0c2523b2;
  case 0x6d:
    pppppppiStack_58 = pppppppiVar25;
    iVar9 = FUN_0c22f094(param_1,&pppppppiStack_68,
                         (int)ppppppiVar28 + *(int *)((int)ppppppiVar28 + iVar22 + 1) + 1,0x6d,
                         uVar33 + 1);
    pppppppiVar30 = pppppppiStack_60;
    pppppppiVar31 = pppppppiStack_5c;
    if (iVar9 != 0) goto LAB_0c252408;
    uStack_a8 = 0x6d;
    pppppppiStack_9c = pppppppiStack_68;
    goto LAB_0c2523b2;
  case 0x6e:
    goto FUN_0c2522ae;
  default:
FUN_0c25244a:
    pppppppiStack_58 = pppppppiVar25;
    goto LAB_0c2523b2;
  case 0x72:
  case 0x74:
    iVar19 = *(int *)((int)ppppppiVar28 + iVar22 + 5);
    iVar9 = uVar33 + 1;
    break;
  case 0x73:
    pppppppiStack_58 = pppppppiVar25;
    iVar9 = FUN_0c22f094(param_1,&pppppppiStack_68,
                         (int)ppppppiVar28 + *(int *)((int)ppppppiVar28 + iVar22 + 5) + 5,0x73,
                         uVar33 - 1);
    pppppppiVar30 = pppppppiStack_60;
    pppppppiVar31 = pppppppiStack_5c;
    if (iVar9 != 0) goto LAB_0c252408;
    uStack_a8 = 0x73;
    goto LAB_0c2523ac;
  case 0x75:
  case 0x76:
  case 0x77:
    iVar19 = *(int *)((int)ppppppiVar28 + iVar22 + 5);
    iVar9 = uVar33 + 2;
  }
  pppppppiStack_58 = pppppppiVar25;
  iVar9 = FUN_0c22f094(param_1,&pppppppiStack_68,(int)ppppppiVar28 + iVar19 + 5,uStack_a8,iVar9);
  goto joined_r0x0c2523aa;
FUN_0c2523e8:
  iVar9 = *(int *)((int)ppppppiVar28 + iVar22 + 1);
LAB_0c2523f2:
  pppppppiStack_58 = pppppppiVar25;
  iVar9 = FUN_0c22f094(param_1,&pppppppiStack_68,(int)ppppppiVar28 + iVar9 + 1,uStack_a8,uVar33);
joined_r0x0c2523aa:
  pppppppiVar30 = pppppppiStack_60;
  pppppppiVar31 = pppppppiStack_5c;
  if (iVar9 != 0) goto LAB_0c252408;
LAB_0c2523ac:
  pppppppiStack_9c = pppppppiStack_68;
  pppppppiVar30 = pppppppiStack_60;
LAB_0c2523b2:
  pppppppiVar31 = pppppppiStack_5c;
  if (pppppppiStack_9c <= pppppppiVar13) {
    FUN_0c22c384(param_1,0x2cbe257c,uStack_a8,pppppppiVar13);
    pppppppiVar31 = pppppppiStack_5c;
    goto LAB_0c252408;
  }
  if (((int)uStack_64 < (int)uVar33) && (uStack_64 = uVar33, 0xfffe < (int)uVar33)) {
    FUN_0c22c384(param_1,0x2cbe25a4,uStack_a8,pppppppiVar13);
    pppppppiVar31 = pppppppiStack_5c;
    goto LAB_0c252408;
  }
  uVar34 = (uint)*(ushort *)((int)pppppppiVar30 + (int)pppppppiVar13 * 2);
  if (uVar34 == 0xffff) {
    *(short *)((int)pppppppiVar30 + (int)pppppppiVar13 * 2) = (short)uVar33;
    pppppppiVar31 = (int *******)((int)pppppppiStack_58 + 1);
    if ((int)pppppppiStack_54 < (int)pppppppiVar31) {
      iVar9 = FUN_0c22cbf0(param_1,&pppppppiStack_5c,4,&pppppppiStack_54,pppppppiVar31);
      pppppppiVar30 = pppppppiStack_60;
      pppppppiVar31 = pppppppiStack_5c;
      if (iVar9 != 0) goto LAB_0c252408;
      pppppppiStack_9c = pppppppiStack_68;
      pppppppiVar31 = (int *******)((int)pppppppiStack_58 + 1);
    }
    pppppppiStack_5c[(int)pppppppiStack_58] = (int ******)pppppppiVar13;
    pppppppiStack_58 = pppppppiVar31;
    goto LAB_0c2522a6;
  }
  if (uVar33 != uVar34) goto LAB_0c252d50;
  goto LAB_0c2522a6;
LAB_0c252d50:
  FUN_0c22c384(param_1,0x2cbe25c4,uVar34,uVar33,pppppppiVar13);
LAB_0c252408:
  (*(code *)param_1[4][1])(param_1[4] + 4,pppppppiVar30);
  (*(code *)param_1[4][1])(param_1[4] + 4,pppppppiVar31);
  goto LAB_0c250caa;
LAB_0c252042:
  do {
    pppppppiVar25 = pppppppiVar24 + 4;
    ppppppiVar18 = *pppppppiVar24;
    ppppppiVar28 = (int ******)((int)ppppppiVar28 + 1);
    if ((int)ppppppiVar18 < 0x6c) {
      if (0x68 < (int)ppppppiVar18) {
        pppppppiVar30 = (int *******)0x3;
        iVar9 = 0x82;
        iVar19 = 3;
        goto LAB_0c25200e;
      }
    }
    else if (ppppppiVar18 == (int ******)0xeb) {
      pppppppiVar30 = (int *******)0x1;
      iVar19 = 1;
      iVar9 = 0x80;
LAB_0c25200e:
      pppppppiVar31 = (int *******)pppppppiVar24[2];
      iVar16 = *(int *)(param_2[0x49] + (int)pppppppiVar24[3] * 0x14 + 0xc) - (int)pppppppiVar31;
      if ((iVar16 + 0x80 < 0 == SCARRY4(iVar16,0x80)) && (iVar16 <= iVar9)) {
        if (ppppppiVar18 == (int ******)0xeb) {
          ppppppiVar18 = (int ******)0xea;
        }
        else {
          ppppppiVar18 = (int ******)((int)ppppppiVar18 + 0x7f);
        }
        pppppppiVar24[1] = (int ******)0x1;
        *pppppppiVar24 = ppppppiVar18;
        *(char *)((int)pppppppiVar31 + iStack_80 + -1) = (char)ppppppiVar18;
      }
      else {
        if ((iVar16 != (short)iVar16) || (ppppppiVar18 != (int ******)0x6b)) goto LAB_0c252038;
        pppppppiVar30 = (int *******)0x2;
        iVar19 = 2;
        *pppppppiVar24 = (int ******)0xeb;
        pppppppiVar24[1] = (int ******)0x2;
        *(undefined1 *)((int)pppppppiVar31 + iStack_80 + -1) = 0xeb;
      }
      iVar22 = (int)pppppppiVar24[1] + (int)pppppppiVar31;
      iVar22 = func_0x0c595c58(iVar22 + iStack_80,(int)pppppppiVar30 + iStack_80 + iVar22,
                               (int)pppppppiStack_7c + (-iVar22 - (int)pppppppiVar30));
      uStack_98 = uStack_98 + 1;
      iVar9 = param_2[0x4b];
      pppppppiStack_7c = (int *******)((int)pppppppiStack_7c - (int)pppppppiVar30);
      if (0 < iVar9) {
        iVar22 = 0;
      }
      iVar16 = param_2[0x49];
      if (0 < iVar9) {
        do {
          while ((int)pppppppiVar31 < *(int *)(iVar16 + 0xc)) {
            *(int *)(iVar16 + 0xc) = *(int *)(iVar16 + 0xc) - iVar19;
            iVar9 = param_2[0x4b];
            iVar22 = iVar22 + 1;
            iVar16 = iVar16 + 0x14;
            if (iVar9 <= iVar22) goto LAB_0c2520d0;
          }
          iVar22 = iVar22 + 1;
          iVar16 = iVar16 + 0x14;
        } while (iVar22 < iVar9);
      }
LAB_0c2520d0:
      iVar22 = param_2[0x55];
      ppppppiVar18 = ppppppiVar28;
      pppppppiVar24 = pppppppiVar25;
      if ((int)ppppppiVar28 < iVar22) {
        do {
          while ((int)pppppppiVar31 < (int)pppppppiVar24[2]) {
            pppppppiVar24[2] = (int ******)((int)pppppppiVar24[2] - iVar19);
            iVar22 = param_2[0x55];
            ppppppiVar18 = (int ******)((int)ppppppiVar18 + 1);
            pppppppiVar24 = pppppppiVar24 + 4;
            if (iVar22 <= (int)ppppppiVar18) goto LAB_0c2520fc;
          }
          ppppppiVar18 = (int ******)((int)ppppppiVar18 + 1);
          pppppppiVar24 = pppppppiVar24 + 4;
        } while ((int)ppppppiVar18 < iVar22);
LAB_0c2520fc:
        iVar9 = param_2[0x58];
        if (iVar9 < 1) goto LAB_0c252038;
      }
      else {
LAB_0c25280e:
        iVar9 = param_2[0x58];
        if (iVar9 < 1) break;
      }
      iVar22 = 0;
      do {
        while (pppppppiVar24 = *(int ********)(param_2[0x56] + iVar22 * 8),
              pppppppiVar24 <= pppppppiVar31) {
          iVar22 = iVar22 + 1;
          if (iVar9 <= iVar22) goto LAB_0c25212c;
        }
        *(int *)(param_2[0x56] + iVar22 * 8) = (int)pppppppiVar24 - (int)pppppppiVar30;
        iVar9 = param_2[0x58];
        iVar22 = iVar22 + 1;
      } while (iVar22 < iVar9);
LAB_0c25212c:
      iVar22 = param_2[0x55];
    }
LAB_0c252038:
    pppppppiVar24 = pppppppiVar25;
  } while ((int)ppppppiVar28 < iVar22);
  pppppppiVar24 = (int *******)param_2[0x53];
  if ((uStack_98 != 0) && (0 < iVar22)) {
    iVar9 = 0;
    do {
      ppppppiVar28 = pppppppiVar24[1];
      ppppppiVar18 = pppppppiVar24[2];
      iVar19 = *(int *)(param_2[0x49] + (int)pppppppiVar24[3] * 0x14 + 0xc) - (int)ppppppiVar18;
      if (ppppppiVar28 == (int ******)0x2) {
        *(short *)(iStack_80 + (int)ppppppiVar18) = (short)iVar19;
        iVar22 = param_2[0x55];
      }
      else if (ppppppiVar28 == (int ******)0x4) {
        *(int *)(iStack_80 + (int)ppppppiVar18) = iVar19;
        iVar22 = param_2[0x55];
      }
      else if (ppppppiVar28 == (int ******)0x1) {
        *(char *)(iStack_80 + (int)ppppppiVar18) = (char)iVar19;
        iVar22 = param_2[0x55];
      }
      iVar9 = iVar9 + 1;
      pppppppiVar24 = pppppppiVar24 + 4;
    } while (iVar9 < iVar22);
    pppppppiVar24 = (int *******)param_2[0x53];
  }
LAB_0c252158:
  (*(code *)param_1[4][1])(param_1[4] + 4,pppppppiVar24);
  param_2[0x53] = 0;
  (*(code *)param_1[4][1])(param_1[4] + 4,param_2[0x49]);
  param_2[0x49] = 0;
  uVar33 = *(byte *)((int)param_2 + 0x6e) & 2;
  iVar22 = param_2[0x56];
  if (((*(byte *)((int)param_2 + 0x6e) & 2) == 0) && (iVar22 != 0)) {
    piVar12 = param_2 + 0x5d;
    uVar34 = param_2[0x5c];
    FUN_0c276d18(piVar12,*(undefined4 *)(*param_2 + 0x10),0xc20f5f5);
    iVar9 = param_2[0x58];
    if (iVar9 < 1) {
      iVar22 = param_2[0x56];
    }
    else {
      iVar22 = param_2[0x56];
      iVar19 = 0;
      do {
        puVar14 = (uint *)(iVar22 + iVar19 * 8);
        uVar29 = puVar14[1];
        if ((-1 < (int)uVar29) && (iVar16 = uVar29 - uVar34, iVar16 != 0)) {
          uVar15 = *puVar14;
          iVar20 = uVar15 - uVar33;
          if (-1 < iVar20) {
            uVar33 = uVar15;
            uVar34 = uVar29;
            if ((iVar16 + 1U < 5) && (iVar20 < 0x33)) {
              FUN_0c276e3c(piVar12,iVar16 + 2 + iVar20 * 5 & 0xff);
              iVar9 = param_2[0x58];
              iVar22 = param_2[0x56];
            }
            else {
              FUN_0c276e3c(piVar12,0);
              FUN_0c210570(piVar12,iVar20);
              FUN_0c210570(piVar12,iVar16 >> 0x1f ^ iVar16 * 2);
              iVar9 = param_2[0x58];
              iVar22 = param_2[0x56];
            }
          }
        }
        iVar19 = iVar19 + 1;
      } while (iVar19 < iVar9);
    }
  }
  (*(code *)param_1[4][1])(param_1[4] + 4,iVar22);
  param_2[0x56] = 0;
  FUN_0c276f60(param_2 + 0x40);
  param_2[0x40] = iStack_80;
  param_2[0x41] = (int)pppppppiStack_7c;
  param_2[0x42] = iStack_78;
  param_2[0x43] = iStack_74;
  param_2[0x44] = iStack_70;
  param_2[0x45] = iStack_6c;
  param_2[0x48] = 1;
  if (param_2[0x43] == 0) {
    pppppppiVar30 = (int *******)param_2[0x41];
    iVar22 = param_2[0x40];
    pppppppiStack_68 = pppppppiVar30;
    pppppppiVar31 = (int *******)(*(code *)*param_1[4])(param_1[4] + 4,(int)pppppppiVar30 << 1);
    if (pppppppiVar31 != (int *******)0x0) {
      pppppppiStack_60 = pppppppiVar31;
      if (0 < (int)pppppppiVar30) {
        func_0x0c596e18(pppppppiVar31,0xff,(int)pppppppiVar30 << 1);
      }
      pppppppiStack_58 = (int *******)0x0;
      pppppppiStack_54 = (int *******)0x0;
      uStack_64 = 0;
      pppppppiStack_5c = (int *******)0x0;
      iVar9 = FUN_0c22f094(param_1,&pppppppiStack_68,0,0,0);
      pppppppiVar30 = pppppppiStack_60;
      pppppppiVar31 = pppppppiStack_5c;
      if (iVar9 == 0) {
        pppppppiStack_9c = pppppppiStack_68;
LAB_0c2522a6:
        pppppppiVar31 = pppppppiStack_5c;
        pppppppiVar24 = pppppppiStack_5c + (int)pppppppiStack_58;
        pppppppiVar25 = pppppppiStack_58;
FUN_0c2522ae:
        if ((int)pppppppiVar25 < 1) {
          (*(code *)param_1[4][1])(param_1[4] + 4,pppppppiVar30);
          (*(code *)param_1[4][1])(param_1[4] + 4,pppppppiVar31);
          uVar33 = uStack_64;
          if ((int)((uint)*(byte *)((int)param_2 + 0x6e) << 0x1e) < 0) {
            iVar19 = param_2[0x4e] * 8 + 0x40;
            iVar22 = iVar19;
            if (param_2[0x11] != 0) {
              iVar9 = 0x40;
              goto LAB_0c252546;
            }
            iVar9 = 0x40;
          }
          else {
            iVar9 = 0x58;
            iVar22 = param_2[0x4e] * 8 + 0x58;
LAB_0c252546:
            iVar19 = iVar22 + (param_2[0x22] + param_2[0x1f]) * 0x10;
          }
          iVar16 = iVar19 + param_2[0x50] * 8;
          puVar11 = (undefined4 *)FUN_0c2361d0(param_1,param_2[0x41] + iVar16);
          if (puVar11 == (undefined4 *)0x0) goto LAB_0c250caa;
          iVar16 = (int)puVar11 + iVar16;
          puVar11[5] = iVar16;
          *puVar11 = 1;
          puVar11[6] = param_2[0x41];
          func_0x0c595e30(iVar16,param_2[0x40],param_2[0x41]);
          (*(code *)param_1[4][1])(param_1[4] + 4,param_2[0x40]);
          param_2[0x40] = 0;
          puVar11[7] = param_2[0x1c];
          iVar16 = param_2[0x1f];
          iVar20 = param_2[0x22];
          if (iVar16 + iVar20 < 1) goto LAB_0c252666;
          if (((int)((uint)*(byte *)((int)param_2 + 0x6e) << 0x1e) < 0) && (param_2[0x11] == 0)) {
            if (iVar16 < 1) goto LAB_0c2525ec;
            iVar22 = 0;
            goto LAB_0c2525d4;
          }
          puVar11[8] = (int)puVar11 + iVar22;
          if (param_2[0x20] != 0) {
            func_0x0c595e30((int)puVar11 + iVar22,param_2[0x20],param_2[0x22] << 4);
          }
          iVar22 = param_2[0x1f];
          if (param_2[0x1d] == 0) goto LAB_0c252638;
          func_0x0c595e30(puVar11[8] + param_2[0x22] * 0x10,param_2[0x1d],iVar22 << 4);
          goto LAB_0c252634;
        }
        pppppppiVar24 = pppppppiVar24 + -1;
        ppppppiVar28 = *pppppppiVar24;
        uVar33 = (uint)*(ushort *)((int)pppppppiVar30 + (int)ppppppiVar28 * 2);
        uStack_a8 = (uint)*(byte *)(iVar22 + (int)ppppppiVar28);
        pppppppiVar25 = (int *******)((int)pppppppiVar25 + -1);
        if (0xf2 < (uStack_a8 - 1 & 0xff)) {
          FUN_0c22c384(param_1,0x2cbe2c78,uStack_a8,ppppppiVar28);
          goto LAB_0c252408;
        }
        uVar34 = uStack_a8;
        if (0xb1 < uStack_a8) {
          uVar34 = uStack_a8 + 0xf;
        }
        pppppppiVar13 = (int *******)((uint)*(byte *)(uVar34 * 4 + 0x2cd89ff0) + (int)ppppppiVar28);
        if ((int)pppppppiStack_9c < (int)pppppppiVar13) {
          FUN_0c22c384(param_1,0x2cbe257c,uStack_a8,ppppppiVar28);
          goto LAB_0c252408;
        }
        bVar2 = *(byte *)(uVar34 * 4 + 0x2cd89ff3);
        uVar29 = (uint)*(byte *)(uVar34 * 4 + 0x2cd89ff1);
        if ((bVar2 & 0xfd) == 0xd) {
          uVar29 = *(ushort *)((int)ppppppiVar28 + iVar22 + 1) + uVar29;
        }
        else if (bVar2 == 0xe) {
          uVar29 = uVar29 + (uStack_a8 - 0xec);
        }
        if ((int)uVar33 < (int)uVar29) {
          FUN_0c22c384(param_1,0x2cbe2c98,uStack_a8,ppppppiVar28);
          goto LAB_0c252408;
        }
        uVar33 = uVar33 + (*(byte *)(uVar34 * 4 + 0x2cd89ff2) - uVar29);
        if (((int)uStack_64 < (int)uVar33) && (uStack_64 = uVar33, 0xfffe < (int)uVar33)) {
          FUN_0c22c384(param_1,0x2cbe25a4,uStack_a8,ppppppiVar28);
          goto LAB_0c252408;
        }
        if (uStack_a8 < 0x78) {
          if (0x68 < uStack_a8) goto code_r0x0c25234c;
          uVar34 = uStack_a8 - 0x23 & 0xff;
          if ((0xd < uVar34) || (-1 < (int)((0x3865U >> uVar34) << 0x1f))) goto FUN_0c25244a;
          goto FUN_0c2522ae;
        }
        if (uStack_a8 == 0xea) {
          pppppppiVar13 =
               (int *******)((int)ppppppiVar28 + *(char *)((int)ppppppiVar28 + iVar22 + 1) + 1);
          pppppppiStack_58 = pppppppiVar25;
          goto LAB_0c2523b2;
        }
        if (0xea < uStack_a8) {
          if (uStack_a8 != 0xeb) goto FUN_0c25244a;
          pppppppiVar13 =
               (int *******)((int)ppppppiVar28 + *(short *)((int)ppppppiVar28 + iVar22 + 1) + 1);
          pppppppiStack_58 = pppppppiVar25;
          goto LAB_0c2523b2;
        }
        if ((uStack_a8 + 0x18 & 0xff) < 2) {
          iVar9 = (int)*(char *)((int)ppppppiVar28 + iVar22 + 1);
          goto LAB_0c2523f2;
        }
        goto FUN_0c25244a;
      }
      goto LAB_0c252408;
    }
    ppppppiVar28 = param_1[4];
    if (*(char *)(ppppppiVar28 + 0x22) == '\0') {
      *(undefined1 *)(ppppppiVar28 + 0x22) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(ppppppiVar28 + 0x22) = 0;
      if (ppppppiVar28[0x37] != (int *****)0x0) {
        (*(code *)ppppppiVar28[0x37])(param_1);
      }
    }
  }
  else {
    FUN_0c22c470(param_1);
  }
LAB_0c250caa:
  FUN_0c214d20(param_1,param_2);
  puVar11 = (undefined4 *)0x0;
  uVar17 = 6;
LAB_0c250cb6:
  return CONCAT44(uVar17,puVar11);
}


