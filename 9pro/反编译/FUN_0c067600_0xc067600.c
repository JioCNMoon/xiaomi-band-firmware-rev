//  @ 0xc067600  (thumb)

/* WARNING: Type propagation algorithm not settling */

char * FUN_0c067600(int param_1,int param_2,int param_3,byte *param_4,uint *param_5)

{
  ulonglong uVar1;
  char cVar2;
  uint uVar3;
  undefined1 uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  char *pcVar9;
  code *pcVar10;
  ushort uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  undefined4 uVar16;
  byte bVar17;
  uint *puVar18;
  char *pcVar19;
  char *pcVar20;
  char *pcVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 *puStack_7c;
  byte *pbStack_78;
  uint uStack_74;
  uint uStack_70;
  byte *pbStack_6c;
  uint uStack_68;
  char *pcStack_60;
  char *pcStack_5c;
  uint *puStack_58;
  uint uStack_54;
  undefined4 uStack_4c;
  uint uStack_48;
  byte bStack_44;
  byte abStack_43 [23];
  
  puStack_58 = param_5;
  pcStack_60 = (char *)0x0;
  pcVar19 = (char *)0x0;
LAB_0c06761e:
  while( true ) {
    uVar13 = (uint)*param_4;
    if (uVar13 == 0) {
      return pcVar19;
    }
    if (uVar13 == 0x25) break;
    pbStack_6c = param_4 + 1;
LAB_0c06762e:
    param_4 = pbStack_6c;
    if (param_1 != 0) {
      pcVar19 = pcVar19 + 1;
LAB_0c067638:
      (**(code **)(param_1 + 4))(param_1,uVar13);
      param_4 = pbStack_6c;
    }
  }
  uVar13 = (uint)param_4[1];
  pbStack_6c = param_4 + 2;
  if (uVar13 == 0x25) goto LAB_0c06762e;
  pcVar21 = (char *)0x0;
  pcStack_5c = (char *)0x0;
  uVar12 = 0;
  do {
    uVar11 = (ushort)uVar12;
    pcVar9 = pcStack_5c;
    if (uVar12 < 0x40) {
      if (uVar13 == 0x2b) {
        uVar12 = uVar12 | 2;
LAB_0c0676fa:
        uVar3 = uVar12 | 4;
      }
      else if (uVar13 < 0x2c) {
        if (uVar13 == 0x20) goto LAB_0c0676fa;
        if (uVar13 != 0x23) goto LAB_0c067674;
        uVar3 = uVar12 | 0x10;
      }
      else if (uVar13 == 0x2d) {
        uVar3 = uVar12 | 8;
      }
      else {
        if (uVar13 != 0x30) goto LAB_0c06777e;
        uVar3 = uVar12 | 1;
      }
    }
    else if (uVar12 < 0x200) {
LAB_0c067674:
      if (uVar13 == 0x24) {
        if ((int)(uVar12 << 0x1a) < 0) {
          if (-1 < (int)(uVar12 << 0x19)) {
            return pcVar19;
          }
          uVar3 = uVar12 & 0xffffffbf;
          pcVar20 = pcStack_5c;
          if ((uVar12 & 0x100) != 0) {
            pcVar20 = pcVar21;
          }
          if ((int)pcVar20 < 1) {
            return pcVar19;
          }
          if (param_3 < (int)pcVar20) {
            return pcVar19;
          }
          if (param_1 == 0) {
            if ((int)pcVar19 < (int)pcVar20) {
              pcVar19 = pcVar20;
            }
            *(undefined1 *)(param_2 + (int)(pcVar20 + 0xfffffff) * 0x10) = 1;
          }
          else {
            pcVar9 = *(char **)(param_2 + (int)(pcVar20 + 0xfffffff) * 0x10 + 8);
            if ((uVar12 & 0x100) != 0) {
              pcVar21 = pcVar9;
              pcVar9 = pcStack_5c;
            }
          }
        }
        else {
          if ((uVar12 & 0xffffff7e) != 0) {
            return pcVar19;
          }
          if (pcStack_5c == (char *)0x0) {
            return pcVar19;
          }
          pcStack_60 = pcStack_5c;
          uVar3 = 0x20;
          pcVar9 = (char *)0x0;
        }
      }
      else {
LAB_0c06777e:
        uVar14 = uVar13 - 0x30 & 0xff;
        uVar3 = uVar12;
        if (uVar14 < 10) {
          if ((int)(uVar12 << 0x17) < 0) {
            pcVar21 = (char *)((int)pcVar21 * 10 + uVar14);
          }
          else {
            uVar3 = uVar12 | 0x80;
            pcVar9 = (char *)((int)pcStack_5c * 10 + uVar14);
          }
        }
        else if (uVar13 == 0x2a) {
          if ((int)(uVar12 << 0x1a) < 0) {
            uVar3 = uVar12 | 0x40;
          }
          else if (param_1 != 0) {
            puVar18 = puStack_58 + 1;
            pcVar9 = (char *)*puStack_58;
            puStack_58 = puVar18;
            if ((int)(uVar12 << 0x17) < 0) {
              pcVar21 = (char *)((uint)pcVar9 & ~((int)pcVar9 >> 0x1f));
              pcVar9 = pcStack_5c;
            }
            else if ((int)pcVar9 < 0) {
              uVar3 = uVar12 | 0x88;
              pcVar9 = (char *)-(int)pcVar9;
            }
            else {
              uVar3 = uVar12 | 0x80;
            }
          }
        }
        else {
          if (uVar13 != 0x2e) goto LAB_0c067712;
          if ((int)(uVar12 << 0x17) < 0) {
            return pcVar19;
          }
          uVar3 = uVar12 | 0x100;
        }
      }
    }
    else {
LAB_0c067712:
      if ((uVar13 == 0x7a) || (uVar13 == 0x74)) {
LAB_0c0677f2:
        if ((int)(uVar12 << 0x16) < 0) {
          uVar11 = uVar11 | 0x800;
        }
        else {
          uVar11 = uVar11 | 0x200;
        }
        uVar11 = uVar11 & 0xfbff;
      }
      else {
        if (uVar13 == 0x6a) {
          uVar3 = uVar12 & 0xfffffbff | 0xa00;
          goto LAB_0c0676a2;
        }
        if (uVar13 == 0x6c) goto LAB_0c0677f2;
        if (uVar13 != 0x68) {
          if (uVar13 == 0x70) {
            uVar12 = uVar12 & 0xfffff5ff | 0x200;
          }
          break;
        }
        if ((int)(uVar12 << 0x15) < 0) {
          uVar11 = uVar11 | 0x800;
        }
        else {
          uVar11 = uVar11 | 0x400;
        }
        uVar11 = uVar11 & 0xfdff;
      }
      uVar3 = (uint)uVar11;
    }
LAB_0c0676a2:
    pcStack_5c = pcVar9;
    pbVar5 = pbStack_6c + 1;
    uVar13 = (uint)*pbStack_6c;
    uVar12 = uVar3;
    pbStack_6c = pbVar5;
  } while (uVar13 != 0);
  uVar3 = uVar12 & 0x20;
  param_4 = pbStack_6c;
  if (uVar3 == 0) {
    if (param_1 == 0) goto LAB_0c06761e;
  }
  else {
    if ((int)pcStack_60 < 1) {
      return pcVar19;
    }
    if (param_3 < (int)pcStack_60) {
      return pcVar19;
    }
    if (param_1 == 0) {
      if (uVar13 < 0x76) {
        if (uVar13 < 100) {
          if (uVar13 < 0x48) {
            if (0x44 < uVar13) {
LAB_0c0676e6:
              iVar6 = param_2 + (int)pcStack_60 * 0x10;
              uVar4 = 4;
LAB_0c0676f0:
              *(undefined1 *)(iVar6 + -0x10) = uVar4;
            }
          }
          else if (uVar13 == 99) {
            iVar6 = param_2 + (int)pcStack_60 * 0x10;
            uVar4 = 1;
            goto LAB_0c0676f0;
          }
        }
        else {
          uVar4 = 1;
          uVar3 = 1 << (uVar13 - 100 & 0xff);
          if ((uVar3 & 0x21021) == 0) {
            if ((uVar3 & 0xe) != 0) goto LAB_0c0676e6;
            if (uVar13 == 0x73) {
              iVar6 = param_2 + (int)pcStack_60 * 0x10;
              uVar4 = 5;
              goto LAB_0c0676f0;
            }
          }
          else {
            if ((int)(uVar12 << 0x16) < 0) {
              if ((int)(uVar12 << 0x14) < 0) {
                uVar4 = 3;
              }
              else {
                uVar4 = 2;
              }
            }
            *(undefined1 *)(param_2 + (int)(pcStack_60 + 0xfffffff) * 0x10) = uVar4;
          }
        }
      }
      if ((int)pcVar19 < (int)pcStack_60) {
        pcVar19 = pcStack_60;
      }
      goto LAB_0c06761e;
    }
  }
  if (uVar13 - 0x45 < 3) {
    uVar12 = uVar12 | 0x2000;
    uVar13 = uVar13 + 0x20 & 0xff;
LAB_0c0678a8:
    if ((uVar12 & 0x100) == 0) {
      pcVar21 = (char *)0x6;
    }
    uStack_74 = (uint)pcVar21 & 0xff;
    if (uVar13 == 0x65) {
      uVar12 = uVar12 | 0x4000;
      uStack_70 = uStack_74 + 1 & 0xff;
LAB_0c0678c2:
      uStack_74 = 0;
    }
    else {
      uStack_70 = uStack_74;
      if (uVar13 != 0x66) goto LAB_0c0678c2;
      uStack_70 = 0xf;
      uVar12 = uVar12 | 0x8000;
    }
    if (0xe < uStack_70) {
      uStack_70 = 0xf;
    }
    if ((int)(uVar12 << 0x1a) < 0) {
      iVar6 = param_2 + (int)pcStack_60 * 0x10;
      uVar16 = *(undefined4 *)(iVar6 + -8);
      uVar13 = *(uint *)(iVar6 + -4);
    }
    else {
      puVar8 = (undefined4 *)((int)puStack_58 + 7U & 0xfffffff8);
      puStack_58 = puVar8 + 2;
      uVar16 = *puVar8;
      uVar13 = puVar8[1];
    }
    uStack_68 = uVar13 & 0x80000000;
    if (uStack_68 != 0) {
      uVar13 = uVar13 + 0x80000000;
      uStack_68 = 1;
    }
    uVar24 = CONCAT44(uVar13,uVar16);
    iVar6 = func_0x0c4865a8(uVar16,uVar13,0,0);
    if (iVar6 == 0) {
      iVar6 = func_0x0c48660c(uVar16,uVar13,uVar16,uVar13);
      if (iVar6 == 0) {
        iVar6 = func_0x0c48660c(uVar16,uVar13 & 0x7fffffff,0xffffffff,0x7fefffff);
        if ((iVar6 == 0) &&
           (iVar6 = func_0x0c4865d0(uVar16,uVar13 & 0x7fffffff,0xffffffff,0x7fefffff), iVar6 == 0))
        {
          uStack_68 = uStack_68 | 4;
          uStack_54 = 0;
        }
        else {
          iVar6 = func_0x0c4865bc(uVar16,uVar13,0x26340000,0x430c6bf5);
          if (iVar6 == 0) {
            uVar13 = 8;
            puStack_7c = (undefined4 *)0x2c5e53b8;
            uStack_54 = 0xf;
            do {
              uVar23 = func_0x0c4860d8((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),puStack_7c[-2],
                                       puStack_7c[-1]);
              iVar6 = func_0x0c4865e4((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x26340000,
                                      0x430c6bf5);
              if (iVar6 != 0) {
                uStack_54 = uStack_54 + (1 << (uVar13 & 0xff));
                uVar24 = uVar23;
              }
              bVar22 = uVar13 != 0;
              uVar13 = uVar13 - 1;
              puStack_7c = puStack_7c + -2;
            } while (bVar22);
          }
          else {
            uVar3 = 8;
            puStack_7c = (undefined4 *)0x2c5e5400;
            uStack_54 = 0xf;
            uVar24 = CONCAT44(uVar13,uVar16);
            do {
              uVar23 = func_0x0c4860d8((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),puStack_7c[-2],
                                       puStack_7c[-1]);
              iVar6 = func_0x0c4865bc((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x37e08000,
                                      0x4341c379);
              if (iVar6 != 0) {
                uStack_54 = uStack_54 - (1 << (uVar3 & 0xff));
                uVar24 = uVar23;
              }
              bVar22 = uVar3 != 0;
              uVar3 = uVar3 - 1;
              puStack_7c = puStack_7c + -2;
            } while (bVar22);
          }
          if ((uStack_74 != 0) &&
             (uStack_74 = (uStack_54 | (int)uStack_54 >> 0x1f) + 1 + uStack_74,
             (int)uStack_74 <= (int)uStack_70)) {
            uStack_70 = uStack_74;
          }
          uVar24 = func_0x0c485d6c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),
                                   *(undefined4 *)(uStack_70 * 8 + 0x2c5e52f0),
                                   *(undefined4 *)(uStack_70 * 8 + 0x2c5e52f4));
          uVar16 = (undefined4)((ulonglong)uVar24 >> 0x20);
          iVar6 = func_0x0c4865e4((int)uVar24,uVar16,0x37e08000,0x4341c379);
          if (iVar6 != 0) {
            uVar24 = func_0x0c48632c((int)uVar24,uVar16,0,0x40240000);
            uStack_54 = uStack_54 + 1;
          }
          uVar24 = func_0x0c486b14((int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
          pbStack_78 = &bStack_44;
          uVar13 = 0;
          uVar23 = 1000000000000000;
          while( true ) {
            uVar1 = (ulonglong)uVar24 >> 0x20;
            puStack_7c = (undefined4 *)uVar24;
            if (uStack_70 == uVar13) break;
            uVar24 = uVar23;
            cVar2 = func_0x0c486a24(puStack_7c,(int)uVar1);
            pbStack_78 = pbStack_78 + 1;
            *pbStack_78 = cVar2 + 0x30;
            uVar23 = func_0x0c486a24((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),10,0);
            uVar13 = uVar13 + 1;
          }
        }
      }
      else {
        uStack_68 = uStack_68 | 8;
        uStack_54 = 0;
      }
    }
    else {
      uStack_68 = uStack_68 | 2;
      pbVar5 = &bStack_44;
      for (iVar6 = 0; iVar6 < (int)uStack_70; iVar6 = iVar6 + 1) {
        pbVar5 = pbVar5 + 1;
        *pbVar5 = 0x30;
      }
      uStack_54 = 0;
    }
    abStack_43[uStack_70] = 0;
    bStack_44 = (byte)uStack_68;
    uStack_48 = uStack_54;
    if ((uStack_68 & 9) == 1) {
      iVar6 = 0x2d;
    }
    else if ((int)(uVar12 << 0x1e) < 0) {
      iVar6 = 0x2b;
    }
    else {
      iVar6 = ((uVar12 << 0x1d) >> 0x1f) << 5;
    }
    if ((uStack_68 & 0xc) == 0) {
      uStack_68 = uStack_70 & 0xff;
      if ((uVar12 & 0xc000) == 0) {
        pbVar5 = abStack_43 + uStack_70;
        while ((uStack_68 != 0 && (pbVar5 = pbVar5 + -1, *pbVar5 == 0x30))) {
          uStack_68 = uStack_68 - 1 & 0xff;
        }
        if (((int)(uStack_54 + 4) < 0 == SCARRY4(uStack_54,4)) && ((int)uStack_54 < (int)uStack_70))
        {
          uVar12 = uVar12 | 0x8000;
          if (((int)uStack_54 < 0) || ((int)uStack_54 < (int)uStack_68)) {
            pcVar21 = (char *)(uStack_68 - (uStack_54 + 1));
          }
          else {
            pcVar21 = (char *)0x0;
          }
        }
        else {
          pcVar21 = (char *)(uStack_68 - 1);
        }
      }
      if ((short)uVar12 < 0) {
        pcVar9 = (char *)((uStack_54 & ~((int)uStack_54 >> 0x1f)) + 1);
      }
      else {
        pcVar9 = (char *)0x5;
      }
      if (iVar6 != 0) {
        pcVar9 = pcVar9 + 1;
      }
      if (pcVar21 == (char *)0x0) {
        if ((int)(uVar12 << 0x1b) < 0) {
          pcVar9 = pcVar9 + 1;
        }
      }
      else {
        pcVar9 = pcVar9 + (int)(pcVar21 + 1);
      }
      if ((int)pcVar9 < (int)pcStack_5c) {
        pcStack_5c = (char *)((int)pcStack_5c - (int)pcVar9);
      }
      else {
        pcStack_5c = (char *)0x0;
      }
      iVar7 = (int)pcStack_5c;
      if ((uVar12 & 9) == 0) {
        for (; iVar7 != 0; iVar7 = iVar7 + -1) {
          (**(code **)(param_1 + 4))(param_1,0x20);
        }
        pcVar19 = pcVar19 + (int)pcStack_5c;
        pcStack_5c = (char *)0x0;
      }
      if (iVar6 != 0) {
        pcVar19 = pcVar19 + 1;
        (**(code **)(param_1 + 4))(param_1,iVar6);
      }
      pcVar9 = pcStack_5c;
      if (-1 < (int)(uVar12 << 0x1c)) {
        for (; pcVar9 != (char *)0x0; pcVar9 = (char *)((int)pcVar9 + -1)) {
          (**(code **)(param_1 + 4))(param_1,0x30);
        }
        pcVar19 = pcVar19 + (int)pcStack_5c;
        pcStack_5c = (char *)0x0;
      }
      pcVar9 = pcStack_5c;
      if ((short)uVar12 < 0) {
        uVar13 = uStack_54 & ~((int)uStack_54 >> 0x1f);
        uVar3 = uStack_54 - uVar13;
        while( true ) {
          uVar14 = uVar13 - 1;
          if (uVar3 < uStack_68) {
            bVar17 = abStack_43[uVar3];
          }
          else {
            bVar17 = 0x30;
          }
          pcVar20 = pcVar19 + 1;
          if ((int)uVar14 < -(int)pcVar21) break;
          (**(code **)(param_1 + 4))(param_1,bVar17);
          if (uVar14 == 0xffffffff) {
            (**(code **)(param_1 + 4))(param_1,0x2e);
            pcVar20 = pcVar19 + 2;
          }
          uVar3 = uVar3 + 1;
          uVar13 = uVar14;
          pcVar19 = pcVar20;
        }
        if (((int)(uVar12 << 0x1b) < 0) && (uVar13 == 0)) {
          (**(code **)(param_1 + 4))(param_1,0x2e);
          pcVar19 = pcVar20;
        }
        if (uVar14 == uStack_54) {
          if (abStack_43[0] < 0x36) {
            if ((abStack_43[0] == 0x35) && ((bStack_44 & 0x10) == 0)) {
              bVar17 = 0x31;
            }
          }
          else {
            bVar17 = 0x31;
          }
        }
        pcVar20 = pcVar19 + 1;
        (**(code **)(param_1 + 4))(param_1,bVar17);
      }
      else {
        if (abStack_43[0] != 0x31) {
          bStack_44 = bStack_44 & 0xef;
        }
        (**(code **)(param_1 + 4))(param_1);
        if ((int)pcVar21 < 1) {
          if ((int)(uVar12 << 0x1b) < 0) {
            pcVar19 = pcVar19 + 2;
            (**(code **)(param_1 + 4))(param_1,0x2e);
          }
          else {
            pcVar19 = pcVar19 + 1;
          }
        }
        else {
          (**(code **)(param_1 + 4))(param_1,0x2e);
          pcVar19 = pcVar19 + 2;
          for (uVar13 = 1; (int)uVar13 <= (int)pcVar21; uVar13 = uVar13 + 1 & 0xff) {
            if (uVar13 < uStack_68) {
              bVar17 = abStack_43[uVar13];
            }
            else {
              bVar17 = 0x30;
            }
            (**(code **)(param_1 + 4))(param_1,bVar17);
            pcVar19 = pcVar19 + 1;
          }
        }
        if ((uVar12 & 0x2000) == 0) {
          uVar16 = 0x65;
        }
        else {
          uVar16 = 0x45;
        }
        (**(code **)(param_1 + 4))(param_1,uVar16);
        if (((int)uStack_54 < 0) || ((uStack_54 == 0 && ((int)((uint)bStack_44 << 0x1b) < 0)))) {
          uVar16 = 0x2d;
          uStack_54 = -uStack_54;
        }
        else {
          uVar16 = 0x2b;
        }
        (**(code **)(param_1 + 4))(param_1,uVar16);
        iVar6 = nfcl_memmem(uStack_54,(int)uStack_54 >> 0x1f,&uStack_48,10);
        uVar13 = iVar6 - (int)&uStack_48;
        puVar18 = (uint *)((int)&uStack_48 + (uVar13 & 0xff));
        while (&uStack_48 != puVar18) {
          puVar18 = (uint *)((int)puVar18 + -1);
          (**(code **)(param_1 + 4))(param_1,*(undefined1 *)puVar18);
        }
        pcVar20 = pcVar19 + (uVar13 & 0xff) + 2;
      }
    }
    else {
      if (iVar6 == 0) {
        iVar7 = 3;
      }
      else {
        iVar7 = 4;
      }
      if (iVar7 < (int)pcStack_5c) {
        pcStack_5c = (char *)((int)pcStack_5c - iVar7);
        iVar7 = (int)pcStack_5c;
        if (-1 < (int)(uVar12 << 0x1c)) {
          do {
            (**(code **)(param_1 + 4))(param_1,0x20);
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
          pcVar19 = pcVar19 + (int)pcStack_5c;
          pcStack_5c = (char *)0x0;
        }
      }
      else {
        pcStack_5c = (char *)0x0;
      }
      if (iVar6 != 0) {
        pcVar19 = pcVar19 + 1;
        (**(code **)(param_1 + 4))(param_1,iVar6);
      }
      if ((bStack_44 & 8) == 0) {
        pcVar21 = (char *)0x2c5e4181;
      }
      else {
        pcVar21 = (char *)0x2c5e4185;
      }
      pcVar15 = pcVar21;
      while( true ) {
        pcVar20 = pcVar15 + ((int)pcVar19 - (int)pcVar21);
        cVar2 = *pcVar15;
        pcVar9 = pcStack_5c;
        if (cVar2 == '\0') break;
        if ((uVar12 & 0x2000) != 0) {
          cVar2 = cVar2 + -0x20;
        }
        (**(code **)(param_1 + 4))(param_1,cVar2);
        pcVar15 = pcVar15 + 1;
      }
    }
    goto LAB_0c06825e;
  }
  if (uVar13 - 0x65 < 3) goto LAB_0c0678a8;
  if (uVar13 == 99) {
    if (uVar3 == 0) {
      uVar4 = (undefined1)*puStack_58;
      puStack_58 = puStack_58 + 1;
    }
    else {
      uVar4 = (undefined1)*(undefined4 *)(param_2 + (int)pcStack_60 * 0x10 + -8);
    }
    uStack_48 = CONCAT31(uStack_48._1_3_,uVar4);
    pcVar9 = (char *)0x1;
    puVar18 = &uStack_48;
LAB_0c067ea8:
    if ((uVar12 & 8) == 0) {
      pcVar21 = pcVar19 + (int)pcStack_5c;
      for (; pcVar19 = pcVar21 + -(int)pcStack_5c, pcVar9 < pcStack_5c; pcStack_5c = pcStack_5c + -1
          ) {
        (**(code **)(param_1 + 4))(param_1,0x20);
      }
    }
    (**(code **)(param_1 + 8))(param_1,puVar18,pcVar9);
    pcVar20 = pcVar19 + (int)pcVar9;
    if (pcStack_5c < pcVar9) {
      pcVar9 = (char *)0x0;
      pcStack_5c = pcVar9;
    }
    else {
      pcVar9 = (char *)((int)pcStack_5c - (int)pcVar9);
      pcStack_5c = pcVar9;
    }
    goto LAB_0c06825e;
  }
  if ((uVar13 & 0xdf) == 0x53) {
    if (uVar3 == 0) {
      puVar18 = (uint *)*puStack_58;
      puStack_58 = puStack_58 + 1;
    }
    else {
      puVar18 = *(uint **)(param_2 + (int)pcStack_60 * 0x10 + -8);
    }
    if (puVar18 == (uint *)0x0) {
      puVar18 = (uint *)0x2c5e5498;
    }
    if ((uVar12 & 0x100) == 0) {
      pcVar21 = (char *)0xffffffff;
    }
    pcVar9 = (char *)FUN_0c0675e6(puVar18,pcVar21);
    goto LAB_0c067ea8;
  }
  pcVar20 = pcVar21;
  if ((uVar13 == 100) || (uVar13 == 0x69)) {
    if ((uVar12 & 0xa00) == 0xa00) {
      if (uVar3 == 0) {
        puVar18 = (uint *)((int)puStack_58 + 7U & 0xfffffff8);
        puVar8 = (undefined4 *)*puVar18;
        uVar3 = puVar18[1];
        puStack_58 = puVar18 + 2;
      }
      else {
        iVar6 = param_2 + (int)(pcStack_60 + 0xfffffff) * 0x10;
        puVar8 = *(undefined4 **)(iVar6 + 8);
        uVar3 = *(uint *)(iVar6 + 0xc);
      }
    }
    else if ((int)(uVar12 << 0x16) < 0) {
      if (uVar3 == 0) {
        puVar8 = (undefined4 *)*puStack_58;
        uVar3 = (int)puVar8 >> 0x1f;
        puStack_58 = puStack_58 + 1;
      }
      else {
        puVar8 = *(undefined4 **)(param_2 + (int)pcStack_60 * 0x10 + -8);
        uVar3 = (int)puVar8 >> 0x1f;
      }
    }
    else {
      if (uVar3 == 0) {
        puVar8 = (undefined4 *)*puStack_58;
        puStack_58 = puStack_58 + 1;
      }
      else {
        puVar8 = *(undefined4 **)(param_2 + (int)pcStack_60 * 0x10 + -8);
      }
      uVar3 = (int)puVar8 >> 0x1f;
      if ((int)(uVar12 << 0x15) < 0) {
        if ((int)(uVar12 << 0x14) < 0) {
          iVar6 = (int)puVar8 << 0x18;
          puVar8 = (undefined4 *)(int)(char)puVar8;
        }
        else {
          iVar6 = (int)puVar8 << 0x10;
          puVar8 = (undefined4 *)(int)(short)puVar8;
        }
        uVar3 = iVar6 >> 0x1f;
      }
    }
    uVar14 = uVar12 & 0xffffffef;
    if ((int)uVar3 < 0) {
      bVar22 = puVar8 != (undefined4 *)0x0;
      puVar8 = (undefined4 *)-(int)puVar8;
      uVar14 = uVar14 | 0x1000;
      uVar3 = -uVar3 - (uint)bVar22;
    }
    if ((((uVar14 & 0x100) == 0) || (pcVar21 != (char *)0x0)) ||
       (puVar8 != (undefined4 *)0x0 || uVar3 != 0)) {
      uVar16 = 10;
      goto LAB_0c067f5a;
    }
    goto LAB_0c067f64;
  }
  if ((uVar12 & 0xa00) == 0xa00) {
    if (uVar3 == 0) {
      puVar18 = (uint *)((int)puStack_58 + 7U & 0xfffffff8);
      puVar8 = (undefined4 *)*puVar18;
      uVar3 = puVar18[1];
      puStack_58 = puVar18 + 2;
    }
    else {
      iVar6 = param_2 + (int)(pcStack_60 + 0xfffffff) * 0x10;
      puVar8 = *(undefined4 **)(iVar6 + 8);
      uVar3 = *(uint *)(iVar6 + 0xc);
    }
  }
  else if ((uVar12 & 0x200) == 0) {
    if (uVar3 == 0) {
      puVar8 = (undefined4 *)*puStack_58;
      puStack_58 = puStack_58 + 1;
    }
    else {
      puVar8 = *(undefined4 **)(param_2 + (int)pcStack_60 * 0x10 + -8);
      uVar3 = 0;
    }
    if ((int)(uVar12 << 0x15) < 0) {
      if ((uVar12 & 0x800) != 0) {
        puVar8 = (undefined4 *)((uint)puVar8 & 0xff);
        goto LAB_0c0680b4;
      }
      puVar8 = (undefined4 *)((uint)puVar8 & 0xffff);
      uVar3 = 0;
    }
  }
  else if (uVar3 == 0) {
    puVar8 = (undefined4 *)*puStack_58;
    puStack_58 = puStack_58 + 1;
  }
  else {
    puVar8 = *(undefined4 **)(param_2 + (int)pcStack_60 * 0x10 + -8);
LAB_0c0680b4:
    uVar3 = 0;
  }
  uVar14 = uVar12 & 0xfffffff9;
  if (uVar13 == 0x58) {
    if ((int)(uVar12 << 0x1b) < 0) {
      uVar14 = uVar14 | 0x6000;
    }
    uVar16 = 0x210;
    goto LAB_0c0680fa;
  }
  if (9 < (uVar13 - 0x6f & 0xff)) {
LAB_0c06815e:
    (**(code **)(param_1 + 4))(param_1,0x25);
    pcVar19 = pcVar19 + 2;
    goto LAB_0c067638;
  }
  switch(uVar13) {
  case 0x6f:
    uVar16 = 8;
    break;
  case 0x70:
    param_4 = pbStack_6c + 1;
    if (*pbStack_6c != 0x56) {
      if ((*pbStack_6c & 0xdf) == 0x53) {
        pbStack_6c = param_4;
      }
      uVar14 = uVar14 | 0x10;
      goto code_r0x0c06812e;
    }
    uStack_4c = *(undefined4 *)puVar8[1];
    func_0x0c068280(param_1,*puVar8);
    goto LAB_0c06761e;
  default:
    goto LAB_0c06815e;
  case 0x75:
    uVar16 = 10;
    uVar14 = uVar12 & 0xffffffe9;
    break;
  case 0x78:
code_r0x0c06812e:
    if ((uVar14 & 0x10) != 0) {
      uVar14 = uVar14 | 0x4000;
    }
    uVar16 = 0x10;
  }
LAB_0c0680fa:
  if ((((uVar14 & 0x100) == 0) || (pcVar21 != (char *)0x0)) ||
     (puVar8 != (undefined4 *)0x0 || uVar3 != 0)) {
LAB_0c067f5a:
    iVar6 = nfcl_memmem(puVar8,uVar3,&uStack_48,uVar16);
    pcVar20 = (char *)(iVar6 - (int)&uStack_48 & 0xff);
  }
LAB_0c067f64:
  uVar13 = uVar14;
  pcVar9 = pcVar20;
  if ((((uVar14 & 0x100) != 0) && (uVar13 = uVar14 & 0xfffffffe, (int)pcVar20 < (int)pcVar21)) &&
     (pcVar9 = (char *)((uint)pcVar21 & 0xff), (uVar14 & 0x4010) == 0x10)) {
    uVar13 = uVar14 & 0xffffffee;
  }
  if ((int)(uVar13 << 0x1b) < 0) {
    if (pcVar20[(int)&uStack_4c + 3] == '0') {
      uVar13 = uVar13 & 0xffff9fef;
    }
    else {
      if (-1 < (int)(uVar13 << 0x11)) goto LAB_0c068184;
      bVar17 = (char)pcVar9 + 2;
LAB_0c06818e:
      pcVar9 = (char *)(uint)bVar17;
    }
  }
  else if ((uVar13 & 0x1006) != 0) {
LAB_0c068184:
    bVar17 = (char)pcVar9 + 1;
    goto LAB_0c06818e;
  }
  if ((int)(uVar13 << 0x1c) < 0) {
    if ((int)pcStack_5c <= (int)pcVar9) goto LAB_0c067fdc;
    pcVar9 = (char *)((int)pcStack_5c - (int)pcVar9);
  }
  else {
    if (((int)(uVar13 << 0x1f) < 0) && (pcVar21 = pcVar20, (int)pcVar9 < (int)pcStack_5c)) {
      iVar6 = (int)pcStack_5c - (int)pcVar9;
      pcVar9 = (char *)((uint)pcStack_5c & 0xff);
      pcVar21 = pcVar20 + iVar6;
    }
    for (; (int)pcVar9 < (int)pcStack_5c; pcVar9 = (char *)((uint)(pcVar9 + 1) & 0xff)) {
      (**(code **)(param_1 + 4))(param_1,0x20);
      pcVar19 = pcVar19 + 1;
    }
LAB_0c067fdc:
    pcVar9 = (char *)0x0;
  }
  pcVar15 = pcVar21;
  if ((int)(uVar13 << 0x1b) < 0) {
    (**(code **)(param_1 + 4))(param_1,0x30);
    if ((int)(uVar13 << 0x11) < 0) {
      if ((uVar13 & 0x2000) == 0) {
        uVar16 = 0x78;
      }
      else {
        uVar16 = 0x58;
      }
      pcVar10 = *(code **)(param_1 + 4);
      pcVar19 = pcVar19 + 2;
LAB_0c0681e8:
      (*pcVar10)(param_1,uVar16);
    }
    else {
      pcVar19 = pcVar19 + 1;
    }
  }
  else if ((uVar13 & 0x1006) != 0) {
    if ((uVar13 & 2) == 0) {
      uVar16 = 0x20;
    }
    else {
      uVar16 = 0x2b;
    }
    if ((uVar13 & 0x1000) != 0) {
      uVar16 = 0x2d;
    }
    pcVar10 = *(code **)(param_1 + 4);
    pcVar19 = pcVar19 + 1;
    goto LAB_0c0681e8;
  }
  for (; (int)pcVar20 < (int)pcVar15; pcVar15 = pcVar15 + -1) {
    (**(code **)(param_1 + 4))(param_1,0x30);
  }
  iVar6 = (int)pcVar21 - (int)pcVar20;
  if ((int)pcVar21 < (int)pcVar20) {
    iVar6 = 0;
  }
  for (pcVar21 = pcVar20; pcVar21 != (char *)0x0; pcVar21 = (char *)((uint)(pcVar21 + -1) & 0xff)) {
    (**(code **)(param_1 + 4))
              (param_1,*(undefined1 *)((int)&uStack_48 + ((uint)(pcVar21 + -1) & 0xff)));
  }
  pcVar20 = pcVar19 + iVar6 + (int)pcVar20;
  pcStack_5c = pcVar9;
LAB_0c06825e:
  for (; pcVar9 != (char *)0x0; pcVar9 = (char *)((int)pcVar9 + -1)) {
    (**(code **)(param_1 + 4))(param_1,0x20);
  }
  pcVar19 = pcVar20 + (int)pcStack_5c;
  param_4 = pbStack_6c;
  goto LAB_0c06761e;
}


