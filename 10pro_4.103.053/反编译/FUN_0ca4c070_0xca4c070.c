// FUN_0ca4c070 @ 0xca4c070  (thumb)

/* WARNING: Type propagation algorithm not settling */

char * FUN_0ca4c070(int param_1,int param_2,int param_3,byte *param_4,uint *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  byte bVar3;
  char *pcVar4;
  undefined4 uVar5;
  char cVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  undefined8 *puVar10;
  code *pcVar11;
  char *pcVar12;
  uint uVar13;
  ushort uVar14;
  uint uVar15;
  char *pcVar16;
  undefined1 *puVar17;
  byte *pbVar18;
  uint uVar19;
  byte *pbVar20;
  byte *pbVar21;
  char *pcVar22;
  bool bVar23;
  uint uStack_70;
  uint *puStack_60;
  char *pcStack_5c;
  char *pcStack_58;
  uint uStack_54;
  char *pcStack_50;
  char *pcStack_4c;
  undefined4 uStack_44;
  uint uStack_40;
  byte bStack_3c;
  byte abStack_3b [23];
  
  pbVar20 = param_4 + 1;
  bVar3 = *param_4;
  puStack_60 = param_5;
  if (bVar3 == 0) {
    return (char *)0x0;
  }
  pcVar22 = (char *)0x0;
  pcStack_5c = (char *)0x0;
LAB_0ca4c0ba:
  if (bVar3 == 0x25) {
    uVar9 = (uint)param_4[1];
    pbVar20 = param_4 + 2;
    if (uVar9 == 0x25) goto LAB_0ca4c09c;
    if (param_1 == 0) {
      uVar15 = 0;
      pcVar16 = (char *)0x0;
      pcStack_4c = (char *)0x0;
      param_4 = pbVar20;
      do {
        if (uVar15 < 0x40) {
          switch(uVar9) {
          default:
            if (uVar9 == 0x24) {
              if ((int)(uVar15 << 0x1a) < 0) {
                return pcVar22;
              }
LAB_0ca4c7f4:
              if ((uVar15 & 0xffffff7e) != 0) {
                return pcVar22;
              }
              pcStack_5c = pcStack_4c;
              if (pcStack_4c == (char *)0x0) {
                return pcVar22;
              }
              uVar15 = 0x20;
              pcStack_4c = (char *)0x0;
            }
            else {
              uVar7 = uVar9 - 0x30 & 0xff;
              if (uVar7 < 10) {
LAB_0ca4c296:
                pcStack_4c = (char *)(uVar7 + (int)pcStack_4c * 10);
                uVar15 = uVar15 | 0x80;
              }
              else {
LAB_0ca4c3dc:
                if (uVar9 == 0x2a) {
                  if ((int)(uVar15 << 0x1a) < 0) {
                    uVar15 = uVar15 | 0x40;
                  }
                }
                else {
                  if (uVar9 != 0x2e) {
                    if ((uVar9 != 0x7a) && (uVar9 != 0x74)) {
                      if (uVar9 == 0x6a) goto LAB_0ca4ca8e;
                      if ((uVar9 & 0xdf) != 0x4c) goto LAB_0ca4c2ce;
                    }
                    goto LAB_0ca4c400;
                  }
                  if ((int)(uVar15 << 0x17) < 0) {
                    return pcVar22;
                  }
                  uVar15 = uVar15 | 0x100;
                }
              }
            }
            break;
          case 0x23:
            uVar15 = uVar15 | 0x10;
            break;
          case 0x2b:
            uVar15 = uVar15 | 2;
          case 0x20:
            uVar15 = uVar15 | 4;
            break;
          case 0x2d:
            uVar15 = uVar15 | 8;
            break;
          case 0x30:
            uVar15 = uVar15 | 1;
          }
        }
        else if (uVar15 < 0x200) {
          if (uVar9 == 0x24) {
            if (-1 < (int)(uVar15 << 0x1a)) goto LAB_0ca4c7f4;
            if (-1 < (int)(uVar15 << 0x19)) {
              return pcVar22;
            }
            pcVar4 = pcStack_4c;
            if ((int)(uVar15 << 0x17) < 0) {
              pcVar4 = pcVar16;
            }
            if ((int)pcVar4 < 1) {
              return pcVar22;
            }
            if (param_3 < (int)pcVar4) {
              return pcVar22;
            }
            if ((int)pcVar22 < (int)pcVar4) {
              pcVar22 = pcVar4;
            }
            uVar15 = uVar15 & 0xffbf;
            *(char *)((int)pcVar4 + param_2 + -1) = '\x01';
          }
          else {
            uVar7 = uVar9 - 0x30 & 0xff;
            if (9 < uVar7) goto LAB_0ca4c3dc;
            if (-1 < (int)(uVar15 << 0x17)) goto LAB_0ca4c296;
            pcVar16 = (char *)(uVar7 + (int)pcVar16 * 10);
          }
        }
        else if ((uVar9 == 0x7a) || (uVar9 == 0x74)) {
LAB_0ca4c428:
          if ((int)(uVar15 << 0x16) < 0) {
            uVar15 = uVar15 | 0x800;
          }
          else {
LAB_0ca4c400:
            uVar15 = uVar15 | 0x200;
          }
          uVar15 = uVar15 & 0xfffffbff;
        }
        else if (uVar9 == 0x6a) {
LAB_0ca4ca8e:
          uVar15 = uVar15 & 0xfbff | 0xa00;
        }
        else {
          if ((uVar9 & 0xdf) == 0x4c) goto LAB_0ca4c428;
LAB_0ca4c2ce:
          if (uVar9 != 0x68) goto LAB_0ca4c1be;
          if ((int)(uVar15 << 0x15) < 0) {
            uVar14 = (ushort)uVar15 | 0x800;
          }
          else {
            uVar14 = (ushort)uVar15 | 0x400;
          }
          uVar15 = uVar14 & 0xfffffdff;
        }
        pbVar20 = param_4 + 1;
        uVar9 = (uint)*param_4;
        param_4 = pbVar20;
      } while (uVar9 != 0);
    }
    else {
      pcVar16 = (char *)0x0;
      uVar15 = 0;
      pcStack_4c = (char *)0x0;
      do {
        if (uVar15 < 0x40) {
          switch(uVar9) {
          default:
            if (uVar9 != 0x24) {
              uVar7 = uVar9 - 0x30 & 0xff;
              if (9 < uVar7) goto LAB_0ca4c32e;
LAB_0ca4c10a:
              uVar15 = uVar15 | 0x80;
              pcStack_4c = (char *)(uVar7 + (int)pcStack_4c * 10);
              goto LAB_0ca4c11c;
            }
            if ((int)(uVar15 << 0x1a) < 0) {
              return pcVar22;
            }
LAB_0ca4c2f0:
            if ((uVar15 & 0xffffff7e) != 0) {
              return pcVar22;
            }
            if (pcStack_4c == (char *)0x0) {
              return pcVar22;
            }
            bVar3 = *pbVar20;
            uVar15 = 0x20;
            pcStack_5c = pcStack_4c;
            pcStack_4c = (char *)0x0;
            break;
          case 0x23:
            bVar3 = *pbVar20;
            uVar15 = uVar15 | 0x10;
            break;
          case 0x2b:
            uVar15 = uVar15 | 2;
          case 0x20:
            bVar3 = *pbVar20;
            uVar15 = uVar15 | 4;
            break;
          case 0x2d:
            bVar3 = *pbVar20;
            uVar15 = uVar15 | 8;
            break;
          case 0x30:
            bVar3 = *pbVar20;
            uVar15 = uVar15 | 1;
          }
          goto joined_r0x0ca4c30c;
        }
        if (uVar15 < 0x200) {
          if (uVar9 == 0x24) {
            if (-1 < (int)(uVar15 << 0x1a)) goto LAB_0ca4c2f0;
            if (-1 < (int)(uVar15 << 0x19)) {
              return pcVar22;
            }
            if ((int)(uVar15 << 0x17) < 0) {
              if ((int)pcVar16 < 1) {
                return pcVar22;
              }
              if (param_3 < (int)pcVar16) {
                return pcVar22;
              }
              uVar15 = uVar15 & 0xffffffbf;
              pcVar16 = *(char **)(*(int *)(param_2 + 0xc) + (int)(pcVar16 + 0x1fffffff) * 8);
            }
            else {
              if ((int)pcStack_4c < 1) {
                return pcVar22;
              }
              if (param_3 < (int)pcStack_4c) {
                return pcVar22;
              }
              pcStack_4c = *(char **)(*(int *)(param_2 + 0xc) + (int)(pcStack_4c + 0x1fffffff) * 8);
              uVar15 = uVar15 & 0xffffffbf;
            }
          }
          else {
            uVar7 = uVar9 - 0x30 & 0xff;
            if (uVar7 < 10) {
              if (-1 < (int)(uVar15 << 0x17)) goto LAB_0ca4c10a;
              bVar3 = *pbVar20;
              pcVar16 = (char *)(uVar7 + (int)pcVar16 * 10);
              goto joined_r0x0ca4c30c;
            }
LAB_0ca4c32e:
            if (uVar9 == 0x2a) {
              if ((uVar15 & 0x20) == 0) {
                puVar8 = puStack_60 + 1;
                pcVar4 = (char *)*puStack_60;
                puStack_60 = puVar8;
                if ((int)(uVar15 << 0x17) < 0) {
                  pcVar16 = pcVar4;
                  if ((int)pcVar4 < 0) {
                    uVar15 = uVar15 & 0xfffffeff;
                    pcVar16 = (char *)0x0;
                  }
                }
                else {
                  if ((int)pcVar4 < 0) {
                    uVar14 = (ushort)uVar15 | 0x88;
                    pcVar4 = (char *)-(int)pcVar4;
                  }
                  else {
                    uVar14 = (ushort)uVar15 | 0x80;
                  }
                  uVar15 = (uint)uVar14;
                  pcStack_4c = pcVar4;
                }
              }
              else {
                uVar15 = uVar15 | 0x40;
              }
            }
            else {
              if (uVar9 != 0x2e) {
                if ((uVar9 != 0x7a) && (uVar9 != 0x74)) {
                  if (uVar9 == 0x6a) goto LAB_0ca4ca9a;
                  if ((uVar9 & 0xdf) != 0x4c) goto LAB_0ca4c1b8;
                }
                goto LAB_0ca4c350;
              }
              if ((int)(uVar15 << 0x17) < 0) {
                return pcVar22;
              }
              uVar15 = uVar15 | 0x100;
            }
          }
LAB_0ca4c11c:
          bVar3 = *pbVar20;
        }
        else if ((uVar9 == 0x7a) || (uVar9 == 0x74)) {
LAB_0ca4c312:
          if ((int)(uVar15 << 0x16) < 0) {
            uVar15 = uVar15 | 0x800;
          }
          else {
LAB_0ca4c350:
            uVar15 = uVar15 | 0x200;
          }
          bVar3 = *pbVar20;
          uVar15 = uVar15 & 0xfffffbff;
        }
        else if (uVar9 == 0x6a) {
LAB_0ca4ca9a:
          bVar3 = *pbVar20;
          uVar15 = uVar15 & 0xfffffbff | 0xa00;
        }
        else {
          if ((uVar9 & 0xdf) == 0x4c) goto LAB_0ca4c312;
LAB_0ca4c1b8:
          param_4 = pbVar20;
          if (uVar9 != 0x68) goto LAB_0ca4c1be;
          if ((int)(uVar15 << 0x15) < 0) {
            uVar15 = uVar15 | 0x800;
          }
          else {
            uVar15 = uVar15 | 0x400;
          }
          uVar15 = uVar15 & 0xfffffdff;
          bVar3 = *pbVar20;
        }
joined_r0x0ca4c30c:
        uVar9 = (uint)bVar3;
        pbVar20 = pbVar20 + 1;
      } while (uVar9 != 0);
    }
    uVar9 = 0;
    uVar7 = uVar15 & 0x20;
    param_4 = pbVar20;
    goto LAB_0ca4c12a;
  }
LAB_0ca4c09c:
  pbVar21 = pbVar20 + 1;
  param_4 = pbVar20;
  if (param_1 != 0) {
    (**(code **)(param_1 + 8))(param_1);
    pcVar22 = pcVar22 + 1;
    goto LAB_0ca4c0b2;
  }
  bVar3 = *pbVar20;
  goto joined_r0x0ca4c188;
LAB_0ca4c1be:
  uVar7 = uVar15 & 0x20;
  if (uVar9 != 0x70) {
LAB_0ca4c12a:
    if (uVar7 == 0) {
      if (param_1 == 0) {
LAB_0ca4c920:
        pbVar21 = param_4 + 1;
        goto LAB_0ca4c0b2;
      }
      uVar7 = 0;
    }
    else {
LAB_0ca4c1d6:
      if ((int)pcStack_5c < 1) {
        return pcVar22;
      }
      if (param_3 < (int)pcStack_5c) {
        return pcVar22;
      }
      if (param_1 == 0) {
        if (uVar9 < 0x76) {
          if (uVar9 < 100) {
            if (uVar9 < 0x48) {
              if (0x44 < uVar9) goto LAB_0ca4cc50;
            }
            else if (uVar9 == 99) {
              pcStack_5c[param_2 + -1] = '\x01';
            }
          }
          else {
            uVar7 = 1 << (uVar9 - 100 & 0xff);
            if ((uVar7 & 0x21021) == 0) {
              if ((uVar7 & 0xe) == 0) {
                if (uVar9 == 0x73) {
                  pcStack_5c[param_2 + -1] = '\x05';
                }
              }
              else {
LAB_0ca4cc50:
                pcStack_5c[param_2 + -1] = '\x04';
              }
            }
            else if ((int)(uVar15 << 0x16) < 0) {
              bVar23 = -1 < (int)(uVar15 << 0x14);
              if (bVar23) {
                uVar7 = 2;
              }
              cVar6 = (char)uVar7;
              if (!bVar23) {
                cVar6 = '\x03';
              }
              pcStack_5c[param_2 + -1] = cVar6;
            }
            else {
              pcStack_5c[param_2 + -1] = '\x01';
            }
          }
        }
        pbVar21 = param_4 + 1;
        if ((int)pcVar22 < (int)pcStack_5c) {
          pcVar22 = pcStack_5c;
        }
        goto LAB_0ca4c0b2;
      }
      uVar7 = 0x20;
    }
    pbVar21 = param_4 + 1;
    switch(uVar9) {
    case 0x41:
    case 0x45:
    case 0x46:
    case 0x47:
      iVar2 = uVar15 << 0x17;
      uVar9 = uVar9 + 0x20 & 0xff;
      uVar15 = uVar15 | 0x2000;
      if (iVar2 < 0) {
        if (uVar9 != 0x65) {
          if (uVar9 != 0x66) {
            if (uVar9 == 0x67) goto code_r0x0ca4cce0;
            goto code_r0x0ca4c83a;
          }
code_r0x0ca4cb74:
          if (pcVar16 == (char *)0x0) {
            uVar9 = 0;
          }
          else {
            uVar9 = 0xf;
          }
          uVar7 = (uint)pcVar16 & 0xff;
code_r0x0ca4c9ba:
          uStack_54 = 10;
          uVar15 = ~(~(uVar15 << 0x11) >> 0x11) & 0xffff;
          break;
        }
code_r0x0ca4c45c:
        uVar9 = (uint)(pcVar16 + 1) & 0xff;
        if (0xe < uVar9) {
          uVar9 = 0xf;
        }
      }
      else {
        if (uVar9 == 0x61) goto code_r0x0ca4c4dc;
code_r0x0ca4c48e:
        if (uVar9 != 0x65) {
          if (uVar9 != 0x66) {
            uVar9 = 6;
            pcVar16 = (char *)0x6;
            goto code_r0x0ca4c49e;
          }
          uVar7 = 6;
          uVar9 = 0xf;
          pcVar16 = (char *)0x6;
          goto code_r0x0ca4c9ba;
        }
        uVar9 = 7;
        pcVar16 = (char *)0x6;
      }
      uVar19 = uVar15 | 0x4000;
      iVar2 = uVar15 << 0x1a;
      uVar7 = 0;
      uStack_54 = 10;
      uVar15 = uVar19;
      if (iVar2 < 0) goto code_r0x0ca4c4f0;
      goto code_r0x0ca4c478;
    default:
      if (uVar9 != 99) {
        if (uVar9 < 100) {
          if (uVar9 != 0x53) {
LAB_0ca4ceba:
            if ((uVar15 & 0xa00) != 0xa00) goto LAB_0ca4c3a4;
            if (uVar7 == 0) {
              puVar8 = (uint *)((int)puStack_60 + 7U & 0xfffffff8);
              puStack_60 = puVar8 + 2;
              puVar1 = (undefined4 *)*puVar8;
              uVar7 = puVar8[1];
            }
            else {
              puVar1 = *(undefined4 **)
                        (*(int *)(param_2 + 0xc) + (int)(pcStack_5c + 0x1fffffff) * 8);
              uVar7 = *(uint *)(*(int *)(param_2 + 0xc) + (int)(pcStack_5c + 0x1fffffff) * 8 + 4);
            }
            goto LAB_0ca4cc84;
          }
LAB_0ca4ce70:
          if (uVar7 == 0) {
            puVar8 = (uint *)*puStack_60;
            puStack_60 = puStack_60 + 1;
          }
          else {
            puVar8 = *(uint **)(*(int *)(param_2 + 0xc) + (int)(pcStack_5c + 0x1fffffff) * 8);
          }
          if (puVar8 == (uint *)0x0) {
            puVar8 = (uint *)0x2ce27ad0;
          }
          if ((uVar15 & 0x100) == 0) {
            pcVar16 = (char *)0xffffffff;
          }
          pcVar16 = (char *)FUN_0ca4ed4c(puVar8,pcVar16);
          goto LAB_0ca4c982;
        }
        if (uVar9 == 0x6e) {
          pcStack_58 = pcVar22;
          if (((int)(uVar15 << 0x16) < 0) || (-1 < (int)(uVar15 << 0x15))) {
            *(undefined4 *)*puStack_60 = pcVar22;
            puStack_60 = puStack_60 + 1;
          }
          else {
            *(short *)*puStack_60 = (short)pcVar22;
            puStack_60 = puStack_60 + 1;
          }
          goto LAB_0ca4c37e;
        }
        if (uVar9 == 0x73) goto LAB_0ca4ce70;
        if ((uVar9 != 100) && (uVar9 != 0x69)) goto LAB_0ca4ceba;
        if ((uVar15 & 0xa00) == 0xa00) {
          if (uVar7 == 0) {
            puVar8 = (uint *)((int)puStack_60 + 7U & 0xfffffff8);
            uVar7 = puVar8[1];
            puStack_60 = puVar8 + 2;
            uVar9 = *puVar8;
          }
          else {
            uVar9 = *(uint *)(*(int *)(param_2 + 0xc) + (int)(pcStack_5c + 0x1fffffff) * 8);
            uVar7 = *(uint *)(*(int *)(param_2 + 0xc) + (int)(pcStack_5c + 0x1fffffff) * 8 + 4);
          }
        }
        else if ((int)(uVar15 << 0x16) < 0) {
          if (uVar7 == 0) {
            uVar9 = *puStack_60;
            uVar7 = (int)uVar9 >> 0x1f;
            puStack_60 = puStack_60 + 1;
          }
          else {
            uVar9 = *(uint *)(*(int *)(param_2 + 0xc) + (int)(pcStack_5c + 0x1fffffff) * 8);
            uVar7 = (int)uVar9 >> 0x1f;
          }
        }
        else {
          if (uVar7 == 0) {
            uVar9 = *puStack_60;
            puStack_60 = puStack_60 + 1;
          }
          else {
            uVar9 = *(uint *)(*(int *)(param_2 + 0xc) + (int)(pcStack_5c + 0x1fffffff) * 8);
          }
          uVar7 = (int)uVar9 >> 0x1f;
          if ((int)(uVar15 << 0x15) < 0) {
            if ((int)(uVar15 << 0x14) < 0) {
              iVar2 = uVar9 << 0x18;
              uVar9 = (uint)(char)uVar9;
            }
            else {
              iVar2 = uVar9 << 0x10;
              uVar9 = (uint)(short)uVar9;
            }
            uVar7 = iVar2 >> 0x1f;
          }
        }
        uVar19 = uVar15 & 0xefef;
        pbVar18 = param_4 + 1;
        if ((int)uVar7 < 0) {
          bVar23 = uVar9 != 0;
          uVar9 = -uVar9;
          uStack_54 = uVar15 & 0x100;
          uVar7 = -uVar7 - (uint)bVar23;
          uVar19 = uVar19 | 0x1000;
LAB_0ca4d18e:
          iVar2 = FUN_0ca4d35c(uVar9,uVar7,&uStack_40,10);
          uVar9 = iVar2 - (int)&uStack_40;
          goto LAB_0ca4cee6;
        }
        uStack_54 = uVar15 & 0x100;
        if (uStack_54 == 0) goto LAB_0ca4d18e;
        if ((pcVar16 != (char *)0x0) || (uVar9 != 0 || uVar7 != 0)) {
          uStack_54 = 0x100;
          goto LAB_0ca4d18e;
        }
        uVar15 = uVar15 & 0xefee;
        pcVar4 = (char *)0x0;
        pcStack_50 = pcVar16;
        goto LAB_0ca4cf44;
      }
      if (uVar7 == 0) {
        pcVar16 = (char *)0x1;
        puVar8 = &uStack_40;
        uStack_40 = CONCAT31(uStack_40._1_3_,(char)*puStack_60);
        puStack_60 = puStack_60 + 1;
      }
      else {
        pcVar16 = (char *)0x1;
        puVar8 = &uStack_40;
        uStack_40 = CONCAT31(uStack_40._1_3_,
                             (char)*(undefined4 *)
                                    (*(int *)(param_2 + 0xc) + (int)(pcStack_5c + 0x1fffffff) * 8));
      }
LAB_0ca4c982:
      if ((-1 < (int)(uVar15 << 0x1c)) && (pcVar4 = pcStack_4c, pcVar16 < pcStack_4c)) {
        do {
          pcVar4 = pcVar4 + -1;
          (**(code **)(param_1 + 8))(param_1,0x20);
        } while (pcVar16 < pcVar4);
        pcVar4 = pcStack_4c + -1;
        pcStack_4c = pcVar16 + (1 - (int)pcStack_4c);
        iVar2 = (int)pcVar4 - (int)pcVar16;
        if (pcVar4 < pcVar16) {
          pcStack_4c = (char *)0x0;
          iVar2 = 0;
        }
        pcStack_4c = pcStack_4c + (int)pcVar4;
        pcVar22 = pcVar22 + iVar2 + 1;
      }
      (**(code **)(param_1 + 0xc))(param_1,puVar8,pcVar16);
      pcVar22 = pcVar22 + (int)pcVar16;
      if (pcStack_4c < pcVar16) goto LAB_0ca4c0b2;
      pcStack_4c = pcStack_4c + -(int)pcVar16;
      pcStack_58 = pcVar22;
      goto LAB_0ca4c37e;
    case 0x61:
      if ((int)(uVar15 << 0x17) < 0) {
code_r0x0ca4c83a:
        pcVar4 = pcVar16;
        if (0xb < (int)pcVar16) {
          pcVar4 = (char *)0xc;
        }
        uVar9 = (uint)(pcVar4 + 1) & 0xff;
      }
      else {
code_r0x0ca4c4dc:
        pcVar16 = (char *)0xd;
        uVar9 = 0xd;
      }
      uVar7 = 0;
      uVar15 = uVar15 | 0x4000;
      uStack_54 = 0x10;
      break;
    case 0x65:
    case 0x66:
    case 0x67:
      if (-1 < (int)(uVar15 << 0x17)) goto code_r0x0ca4c48e;
      if (uVar9 == 0x65) goto code_r0x0ca4c45c;
      if (uVar9 == 0x66) goto code_r0x0ca4cb74;
code_r0x0ca4cce0:
      if (pcVar16 == (char *)0x0) {
        uVar9 = 1;
        uStack_54 = 10;
        uVar7 = 0;
        break;
      }
      bVar3 = (byte)pcVar16;
      if (0xe < (int)pcVar16) {
        bVar3 = 0xf;
      }
      uVar9 = (uint)bVar3;
code_r0x0ca4c49e:
      uVar7 = 0;
      uStack_54 = 10;
    }
    if ((int)(uVar15 << 0x1a) < 0) {
code_r0x0ca4c4f0:
      uVar5 = (undefined4)*(undefined8 *)(*(int *)(param_2 + 0xc) + (int)pcStack_5c * 8 + -8);
    }
    else {
code_r0x0ca4c478:
      puVar10 = (undefined8 *)((int)puStack_60 + 7U & 0xfffffff8);
      uVar5 = (undefined4)*puVar10;
      puStack_60 = (uint *)(puVar10 + 1);
    }
    bVar3 = FUN_0ca4d618(uVar5,&uStack_40,uVar9,uVar7,uStack_54);
    uVar9 = uStack_40;
    uVar19 = (uint)bStack_3c;
    uVar7 = uVar19 & 1;
    pcStack_50 = (char *)uStack_40;
    if ((bStack_3c & 1) == 0) {
      pcVar4 = (char *)(uVar19 & 0xc);
      if ((int)(uVar15 << 0x1e) < 0) {
        if ((bStack_3c & 0xc) != 0) {
          uVar7 = 0x2b;
          goto code_r0x0ca4c9ce;
        }
        pcVar4 = (char *)0x2b;
      }
      else if ((uVar15 & 4) == 0) {
        if ((bStack_3c & 0xc) != 0) {
          if ((int)pcStack_4c < 4) {
            pcStack_4c = (char *)0x0;
          }
          else {
            pcVar16 = pcStack_4c + -3;
            pcStack_4c = pcVar16;
            if (-1 < (int)(uVar15 << 0x1c)) goto code_r0x0ca4c86a;
          }
          goto code_r0x0ca4c9ee;
        }
      }
      else {
        if ((bStack_3c & 0xc) != 0) {
          uVar7 = 0x20;
          goto code_r0x0ca4c9ce;
        }
        pcVar4 = (char *)0x20;
      }
code_r0x0ca4c53e:
      uVar19 = (uint)bVar3;
      uVar7 = (int)uStack_40 >> 0x1f;
      pcStack_58 = (char *)uVar19;
      if (uVar15 < 0x4000) {
        uVar13 = uVar19;
        if ((-1 < (int)(uVar15 << 0x1b)) && (uVar19 != 0)) {
          pbVar20 = abStack_3b + uVar19;
          do {
            pbVar20 = pbVar20 + -1;
            if (*pbVar20 != 0x30) {
              pcStack_58 = (char *)(uVar13 & 0xff);
              goto code_r0x0ca4c554;
            }
            uVar13 = uVar13 - 1;
          } while ((uVar13 & 0xff) != 0);
          uVar13 = 0;
          pcStack_58 = (char *)0;
        }
code_r0x0ca4c554:
        if (((int)(uStack_40 + 4) < 0 == SCARRY4(uStack_40,4)) && ((int)uStack_40 < (int)uVar19)) {
          uStack_70 = ~(~(uVar15 << 0x11) >> 0x11);
          uVar15 = uStack_70 & 0xffff;
          if (((int)uStack_40 < 0) || ((int)uStack_40 < (int)uVar13)) {
            pcVar16 = (char *)(uVar13 - (uStack_40 + 1));
          }
          else {
            pcVar16 = (char *)0x0;
          }
          goto code_r0x0ca4c72e;
        }
        pcVar16 = (char *)(uVar13 - 1);
code_r0x0ca4c582:
        uStack_70 = (uint)(short)uVar15;
        if (uStack_54 == 10) {
          pcVar12 = (char *)0x5;
        }
        else {
          pcVar12 = (char *)0x6;
        }
      }
      else {
        uStack_70 = (uint)(short)uVar15;
        if (-1 < (int)uStack_70) goto code_r0x0ca4c582;
code_r0x0ca4c72e:
        pcVar12 = (char *)((uStack_40 & ~uVar7) + 1);
      }
      if (pcVar4 != (char *)0x0) {
        pcVar12 = pcVar12 + 1;
      }
      if (pcVar16 == (char *)0x0) {
        if ((int)(uVar15 << 0x1b) < 0) {
          pcVar12 = pcVar12 + 1;
        }
      }
      else {
        pcVar12 = pcVar12 + (int)(pcVar16 + 1);
      }
      uVar19 = uVar15 & 8;
      if ((int)pcVar12 < (int)pcStack_4c) {
        pcStack_4c = pcStack_4c + -(int)pcVar12;
        pcVar12 = pcStack_4c;
        if ((uVar15 & 9) != 0) goto code_r0x0ca4c5b6;
        do {
          (**(code **)(param_1 + 8))(param_1,0x20);
          pcVar12 = pcVar12 + -1;
        } while (pcVar12 != (char *)0x0);
        pcVar22 = pcStack_4c + (int)pcVar22;
        if (pcVar4 == (char *)0x0) goto code_r0x0ca4cb54;
        pcStack_4c = (char *)0x0;
code_r0x0ca4c5b8:
        pcVar22 = pcVar22 + 1;
        (**(code **)(param_1 + 8))(param_1);
code_r0x0ca4c5c2:
        if (uVar19 != 0) {
          if ((int)uStack_70 < 0) goto code_r0x0ca4c748;
          pcVar4 = pcVar22;
          if (uStack_54 == 0x10) goto code_r0x0ca4c892;
code_r0x0ca4c5e2:
          uStack_70 = uVar15 & 0x2000;
          uVar7 = (uint)abStack_3b[0];
          if (uStack_70 == 0) goto code_r0x0ca4c622;
code_r0x0ca4c5ec:
          pcVar11 = *(code **)(param_1 + 8);
          if (uVar7 < 0x61) {
            uStack_70 = 0x2000;
            goto code_r0x0ca4c624;
          }
          (*pcVar11)(param_1,uVar7 - 0x20);
          uStack_70 = 0x2000;
          goto code_r0x0ca4c62c;
        }
        if (uStack_54 == 0x10) goto code_r0x0ca4c740;
        pcVar4 = pcStack_4c;
        if (pcStack_4c == (char *)0x0) {
code_r0x0ca4d050:
          if (-1 < (int)uStack_70) goto code_r0x0ca4c954;
          pcStack_4c = (char *)0x0;
        }
        else {
          do {
            (**(code **)(param_1 + 8))(param_1,0x30);
            pcVar4 = pcVar4 + -1;
          } while (pcVar4 != (char *)0x0);
          pcVar22 = pcStack_4c + (int)pcVar22;
          pcStack_4c = (char *)0x0;
          if (-1 < (int)uStack_70) {
code_r0x0ca4c954:
            pcStack_4c = (char *)0x0;
            goto code_r0x0ca4c5e2;
          }
        }
      }
      else {
        if ((uVar15 & 9) != 0) {
          pcStack_4c = (char *)0x0;
code_r0x0ca4c5b6:
          if (pcVar4 != (char *)0x0) goto code_r0x0ca4c5b8;
          goto code_r0x0ca4c5c2;
        }
        if (pcVar4 != (char *)0x0) {
          pcStack_4c = (char *)0x0;
          goto code_r0x0ca4c5b8;
        }
code_r0x0ca4cb54:
        pcStack_4c = pcVar4;
        if (uStack_54 != 0x10) goto code_r0x0ca4d050;
code_r0x0ca4c740:
        pcVar4 = pcVar22;
        if (-1 < (int)uStack_70) {
code_r0x0ca4c892:
          (**(code **)(param_1 + 8))(param_1,0x30);
          pcVar22 = pcVar4 + 2;
          pcVar12 = pcStack_4c;
          if ((uVar15 & 0x2000) != 0) {
            (**(code **)(param_1 + 8))(param_1,0x58);
            if ((uVar19 == 0) && (pcStack_4c != (char *)0x0)) {
code_r0x0ca4cf86:
              do {
                (**(code **)(param_1 + 8))(param_1,0x30);
                pcVar12 = pcVar12 + -1;
              } while (pcVar12 != (char *)0x0);
              pcVar22 = pcStack_4c + (int)pcVar4 + 2;
              pcStack_4c = (char *)0x0;
              goto code_r0x0ca4c5e2;
            }
            uVar7 = (uint)abStack_3b[0];
            goto code_r0x0ca4c5ec;
          }
          (**(code **)(param_1 + 8))(param_1,0x78);
          if ((uVar19 == 0) && (pcStack_4c != (char *)0x0)) goto code_r0x0ca4cf86;
          uVar7 = (uint)abStack_3b[0];
code_r0x0ca4c622:
          uStack_70 = uVar15 & 0x2000;
          pcVar11 = *(code **)(param_1 + 8);
code_r0x0ca4c624:
          (*pcVar11)(param_1,uVar7);
code_r0x0ca4c62c:
          if (abStack_3b[0] != 0x31) {
            bStack_3c = bStack_3c & 0xef;
          }
          pcVar11 = *(code **)(param_1 + 8);
          pcVar4 = pcVar22 + 2;
          if ((int)pcVar16 < 1) {
            pcVar22 = pcVar22 + 1;
            if ((int)(uVar15 << 0x1b) < 0) {
              (*pcVar11)(param_1,0x2e);
              pcVar11 = *(code **)(param_1 + 8);
              pcVar22 = pcVar4;
            }
            if (uStack_54 == 10) {
              if (uStack_70 == 0) {
code_r0x0ca4c8f0:
                uVar5 = 0x65;
              }
              else {
code_r0x0ca4ca46:
                uVar5 = 0x45;
              }
            }
            else {
              if (uStack_70 == 0) goto code_r0x0ca4caf8;
code_r0x0ca4c66a:
              uVar5 = 0x50;
            }
          }
          else {
            (*pcVar11)(param_1,0x2e);
            uVar15 = 1;
            if (uStack_70 != 0) {
              do {
                uVar7 = (uint)abStack_3b[uVar15];
                pcVar22 = pcVar4 + 1;
                if (uVar7 < 0x61) {
                  if (pcStack_58 <= uVar15) {
                    uVar7 = 0x30;
                  }
                }
                else if (uVar15 < pcStack_58) {
                  uVar7 = uVar7 - 0x20;
                }
                else {
                  uVar7 = 0x30;
                }
                uVar15 = uVar15 + 1 & 0xff;
                (**(code **)(param_1 + 8))(param_1,uVar7);
                pcVar4 = pcVar22;
              } while ((int)uVar15 <= (int)pcVar16);
              pcVar11 = *(code **)(param_1 + 8);
              if (uStack_54 == 10) goto code_r0x0ca4ca46;
              goto code_r0x0ca4c66a;
            }
            do {
              if (uVar15 < pcStack_58) {
                bVar3 = abStack_3b[uVar15];
              }
              else {
                bVar3 = 0x30;
              }
              uVar15 = uVar15 + 1 & 0xff;
              (**(code **)(param_1 + 8))(param_1,bVar3);
              pcVar22 = pcVar4 + 1;
              pcVar4 = pcVar22;
            } while ((int)uVar15 <= (int)pcVar16);
            pcVar11 = *(code **)(param_1 + 8);
            if (uStack_54 == 10) goto code_r0x0ca4c8f0;
code_r0x0ca4caf8:
            uVar5 = 0x70;
          }
          (*pcVar11)(param_1,uVar5);
          pcStack_58 = pcVar22 + 2;
          if ((int)uVar9 < 0) {
code_r0x0ca4ca4a:
            uVar5 = 0x2d;
            pcStack_50 = (char *)-uVar9;
code_r0x0ca4ca52:
            (**(code **)(param_1 + 8))(param_1,uVar5);
            iVar2 = FUN_0ca4d35c(pcStack_50,(int)pcStack_50 >> 0x1f,&uStack_40,10);
            uVar9 = iVar2 - (int)&uStack_40 & 0xff;
            if ((uStack_54 == 10) && ((int)pcStack_50 < 10)) {
code_r0x0ca4ca7e:
              pcStack_58 = pcVar22 + 3;
              (**(code **)(param_1 + 8))(param_1,0x30);
            }
          }
          else {
            if (uVar9 != 0) {
              uVar5 = 0x2b;
              goto code_r0x0ca4ca52;
            }
            if ((int)((uint)bStack_3c << 0x1b) < 0) goto code_r0x0ca4ca4a;
            (**(code **)(param_1 + 8))(param_1,0x2b);
            iVar2 = FUN_0ca4d35c(0,0,&uStack_40,10);
            uVar9 = iVar2 - (int)&uStack_40 & 0xff;
            if (uStack_54 == 10) goto code_r0x0ca4ca7e;
          }
          if (uVar9 != 0) {
            puVar17 = (undefined1 *)((int)&uStack_40 + uVar9);
            uVar15 = uVar9 - 1 & 0xff;
            do {
              puVar17 = puVar17 + -1;
              (**(code **)(param_1 + 8))(param_1,*puVar17);
            } while ((undefined1 *)((int)&uStack_44 + (uVar9 - uVar15) + 3) != puVar17);
            pcStack_58 = pcStack_58 + uVar15 + 1;
          }
          goto LAB_0ca4c37e;
        }
      }
code_r0x0ca4c748:
      uVar7 = uVar9 & ~uVar7;
      pbVar20 = abStack_3b + (uVar9 - uVar7);
      while( true ) {
        pcVar4 = pcVar22;
        pcVar22 = pcVar4 + 1;
        uVar19 = uVar9 - uVar7;
        uVar7 = uVar7 - 1;
        if (uVar19 < pcStack_58) {
          bVar3 = *pbVar20;
        }
        else {
          bVar3 = 0x30;
        }
        pbVar20 = pbVar20 + 1;
        if ((int)(pcVar16 + uVar7) < 0 != SBORROW4(uVar7,-(int)pcVar16)) break;
        (**(code **)(param_1 + 8))(param_1);
        if (uVar7 == 0xffffffff) {
          (**(code **)(param_1 + 8))(param_1,0x2e);
          pcVar22 = pcVar4 + 2;
        }
      }
      if ((uVar9 == uVar7) &&
         ((0x35 < abStack_3b[0] ||
          ((abStack_3b[0] == 0x35 && (-1 < (int)((uint)bStack_3c << 0x1b))))))) {
        bVar3 = 0x31;
      }
      (**(code **)(param_1 + 8))(param_1,bVar3);
      pcStack_58 = pcVar22;
      if (((int)(uVar15 << 0x1b) < 0) && (uVar7 == 0xffffffff)) {
        (**(code **)(param_1 + 8))(param_1,0x2e);
        pcStack_58 = pcVar4 + 2;
      }
    }
    else {
      pcVar4 = (char *)0x2d;
      if ((bStack_3c & 0xc) == 0) goto code_r0x0ca4c53e;
      uVar7 = 0x2d;
code_r0x0ca4c9ce:
      if ((int)pcStack_4c < 5) {
        pcStack_4c = (char *)0x0;
      }
      else {
        pcVar16 = pcStack_4c + -4;
        pcStack_4c = pcVar16;
        if (-1 < (int)(uVar15 << 0x1c)) {
code_r0x0ca4c86a:
          do {
            (**(code **)(param_1 + 8))(param_1,0x20);
            pcVar16 = pcVar16 + -1;
          } while (pcVar16 != (char *)0x0);
          pcVar22 = pcStack_4c + (int)pcVar22;
          if (uVar7 == 0) {
            uVar19 = (uint)bStack_3c;
            pcStack_4c = (char *)0x0;
            goto code_r0x0ca4c9ee;
          }
          pcStack_4c = (char *)0x0;
        }
      }
      (**(code **)(param_1 + 8))(param_1,uVar7);
      uVar19 = (uint)bStack_3c;
      pcVar22 = pcVar22 + 1;
code_r0x0ca4c9ee:
      pcVar16 = (char *)0x2ccfd4dc;
      if ((uVar19 & 8) == 0) {
        cVar6 = 'i';
      }
      else {
        pcVar16 = (char *)0x2cc71b88;
        cVar6 = 'n';
      }
      pcVar4 = pcVar16;
      if ((uVar15 & 0x2000) == 0) {
        do {
          pcVar12 = pcVar4;
          (**(code **)(param_1 + 8))(param_1);
          pcVar4 = pcVar12 + 1;
        } while (pcVar12[1] != '\0');
      }
      else {
        do {
          pcVar12 = pcVar4;
          (**(code **)(param_1 + 8))(param_1,cVar6 + -0x20);
          cVar6 = pcVar12[1];
          pcVar4 = pcVar12 + 1;
        } while (cVar6 != '\0');
      }
      pcStack_58 = pcVar12 + (int)(pcVar22 + (1 - (int)pcVar16));
    }
    goto LAB_0ca4c37e;
  }
  uVar15 = uVar15 & 0xf5ff | 0x200;
  if (uVar7 != 0) goto LAB_0ca4c1d6;
  uVar7 = 0;
  if (param_1 == 0) goto LAB_0ca4c920;
LAB_0ca4c3a4:
  if ((uVar15 & 0x200) == 0) {
    if (uVar7 == 0) {
      puVar1 = (undefined4 *)*puStack_60;
      puStack_60 = puStack_60 + 1;
    }
    else {
      puVar1 = *(undefined4 **)(*(int *)(param_2 + 0xc) + (int)(pcStack_5c + 0x1fffffff) * 8);
      uVar7 = 0;
    }
    if ((int)(uVar15 << 0x15) < 0) {
      if ((uVar15 & 0x800) == 0) {
        puVar1 = (undefined4 *)((uint)puVar1 & 0xffff);
      }
      else {
        puVar1 = (undefined4 *)((uint)puVar1 & 0xff);
      }
      uVar7 = 0;
    }
  }
  else if (uVar7 == 0) {
    puVar1 = (undefined4 *)*puStack_60;
    puStack_60 = puStack_60 + 1;
  }
  else {
    puVar1 = *(undefined4 **)(*(int *)(param_2 + 0xc) + (int)(pcStack_5c + 0x1fffffff) * 8);
    uVar7 = 0;
  }
LAB_0ca4cc84:
  uVar19 = uVar15 & 0xfff9;
  pbVar18 = param_4 + 1;
  pbVar20 = pbVar18;
  switch(uVar9) {
  case 0x58:
    if ((int)(uVar15 << 0x1b) < 0) {
      uVar5 = 0x210;
      uVar19 = uVar19 | 0x6000;
    }
    else {
      uVar5 = 0x210;
    }
    break;
  default:
    (**(code **)(param_1 + 8))(param_1,0x25);
    (**(code **)(param_1 + 8))(param_1,uVar9);
    pbVar21 = pbVar18;
    pcVar22 = pcVar22 + 2;
    goto LAB_0ca4c0b2;
  case 0x6f:
    uVar5 = 8;
    break;
  case 0x70:
    bVar3 = *param_4;
    if (bVar3 == 0x56) {
      pbVar21 = param_4 + 2;
      uStack_44 = *(undefined4 *)puVar1[1];
      FUN_0ca4bfd4(param_1,*puVar1);
      param_4 = pbVar18;
      goto LAB_0ca4c0b2;
    }
    if (bVar3 < 0x57) {
      if (bVar3 == 0x42) {
        FUN_0ca4b140(param_1,uVar9 - 0x58,0,0,*puVar1,puVar1[1]);
        pbVar21 = param_4 + 2;
        param_4 = pbVar18;
        goto LAB_0ca4c0b2;
      }
      if (bVar3 == 0x53) goto code_r0x0ca4cdf2;
    }
    else if (bVar3 == 0x73) {
code_r0x0ca4cdf2:
      pbVar20 = param_4 + 2;
      param_4 = pbVar18;
    }
    uVar19 = uVar19 | 0x10;
code_r0x0ca4cdfe:
    uVar19 = uVar19 | 0x4000;
    goto code_r0x0ca4ccf8;
  case 0x75:
    uVar5 = 10;
    uVar19 = uVar15 & 0xffe9;
    break;
  case 0x78:
    if ((int)(uVar15 << 0x1b) < 0) goto code_r0x0ca4cdfe;
code_r0x0ca4ccf8:
    uVar5 = 0x10;
    pbVar18 = pbVar20;
  }
  uStack_54 = uVar19 & 0x100;
  if (((uStack_54 == 0) || (pcVar16 != (char *)0x0)) || (puVar1 != (undefined4 *)0x0 || uVar7 != 0))
  {
    iVar2 = FUN_0ca4d35c(puVar1,uVar7,&uStack_40,uVar5);
    uVar9 = iVar2 - (int)&uStack_40;
LAB_0ca4cee6:
    pcStack_50 = (char *)(uVar9 & 0xff);
    pcVar4 = pcStack_50;
    uVar15 = uVar19;
    if (((uStack_54 == 0) || (uVar15 = uVar19 & 0xfffffffe, (int)pcVar16 <= (int)pcStack_50)) ||
       (pcVar4 = (char *)((uint)pcVar16 & 0xff), (uVar19 & 0x4010) != 0x10)) goto LAB_0ca4cd26;
    uVar15 = uVar19 & 0xffffffee;
LAB_0ca4cf44:
    uVar9 = uVar15 & 0x1006;
    pbVar21 = pbVar18;
    if (uVar9 != 0) {
      uVar9 = 0;
      pcVar4 = (char *)((uint)(pcVar4 + 1) & 0xff);
    }
  }
  else {
    pcVar4 = (char *)0x0;
    uVar15 = uVar19 & 0xfffffffe;
    pcStack_50 = pcVar16;
LAB_0ca4cd26:
    if ((uVar15 & 0x10) == 0) goto LAB_0ca4cf44;
    pbVar21 = pbVar18;
    if (pcStack_50[(int)&uStack_44 + 3] == '0') {
      uVar9 = 0;
      uVar15 = uVar15 & 0xffff9fef;
    }
    else {
      uVar9 = 0x10;
      bVar23 = (uVar15 & 0x4000) == 0;
      if (bVar23) {
        pcVar4 = pcVar4 + 1;
      }
      bVar3 = (byte)pcVar4;
      if (!bVar23) {
        bVar3 = bVar3 + 2;
      }
      pcVar4 = (char *)(uint)bVar3;
    }
  }
  if ((uVar15 & 8) == 0) {
    if ((uVar15 & 1) != 0) {
      pcVar16 = pcStack_50;
      if ((int)pcStack_4c <= (int)pcVar4) goto LAB_0ca4cfdc;
      pcVar16 = pcStack_50 + ((int)pcStack_4c - (int)pcVar4);
      pcVar4 = (char *)((uint)pcStack_4c & 0xff);
    }
    if ((int)pcStack_4c <= (int)pcVar4) goto LAB_0ca4cfdc;
    uVar7 = (int)pcVar4 - (int)pcVar22;
    do {
      pcVar22 = pcVar22 + 1;
      (**(code **)(param_1 + 8))(param_1,0x20);
    } while ((int)((uint)(pcVar22 + (uVar7 & 0xff)) & 0xff) < (int)pcStack_4c);
    pcStack_4c = (char *)0x0;
  }
  else if ((int)pcVar4 < (int)pcStack_4c) {
    pcStack_4c = pcStack_4c + -(int)pcVar4;
  }
  else {
LAB_0ca4cfdc:
    pcStack_4c = (char *)0x0;
  }
  if (uVar9 == 0) {
    if ((uVar15 & 0x1006) != 0) {
      if ((uVar15 & 2) == 0) {
        uVar5 = 0x20;
      }
      else {
        uVar5 = 0x2b;
      }
      if ((uVar15 & 0x1000) != 0) {
        uVar5 = 0x2d;
      }
      (**(code **)(param_1 + 8))(param_1,uVar5);
      pcVar22 = pcVar22 + 1;
    }
  }
  else {
    (**(code **)(param_1 + 8))(param_1,0x30);
    if ((uVar15 & 0x4000) == 0) {
      pcVar22 = pcVar22 + 1;
    }
    else {
      if ((uVar15 & 0x2000) == 0) {
        uVar5 = 0x78;
      }
      else {
        uVar5 = 0x58;
      }
      (**(code **)(param_1 + 8))(param_1,uVar5);
      pcVar22 = pcVar22 + 2;
    }
  }
  pcVar4 = pcVar16;
  if ((int)pcStack_50 < (int)pcVar16) {
    do {
      pcVar4 = pcVar4 + -1;
      (**(code **)(param_1 + 8))(param_1,0x30);
    } while (pcVar4 != pcStack_50);
    pcVar22 = pcVar22 + ((int)pcVar16 - (int)pcVar4);
  }
  pcStack_58 = pcVar22;
  if (pcStack_50 != (char *)0x0) {
    puVar8 = (uint *)((int)&uStack_40 + (int)pcStack_50);
    do {
      puVar8 = (uint *)((int)puVar8 + -1);
      (**(code **)(param_1 + 8))(param_1,*(char *)puVar8);
    } while (&uStack_40 != puVar8);
    pcStack_58 = pcVar22 + ((uint)(pcStack_50 + -1) & 0xff) + 1;
  }
LAB_0ca4c37e:
  pcVar16 = pcStack_4c;
  pcVar22 = pcStack_58;
  if (pcStack_4c != (char *)0x0) {
    do {
      (**(code **)(param_1 + 8))(param_1,0x20);
      pcVar16 = pcVar16 + -1;
    } while (pcVar16 != (char *)0x0);
    pcVar22 = pcStack_4c + (int)pcStack_58;
  }
LAB_0ca4c0b2:
  bVar3 = *param_4;
joined_r0x0ca4c188:
  pbVar20 = pbVar21;
  if (bVar3 == 0) {
    return pcVar22;
  }
  goto LAB_0ca4c0ba;
}


