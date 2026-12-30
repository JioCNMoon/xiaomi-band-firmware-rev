// FUN_0c12ee58 @ 0xc12ee58  (thumb)

/* WARNING: Type propagation algorithm not settling */

char * FUN_0c12ee58(int param_1,int param_2,int param_3,byte *param_4,int *param_5)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  int iVar10;
  byte bVar11;
  uint uVar12;
  undefined8 *puVar13;
  char *pcVar14;
  int *piVar15;
  uint uVar16;
  char *pcVar17;
  undefined1 *puVar18;
  char *pcVar19;
  uint *puVar20;
  char *pcVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  char *pcVar25;
  undefined4 *puVar26;
  bool bVar27;
  char *pcStack_64;
  uint uStack_60;
  int *piStack_54;
  char *pcStack_50;
  char *pcStack_4c;
  undefined4 uStack_44;
  uint uStack_40;
  byte bStack_3c;
  byte abStack_3b [23];
  
  pbVar22 = param_4 + 1;
  bVar11 = *param_4;
  piStack_54 = param_5;
  if (bVar11 == 0) {
    return (char *)0x0;
  }
  pcVar25 = (char *)0x0;
  pcStack_50 = (char *)0x0;
LAB_0c12eea2:
  pbVar23 = pbVar22;
  if (bVar11 == 0x25) {
    uVar12 = (uint)param_4[1];
    pbVar23 = param_4 + 2;
    if (uVar12 == 0x25) goto LAB_0c12ee84;
    if (param_1 == 0) {
      uVar16 = 0;
      pcVar17 = (char *)0x0;
      pcVar21 = (char *)0x0;
      pbVar24 = pbVar23;
      do {
        pcVar1 = pcVar21;
        if (uVar16 < 0x40) {
          switch(uVar12) {
          default:
            if (uVar12 == 0x24) {
              if ((int)(uVar16 << 0x1a) < 0) {
                return pcVar25;
              }
LAB_0c12f480:
              if ((uVar16 & 0xffffff7e) != 0) {
                return pcVar25;
              }
              if (pcVar21 == (char *)0x0) {
                return pcVar25;
              }
              uVar16 = 0x20;
              pcVar1 = (char *)0x0;
              pcStack_50 = pcVar21;
            }
            else {
              uVar6 = uVar12 - 0x30 & 0xff;
              if (uVar6 < 10) {
LAB_0c12f254:
                uVar16 = uVar16 | 0x80;
                pcVar1 = (char *)(uVar6 + (int)pcVar21 * 10);
              }
              else {
LAB_0c12f326:
                if (uVar12 == 0x2a) {
                  if ((int)(uVar16 << 0x1a) < 0) {
                    uVar16 = uVar16 | 0x40;
                  }
                }
                else {
                  if (uVar12 != 0x2e) {
                    if ((uVar12 != 0x7a) && (uVar12 != 0x74)) {
                      if (uVar12 == 0x6a) goto LAB_0c12f5a8;
                      if ((uVar12 & 0xdf) != 0x4c) goto LAB_0c12f286;
                    }
                    goto LAB_0c12f348;
                  }
                  if ((int)(uVar16 << 0x17) < 0) {
                    return pcVar25;
                  }
                  uVar16 = uVar16 | 0x100;
                }
              }
            }
            break;
          case 0x23:
            uVar16 = uVar16 | 0x10;
            break;
          case 0x2b:
            uVar16 = uVar16 | 2;
          case 0x20:
            uVar16 = uVar16 | 4;
            break;
          case 0x2d:
            uVar16 = uVar16 | 8;
            break;
          case 0x30:
            uVar16 = uVar16 | 1;
          }
        }
        else if (uVar16 < 0x200) {
          if (uVar12 == 0x24) {
            if (-1 < (int)(uVar16 << 0x1a)) goto LAB_0c12f480;
            if (-1 < (int)(uVar16 << 0x19)) {
              return pcVar25;
            }
            if ((int)(uVar16 << 0x17) < 0) {
              pcVar21 = pcVar17;
            }
            if ((int)pcVar21 < 1) {
              return pcVar25;
            }
            if (param_3 < (int)pcVar21) {
              return pcVar25;
            }
            if ((int)pcVar25 < (int)pcVar21) {
              pcVar25 = pcVar21;
            }
            uVar16 = uVar16 & 0xffbf;
            *(char *)((int)pcVar21 + param_2 + -1) = '\x01';
          }
          else {
            uVar6 = uVar12 - 0x30 & 0xff;
            if (9 < uVar6) goto LAB_0c12f326;
            if (-1 < (int)(uVar16 << 0x17)) goto LAB_0c12f254;
            pcVar17 = (char *)(uVar6 + (int)pcVar17 * 10);
          }
        }
        else if ((uVar12 == 0x7a) || (uVar12 == 0x74)) {
LAB_0c12f3d2:
          if ((int)(uVar16 << 0x16) < 0) {
            uVar16 = uVar16 | 0x800;
          }
          else {
LAB_0c12f348:
            uVar16 = uVar16 | 0x200;
          }
          uVar16 = uVar16 & 0xfbff;
        }
        else if (uVar12 == 0x6a) {
LAB_0c12f5a8:
          uVar16 = uVar16 & 0xfbff | 0xa00;
        }
        else {
          if ((uVar12 & 0xdf) == 0x4c) goto LAB_0c12f3d2;
LAB_0c12f286:
          if (uVar12 != 0x68) goto LAB_0c12f03e;
          if ((int)(uVar16 << 0x15) < 0) {
            uVar16 = uVar16 | 0x800;
          }
          else {
            uVar16 = uVar16 | 0x400;
          }
          uVar16 = uVar16 & 0xfdff;
        }
        pbVar23 = pbVar24 + 1;
        uVar12 = (uint)*pbVar24;
        pcVar21 = pcVar1;
        pbVar24 = pbVar23;
      } while (uVar12 != 0);
    }
    else {
      pcVar17 = (char *)0x0;
      uVar16 = 0;
      pcVar1 = (char *)0x0;
      do {
        pcVar21 = pcVar1;
        if (uVar16 < 0x40) {
          switch(uVar12) {
          default:
            if (uVar12 != 0x24) {
              uVar6 = uVar12 - 0x30 & 0xff;
              if (9 < uVar6) goto LAB_0c12f2ba;
LAB_0c12eef4:
              pcVar21 = (char *)(uVar6 + (int)pcVar1 * 10);
              uVar12 = uVar16 | 0x80;
              goto LAB_0c12ef00;
            }
            if ((int)(uVar16 << 0x1a) < 0) {
              return pcVar25;
            }
LAB_0c12f2e2:
            if ((uVar16 & 0xffffff7e) != 0) {
              return pcVar25;
            }
            if (pcVar1 == (char *)0x0) {
              return pcVar25;
            }
            bVar11 = *pbVar23;
            uVar16 = 0x20;
            pcStack_50 = pcVar1;
            pcVar1 = (char *)0x0;
            break;
          case 0x23:
            bVar11 = *pbVar23;
            uVar16 = uVar16 | 0x10;
            break;
          case 0x2b:
            uVar16 = uVar16 | 2;
          case 0x20:
            bVar11 = *pbVar23;
            uVar16 = uVar16 | 4;
            break;
          case 0x2d:
            bVar11 = *pbVar23;
            uVar16 = uVar16 | 8;
            break;
          case 0x30:
            bVar11 = *pbVar23;
            uVar16 = uVar16 | 1;
          }
          goto joined_r0x0c12f2f8;
        }
        if (uVar16 < 0x200) {
          if (uVar12 == 0x24) {
            if (-1 < (int)(uVar16 << 0x1a)) goto LAB_0c12f2e2;
            if (-1 < (int)(uVar16 << 0x19)) {
              return pcVar25;
            }
            uVar12 = uVar16 & 0xffffffbf;
            if ((int)(uVar16 << 0x17) < 0) {
              if ((int)pcVar17 < 1) {
                return pcVar25;
              }
              if (param_3 < (int)pcVar17) {
                return pcVar25;
              }
              pcVar17 = *(char **)(*(int *)(param_2 + 0xc) + (int)(pcVar17 + 0x1fffffff) * 8);
            }
            else {
              if ((int)pcVar1 < 1) {
                return pcVar25;
              }
              if (param_3 < (int)pcVar1) {
                return pcVar25;
              }
              pcVar21 = *(char **)(*(int *)(param_2 + 0xc) + (int)(pcVar1 + 0x1fffffff) * 8);
            }
          }
          else {
            uVar6 = uVar12 - 0x30 & 0xff;
            if (uVar6 < 10) {
              if (-1 < (int)(uVar16 << 0x17)) goto LAB_0c12eef4;
              bVar11 = *pbVar23;
              pcVar17 = (char *)(uVar6 + (int)pcVar17 * 10);
              goto joined_r0x0c12f2f8;
            }
LAB_0c12f2ba:
            if (uVar12 == 0x2a) {
              if ((int)(uVar16 << 0x1a) < 0) {
                uVar12 = uVar16 | 0x40;
              }
              else {
                piVar15 = piStack_54 + 1;
                pcVar21 = (char *)*piStack_54;
                piStack_54 = piVar15;
                if ((int)(uVar16 << 0x17) < 0) {
                  pcVar17 = (char *)((uint)pcVar21 & ~((int)pcVar21 >> 0x1f));
                  pcVar21 = pcVar1;
                  uVar12 = uVar16;
                }
                else if ((int)pcVar21 < 0) {
                  pcVar21 = (char *)-(int)pcVar21;
                  uVar12 = uVar16 | 0x88;
                }
                else {
                  uVar12 = uVar16 | 0x80;
                }
              }
            }
            else {
              if (uVar12 != 0x2e) {
                if ((uVar12 != 0x7a) && (uVar12 != 0x74)) {
                  if (uVar12 == 0x6a) goto LAB_0c12f5ba;
                  if ((uVar12 & 0xdf) != 0x4c) goto LAB_0c12f038;
                }
                goto LAB_0c12f2dc;
              }
              if ((int)(uVar16 << 0x17) < 0) {
                return pcVar25;
              }
              uVar12 = uVar16 | 0x100;
            }
          }
LAB_0c12ef00:
          bVar11 = *pbVar23;
          uVar16 = uVar12;
          pcVar1 = pcVar21;
        }
        else if ((uVar12 == 0x7a) || (uVar12 == 0x74)) {
LAB_0c12f2a0:
          if ((int)(uVar16 << 0x16) < 0) {
            uVar16 = uVar16 | 0x800;
          }
          else {
LAB_0c12f2dc:
            uVar16 = uVar16 | 0x200;
          }
          bVar11 = *pbVar23;
          uVar16 = uVar16 & 0xfffffbff;
        }
        else if (uVar12 == 0x6a) {
LAB_0c12f5ba:
          bVar11 = *pbVar23;
          uVar16 = uVar16 & 0xfffffbff | 0xa00;
        }
        else {
          if ((uVar12 & 0xdf) == 0x4c) goto LAB_0c12f2a0;
LAB_0c12f038:
          pbVar24 = pbVar23;
          if (uVar12 != 0x68) goto LAB_0c12f03e;
          if ((int)(uVar16 << 0x15) < 0) {
            uVar16 = uVar16 | 0x800;
          }
          else {
            uVar16 = uVar16 | 0x400;
          }
          bVar11 = *pbVar23;
          uVar16 = uVar16 & 0xfffffdff;
        }
joined_r0x0c12f2f8:
        uVar12 = (uint)bVar11;
        pbVar23 = pbVar23 + 1;
      } while (uVar12 != 0);
    }
    uVar12 = 0;
    uVar6 = uVar16 & 0x20;
    pcVar21 = pcVar1;
    pbVar24 = pbVar23;
    goto LAB_0c12ef10;
  }
LAB_0c12ee84:
  pbVar22 = pbVar23 + 1;
  if (param_1 != 0) {
    pcVar25 = pcVar25 + 1;
    (**(code **)(param_1 + 8))(param_1);
  }
  goto LAB_0c12ee98;
LAB_0c12f03e:
  uVar6 = uVar16 & 0x20;
  if (uVar12 != 0x70) {
LAB_0c12ef10:
    if (uVar6 == 0) {
      if (param_1 == 0) {
LAB_0c12f564:
        pbVar22 = pbVar24 + 1;
        pbVar23 = pbVar24;
        goto LAB_0c12ee98;
      }
      iVar2 = 0;
      if (uVar12 - 0x45 < 3) goto LAB_0c12f07c;
LAB_0c12ef26:
      if (uVar12 - 0x65 < 3) goto LAB_0c12f084;
      if (uVar12 == 99) {
        if (iVar2 == 0) {
          pcVar17 = (char *)0x1;
          puVar20 = &uStack_40;
          uStack_40 = CONCAT31(uStack_40._1_3_,(char)*piStack_54);
          piStack_54 = piStack_54 + 1;
        }
        else {
          pcVar17 = (char *)0x1;
          puVar20 = &uStack_40;
          uStack_40 = CONCAT31(uStack_40._1_3_,
                               (char)*(undefined4 *)
                                      (*(int *)(param_2 + 0xc) + (int)(pcStack_50 + 0x1fffffff) * 8)
                              );
        }
joined_r0x0c12f374:
        pcStack_4c = pcVar21;
        if ((-1 < (int)(uVar16 << 0x1c)) && (pcVar1 = pcVar21, pcVar17 < pcVar21)) {
          do {
            pcVar1 = pcVar1 + -1;
            (**(code **)(param_1 + 8))(param_1,0x20);
          } while (pcVar17 < pcVar1);
          pcStack_4c = pcVar21 + -1;
          pcVar1 = pcVar17 + (1 - (int)pcVar21);
          if (pcStack_4c < pcVar17) {
            pcVar1 = (char *)0x0;
          }
          iVar2 = (int)pcStack_4c - (int)pcVar17;
          if (pcStack_4c < pcVar17) {
            iVar2 = 0;
          }
          pcStack_4c = pcStack_4c + (int)pcVar1;
          pcVar25 = pcVar25 + iVar2 + 1;
        }
        (**(code **)(param_1 + 0xc))(param_1,puVar20,pcVar17);
        pcVar25 = pcVar25 + (int)pcVar17;
        pbVar22 = pbVar24 + 1;
        pbVar23 = pbVar24;
        if (pcStack_4c < pcVar17) goto LAB_0c12ee98;
        pcStack_4c = pcStack_4c + -(int)pcVar17;
        goto LAB_0c12f436;
      }
      if ((uVar12 & 0xdf) == 0x53) {
        if (iVar2 == 0) {
          puVar20 = (uint *)*piStack_54;
          piStack_54 = piStack_54 + 1;
        }
        else {
          puVar20 = *(uint **)(*(int *)(param_2 + 0xc) + (int)(pcStack_50 + 0x1fffffff) * 8);
        }
        if (puVar20 == (uint *)0x0) {
          puVar20 = (uint *)0x2ccc083c;
        }
        if ((uVar16 & 0x100) == 0) {
          pcVar17 = (char *)0xffffffff;
        }
        pcVar17 = (char *)FUN_0c130b08(puVar20,pcVar17);
        goto joined_r0x0c12f374;
      }
      if ((uVar12 != 100) && (uVar12 != 0x69)) {
        if ((uVar16 & 0xa00) != 0xa00) goto LAB_0c12f304;
        if (iVar2 == 0) {
          puVar9 = (undefined4 *)((int)piStack_54 + 7U & 0xfffffff8);
          iVar2 = puVar9[1];
          puVar26 = (undefined4 *)*puVar9;
          piStack_54 = puVar9 + 2;
        }
        else {
          puVar26 = *(undefined4 **)(*(int *)(param_2 + 0xc) + (int)(pcStack_50 + 0x1fffffff) * 8);
          iVar2 = *(int *)(*(int *)(param_2 + 0xc) + (int)(pcStack_50 + 0x1fffffff) * 8 + 4);
        }
        goto LAB_0c12ef74;
      }
      if ((uVar16 & 0xa00) == 0xa00) {
        if (iVar2 == 0) {
          piVar15 = (int *)((int)piStack_54 + 7U & 0xfffffff8);
          iVar10 = piVar15[1];
          iVar2 = *piVar15;
          piStack_54 = piVar15 + 2;
        }
        else {
          iVar2 = *(int *)(*(int *)(param_2 + 0xc) + (int)(pcStack_50 + 0x1fffffff) * 8);
          iVar10 = *(int *)(*(int *)(param_2 + 0xc) + (int)(pcStack_50 + 0x1fffffff) * 8 + 4);
        }
      }
      else if ((int)(uVar16 << 0x16) < 0) {
        if (iVar2 == 0) {
          iVar2 = *piStack_54;
          iVar10 = iVar2 >> 0x1f;
          piStack_54 = piStack_54 + 1;
        }
        else {
          iVar2 = *(int *)(*(int *)(param_2 + 0xc) + (int)(pcStack_50 + 0x1fffffff) * 8);
          iVar10 = iVar2 >> 0x1f;
        }
      }
      else {
        if (iVar2 == 0) {
          iVar2 = *piStack_54;
          piStack_54 = piStack_54 + 1;
        }
        else {
          iVar2 = *(int *)(*(int *)(param_2 + 0xc) + (int)(pcStack_50 + 0x1fffffff) * 8);
        }
        iVar10 = iVar2 >> 0x1f;
        if ((int)(uVar16 << 0x15) < 0) {
          if ((int)(uVar16 << 0x14) < 0) {
            iVar10 = iVar2 << 0x18;
            iVar2 = (int)(char)iVar2;
          }
          else {
            iVar10 = iVar2 << 0x10;
            iVar2 = (int)(short)iVar2;
          }
          iVar10 = iVar10 >> 0x1f;
        }
      }
      pbVar22 = pbVar24 + 1;
      uStack_60 = uVar16 & 0xffffefef;
      pcVar1 = pcVar17;
      if (iVar10 < 0) {
        bVar27 = iVar2 != 0;
        iVar2 = -iVar2;
        uStack_60 = uVar16 & 0xefef | 0x1000;
        pcStack_4c = (char *)(uVar16 & 0x100);
        iVar10 = -iVar10 - (uint)bVar27;
LAB_0c12fccc:
        iVar2 = FUN_0c12ff00(iVar2,iVar10,&uStack_40,10);
        uVar12 = iVar2 - (int)&uStack_40;
        goto LAB_0c12fa76;
      }
      if ((uVar16 & 0x100) == 0) {
        pcStack_4c = (char *)0x0;
        goto LAB_0c12fccc;
      }
      if ((pcVar17 != (char *)0x0) || (iVar2 != 0 || iVar10 != 0)) {
        pcStack_4c = (char *)0x100;
        goto LAB_0c12fccc;
      }
      uStack_60 = uVar16 & 0xffffefee;
      pcVar14 = (char *)0x0;
      goto LAB_0c12faac;
    }
LAB_0c12f058:
    if ((int)pcStack_50 < 1) {
      return pcVar25;
    }
    if (param_3 < (int)pcStack_50) {
      return pcVar25;
    }
    if (param_1 == 0) {
      if (uVar12 < 0x76) {
        if (uVar12 < 100) {
          if (uVar12 < 0x48) {
            if (0x44 < uVar12) goto LAB_0c12f904;
          }
          else if (uVar12 == 99) {
            pcStack_50[param_2 + -1] = '\x01';
          }
        }
        else {
          uVar6 = 1 << (uVar12 - 100 & 0xff);
          if ((uVar6 & 0x21021) == 0) {
            if ((uVar6 & 0xe) == 0) {
              if (uVar12 == 0x73) {
                pcStack_50[param_2 + -1] = '\x05';
              }
            }
            else {
LAB_0c12f904:
              pcStack_50[param_2 + -1] = '\x04';
            }
          }
          else if ((int)(uVar16 << 0x16) < 0) {
            bVar27 = -1 < (int)(uVar16 << 0x14);
            if (bVar27) {
              uVar6 = 2;
            }
            cVar4 = (char)uVar6;
            if (!bVar27) {
              cVar4 = '\x03';
            }
            pcStack_50[param_2 + -1] = cVar4;
          }
          else {
            pcStack_50[param_2 + -1] = '\x01';
          }
        }
      }
      if ((int)pcVar25 < (int)pcStack_50) {
        pcVar25 = pcStack_50;
      }
      pbVar22 = pbVar24 + 1;
      pbVar23 = pbVar24;
      goto LAB_0c12ee98;
    }
    iVar2 = 0x20;
    if (2 < uVar12 - 0x45) goto LAB_0c12ef26;
LAB_0c12f07c:
    uVar16 = uVar16 | 0x2000;
    uVar12 = uVar12 + 0x20 & 0xff;
LAB_0c12f084:
    if ((int)(uVar16 << 0x17) < 0) {
      pcVar1 = (char *)((uint)pcVar17 & 0xff);
    }
    else {
      pcVar1 = (char *)0x6;
      pcVar17 = pcVar1;
    }
    if (uVar12 == 0x65) {
      pcVar14 = (char *)((uint)(pcVar1 + 1) & 0xff);
      if ((char *)0xe < pcVar14) {
        pcVar14 = (char *)0xf;
      }
      pcVar1 = (char *)0x0;
      uVar16 = uVar16 | 0x4000;
    }
    else if (uVar12 == 0x66) {
      pcVar14 = (char *)0xf;
      uVar16 = uVar16 | 0x8000;
    }
    else {
      pcVar14 = pcVar1;
      if ((char *)0xe < pcVar1) {
        pcVar14 = (char *)0xf;
      }
      pcVar1 = (char *)0x0;
    }
    if ((int)(uVar16 << 0x1a) < 0) {
      uVar3 = (undefined4)*(undefined8 *)(*(int *)(param_2 + 0xc) + (int)pcStack_50 * 8 + -8);
    }
    else {
      puVar13 = (undefined8 *)((int)piStack_54 + 7U & 0xfffffff8);
      uVar3 = (undefined4)*puVar13;
      piStack_54 = (int *)(puVar13 + 1);
    }
    bVar11 = FUN_0c12ff80(uVar3,&uStack_40,pcVar14,pcVar1);
    uVar12 = uStack_40;
    uVar7 = (uint)bStack_3c;
    uVar6 = uVar7 & 1;
    if ((bStack_3c & 1) == 0) {
      pcVar1 = (char *)(uVar7 & 0xc);
      if ((int)(uVar16 << 0x1e) < 0) {
        if ((bStack_3c & 0xc) != 0) {
          uVar6 = 0x2b;
          goto LAB_0c12f4be;
        }
        pcVar1 = (char *)0x2b;
      }
      else if ((uVar16 & 4) == 0) {
        if ((bStack_3c & 0xc) != 0) {
          if ((int)pcVar21 < 4) {
            pcStack_4c = (char *)0x0;
          }
          else {
            pcVar21 = pcVar21 + -3;
            pcStack_4c = pcVar21;
            if (-1 < (int)(uVar16 << 0x1c)) goto LAB_0c12f8a2;
          }
          goto LAB_0c12f4d8;
        }
      }
      else {
        if ((bStack_3c & 0xc) != 0) {
          uVar6 = 0x20;
          goto LAB_0c12f4be;
        }
        pcVar1 = (char *)0x20;
      }
LAB_0c12f0e2:
      pcVar14 = (char *)(uint)bVar11;
      sVar5 = (short)uVar16;
      uVar6 = (int)uStack_40 >> 0x1f;
      pcStack_64 = pcVar14;
      if (uVar16 < 0x4000) {
        pcVar19 = pcVar14;
        if (pcVar14 == (char *)0x0) {
          pcVar17 = (char *)0xffffffff;
        }
        else {
          pcVar8 = pcVar14 + (int)abStack_3b;
          do {
            pcVar8 = pcVar8 + -1;
            pcVar17 = pcVar19 + -1;
            if (*pcVar8 != '0') {
              pcStack_64 = (char *)((uint)pcVar19 & 0xff);
              goto LAB_0c12f77c;
            }
            pcVar19 = pcVar17;
          } while (((uint)pcVar17 & 0xff) != 0);
          pcVar17 = (char *)0xffffffff;
          pcVar19 = (char *)0x0;
          pcStack_64 = (char *)0x0;
        }
LAB_0c12f77c:
        if (((int)(uStack_40 + 4) < 0 == SCARRY4(uStack_40,4)) && ((int)uStack_40 < (int)pcVar14)) {
          uVar16 = uVar16 | 0x8000;
          sVar5 = (short)uVar16;
          if (((int)uStack_40 < 0) || ((int)uStack_40 < (int)pcVar19)) {
            pcVar17 = pcVar19 + -(uStack_40 + 1);
          }
          else {
            pcVar17 = (char *)0x0;
          }
          goto LAB_0c12f0f6;
        }
        pcVar14 = (char *)0x5;
      }
      else if (sVar5 < 0) {
LAB_0c12f0f6:
        pcVar14 = (char *)((uStack_40 & ~uVar6) + 1);
      }
      else {
        pcVar14 = (char *)0x5;
      }
      if (pcVar1 != (char *)0x0) {
        pcVar14 = pcVar14 + 1;
      }
      if (pcVar17 == (char *)0x0) {
        if ((int)(uVar16 << 0x1b) < 0) {
          pcVar14 = pcVar14 + 1;
        }
      }
      else {
        pcVar14 = pcVar14 + (int)(pcVar17 + 1);
      }
      pcStack_4c = pcVar1;
      if ((int)pcVar14 < (int)pcVar21) {
        pcStack_4c = pcVar21 + -(int)pcVar14;
        pcVar21 = pcStack_4c;
        if ((uVar16 & 9) == 0) {
          do {
            (**(code **)(param_1 + 8))(param_1,0x20);
            pcVar21 = pcVar21 + -1;
          } while (pcVar21 != (char *)0x0);
          pcVar25 = pcStack_4c + (int)pcVar25;
          pcStack_4c = pcVar1;
          if (pcVar1 == (char *)0x0) goto LAB_0c12f13a;
          pcStack_4c = (char *)0x0;
LAB_0c12f124:
          (**(code **)(param_1 + 8))(param_1);
          pcVar25 = pcVar25 + 1;
          if (((uVar16 & 8) != 0) || (pcVar1 = pcStack_4c, pcStack_4c == (char *)0x0))
          goto LAB_0c12f13a;
        }
        else {
          if (pcVar1 != (char *)0x0) goto LAB_0c12f124;
          pcVar1 = pcStack_4c;
          if ((int)(uVar16 << 0x1c) < 0) goto LAB_0c12f13a;
        }
        do {
          (**(code **)(param_1 + 8))(param_1,0x30);
          pcStack_4c = pcStack_4c + -1;
        } while (pcStack_4c != (char *)0x0);
        pcVar25 = pcVar25 + (int)pcVar1;
        pcStack_4c = (char *)0x0;
      }
      else if ((uVar16 & 9) == 0) {
        if (pcVar1 != (char *)0x0) {
          pcStack_4c = (char *)0x0;
          goto LAB_0c12f124;
        }
      }
      else if (pcVar1 != (char *)0x0) {
        pcStack_4c = (char *)0x0;
        goto LAB_0c12f124;
      }
LAB_0c12f13a:
      if (sVar5 < 0) {
        uVar6 = uVar12 & ~uVar6;
        pbVar22 = abStack_3b + (uVar12 - uVar6);
        while( true ) {
          pcVar1 = pcVar25;
          pcVar25 = (char *)(uVar12 - uVar6);
          uVar6 = uVar6 - 1;
          if (pcVar25 < pcStack_64) {
            bVar11 = *pbVar22;
          }
          else {
            bVar11 = 0x30;
          }
          pcVar25 = pcVar1 + 1;
          pbVar22 = pbVar22 + 1;
          if ((int)uVar6 < -(int)pcVar17) break;
          (**(code **)(param_1 + 8))(param_1);
          if (uVar6 == 0xffffffff) {
            (**(code **)(param_1 + 8))(param_1,0x2e);
            pcVar25 = pcVar1 + 2;
          }
        }
        if ((uVar12 == uVar6) &&
           ((0x35 < abStack_3b[0] ||
            ((abStack_3b[0] == 0x35 && (-1 < (int)((uint)bStack_3c << 0x1b))))))) {
          bVar11 = 0x31;
        }
        (**(code **)(param_1 + 8))(param_1,bVar11);
        pbVar22 = pbVar24 + 1;
        if (((int)(uVar16 << 0x1b) < 0) && (uVar6 == 0xffffffff)) {
          pcVar25 = pcVar1 + 2;
          (**(code **)(param_1 + 8))(param_1,0x2e);
        }
      }
      else {
        if (abStack_3b[0] != 0x31) {
          bStack_3c = bStack_3c & 0xef;
        }
        (**(code **)(param_1 + 8))(param_1);
        if ((int)pcVar17 < 1) {
          if ((int)(uVar16 << 0x1b) < 0) {
            pcVar25 = pcVar25 + 2;
            (**(code **)(param_1 + 8))(param_1,0x2e);
          }
          else {
            pcVar25 = pcVar25 + 1;
          }
        }
        else {
          pcVar1 = (char *)0x1;
          (**(code **)(param_1 + 8))(param_1,0x2e);
          pcVar25 = pcVar25 + 2;
          do {
            while( true ) {
              pcVar25 = pcVar25 + 1;
              if (pcStack_64 <= pcVar1) break;
              pbVar22 = abStack_3b + (int)pcVar1;
              pcVar1 = (char *)((uint)(pcVar1 + 1) & 0xff);
              (**(code **)(param_1 + 8))(param_1,*pbVar22);
              if ((int)pcVar17 < (int)pcVar1) goto LAB_0c12f16a;
            }
            pcVar1 = (char *)((uint)(pcVar1 + 1) & 0xff);
            (**(code **)(param_1 + 8))(param_1,0x30);
          } while ((int)pcVar1 <= (int)pcVar17);
        }
LAB_0c12f16a:
        if ((uVar16 & 0x2000) == 0) {
          uVar3 = 0x65;
        }
        else {
          uVar3 = 0x45;
        }
        (**(code **)(param_1 + 8))(param_1,uVar3);
        if ((int)uVar12 < 0) {
LAB_0c12f18e:
          uVar3 = 0x2d;
          uVar12 = -uVar12;
LAB_0c12f194:
          (**(code **)(param_1 + 8))(param_1,uVar3);
          iVar2 = FUN_0c12ff00(uVar12,(int)uVar12 >> 0x1f,&uStack_40,10);
          uVar16 = iVar2 - (int)&uStack_40 & 0xff;
          if ((int)uVar12 < 10) goto LAB_0c12f73e;
          pcVar25 = pcVar25 + 2;
        }
        else {
          if (uVar12 != 0) {
            uVar3 = 0x2b;
            goto LAB_0c12f194;
          }
          if ((int)((uint)bStack_3c << 0x1b) < 0) goto LAB_0c12f18e;
          (**(code **)(param_1 + 8))(param_1,0x2b);
          iVar2 = FUN_0c12ff00(0,0,&uStack_40,10);
          uVar16 = iVar2 - (int)&uStack_40 & 0xff;
LAB_0c12f73e:
          pcVar25 = pcVar25 + 3;
          (**(code **)(param_1 + 8))(param_1,0x30);
        }
        pbVar22 = pbVar24 + 1;
        if (uVar16 != 0) {
          puVar18 = (undefined1 *)((int)&uStack_40 + uVar16);
          uVar12 = uVar16 - 1 & 0xff;
          do {
            puVar18 = puVar18 + -1;
            (**(code **)(param_1 + 8))(param_1,*puVar18);
          } while ((undefined1 *)((int)&uStack_44 + (uVar16 - uVar12) + 3) != puVar18);
          pcVar25 = pcVar25 + uVar12 + 1;
        }
      }
    }
    else {
      pcVar1 = (char *)0x2d;
      if ((bStack_3c & 0xc) == 0) goto LAB_0c12f0e2;
      uVar6 = 0x2d;
LAB_0c12f4be:
      if ((int)pcVar21 < 5) {
        pcStack_4c = (char *)0x0;
      }
      else {
        pcVar21 = pcVar21 + -4;
        pcStack_4c = pcVar21;
        if (-1 < (int)(uVar16 << 0x1c)) {
LAB_0c12f8a2:
          do {
            (**(code **)(param_1 + 8))(param_1,0x20);
            pcVar21 = pcVar21 + -1;
          } while (pcVar21 != (char *)0x0);
          pcVar25 = pcStack_4c + (int)pcVar25;
          if (uVar6 == 0) {
            uVar7 = (uint)bStack_3c;
            pcStack_4c = (char *)0x0;
            goto LAB_0c12f4d8;
          }
          pcStack_4c = (char *)0x0;
        }
      }
      (**(code **)(param_1 + 8))(param_1,uVar6);
      uVar7 = (uint)bStack_3c;
      pcVar25 = pcVar25 + 1;
LAB_0c12f4d8:
      if ((int)(uVar7 << 0x1c) < 0) {
        pcVar17 = (char *)0x2cb2a2c8;
        cVar4 = 'n';
      }
      else {
        pcVar17 = (char *)0x2cb2a2cc;
        cVar4 = 'i';
      }
      pbVar22 = pbVar24 + 1;
      pcVar1 = pcVar17;
      if ((uVar16 & 0x2000) == 0) {
        do {
          pcVar21 = pcVar1;
          (**(code **)(param_1 + 8))(param_1);
          pcVar1 = pcVar21 + 1;
        } while (pcVar21[1] != '\0');
      }
      else {
        do {
          pcVar21 = pcVar1;
          (**(code **)(param_1 + 8))(param_1,cVar4 + -0x20);
          cVar4 = pcVar21[1];
          pcVar1 = pcVar21 + 1;
        } while (cVar4 != '\0');
      }
      pcVar25 = pcVar21 + (int)(pcVar25 + (1 - (int)pcVar17));
    }
    goto LAB_0c12f436;
  }
  uVar16 = uVar16 & 0xfffff5ff | 0x200;
  if (uVar6 != 0) goto LAB_0c12f058;
  iVar2 = 0;
  if (param_1 == 0) goto LAB_0c12f564;
LAB_0c12f304:
  if ((uVar16 & 0x200) == 0) {
    if (iVar2 == 0) {
      puVar26 = (undefined4 *)*piStack_54;
      piStack_54 = piStack_54 + 1;
    }
    else {
      puVar26 = *(undefined4 **)(*(int *)(param_2 + 0xc) + (int)(pcStack_50 + 0x1fffffff) * 8);
      iVar2 = 0;
    }
    if ((int)(uVar16 << 0x15) < 0) {
      if ((uVar16 & 0x800) == 0) {
        puVar26 = (undefined4 *)((uint)puVar26 & 0xffff);
      }
      else {
        puVar26 = (undefined4 *)((uint)puVar26 & 0xff);
      }
      iVar2 = 0;
    }
  }
  else if (iVar2 == 0) {
    puVar26 = (undefined4 *)*piStack_54;
    piStack_54 = piStack_54 + 1;
  }
  else {
    puVar26 = *(undefined4 **)(*(int *)(param_2 + 0xc) + (int)(pcStack_50 + 0x1fffffff) * 8);
    iVar2 = 0;
  }
LAB_0c12ef74:
  uStack_60 = uVar16 & 0xfff9;
  pbVar23 = pbVar24 + 1;
  pbVar22 = pbVar23;
  switch(uVar12) {
  case 0x58:
    if ((int)(uVar16 << 0x1b) < 0) {
      uStack_60 = uStack_60 | 0x6000;
      uVar3 = 0x210;
    }
    else {
      uVar3 = 0x210;
    }
    break;
  default:
    (**(code **)(param_1 + 8))(param_1,0x25);
    (**(code **)(param_1 + 8))(param_1,uVar12);
    pcVar25 = pcVar25 + 2;
    pbVar23 = pbVar24;
    goto LAB_0c12ee98;
  case 0x6f:
    uVar3 = 8;
    break;
  case 0x70:
    bVar11 = *pbVar24;
    if (bVar11 == 0x56) {
      uStack_44 = *(undefined4 *)puVar26[1];
      pbVar22 = pbVar24 + 2;
      FUN_0c12edbc(param_1,*puVar26);
      goto LAB_0c12ee98;
    }
    if (bVar11 < 0x57) {
      if (bVar11 == 0x42) {
        FUN_0c12dc3c(param_1,*puVar26,puVar26[1]);
        pbVar22 = pbVar24 + 2;
        goto LAB_0c12ee98;
      }
      if (bVar11 == 0x53) goto code_r0x0c12fa2e;
    }
    else if (bVar11 == 0x73) {
code_r0x0c12fa2e:
      pbVar22 = pbVar24 + 2;
      pbVar24 = pbVar23;
      pbVar23 = pbVar22;
    }
    uStack_60 = uStack_60 | 0x10;
code_r0x0c12fa3e:
    uStack_60 = uStack_60 | 0x4000;
    goto code_r0x0c12f922;
  case 0x75:
    uStack_60 = uVar16 & 0xffe9;
    uVar3 = 10;
    break;
  case 0x78:
    if ((int)(uVar16 << 0x1b) < 0) goto code_r0x0c12fa3e;
code_r0x0c12f922:
    uVar3 = 0x10;
    pbVar22 = pbVar23;
  }
  pcStack_4c = (char *)(uStack_60 & 0x100);
  pcVar1 = pcVar17;
  if (((pcStack_4c == (char *)0x0) || (pcVar17 != (char *)0x0)) ||
     (puVar26 != (undefined4 *)0x0 || iVar2 != 0)) {
    iVar2 = FUN_0c12ff00(puVar26,iVar2,&uStack_40,uVar3);
    uVar12 = iVar2 - (int)&uStack_40;
LAB_0c12fa76:
    pcVar17 = (char *)(uVar12 & 0xff);
    pcVar14 = pcVar17;
    uVar12 = uStack_60;
    if (((pcStack_4c == (char *)0x0) || (uVar12 = uStack_60 & 0xfffe, (int)pcVar1 <= (int)pcVar17))
       || (pcVar14 = (char *)((uint)pcVar1 & 0xff), (uStack_60 & 0x4010) != 0x10))
    goto LAB_0c12f952;
    uStack_60 = uStack_60 & 0xffee;
LAB_0c12faac:
    uVar12 = uStack_60 & 0x1006;
    if (uVar12 != 0) {
      uVar12 = 0;
      pcVar14 = (char *)((uint)(pcVar14 + 1) & 0xff);
    }
  }
  else {
    pcVar14 = (char *)0x0;
    uVar12 = uStack_60 & 0xfffe;
LAB_0c12f952:
    uStack_60 = uVar12;
    if (-1 < (int)(uStack_60 << 0x1b)) goto LAB_0c12faac;
    if ((pcVar17 + (int)register0x00000054)[-0x41] == '0') {
      uStack_60 = uStack_60 & 0xffff9fef;
      uVar12 = 0;
    }
    else {
      bVar27 = -1 < (int)(uStack_60 << 0x11);
      uVar12 = 0x10;
      if (bVar27) {
        pcVar14 = pcVar14 + 1;
      }
      bVar11 = (byte)pcVar14;
      if (!bVar27) {
        bVar11 = bVar11 + 2;
      }
      pcVar14 = (char *)(uint)bVar11;
    }
  }
  if ((uStack_60 & 8) == 0) {
    if ((int)(uStack_60 << 0x1f) < 0) {
      pcVar1 = pcVar17;
      if ((int)pcVar21 <= (int)pcVar14) goto LAB_0c12fb48;
      pcVar1 = pcVar17 + ((int)pcVar21 - (int)pcVar14);
      pcVar14 = (char *)((uint)pcVar21 & 0xff);
    }
    if ((int)pcVar21 <= (int)pcVar14) goto LAB_0c12fb48;
    uVar16 = (int)pcVar14 - (int)pcVar25;
    do {
      pcVar25 = pcVar25 + 1;
      (**(code **)(param_1 + 8))(param_1,0x20);
    } while ((int)((uint)(pcVar25 + (uVar16 & 0xff)) & 0xff) < (int)pcVar21);
    pcStack_4c = (char *)0x0;
  }
  else if ((int)pcVar14 < (int)pcVar21) {
    pcStack_4c = pcVar21 + -(int)pcVar14;
  }
  else {
LAB_0c12fb48:
    pcStack_4c = (char *)0x0;
  }
  if (uVar12 == 0) {
    if ((uStack_60 & 0x1006) != 0) {
      if ((uStack_60 & 2) == 0) {
        uVar3 = 0x20;
      }
      else {
        uVar3 = 0x2b;
      }
      if ((uStack_60 & 0x1000) != 0) {
        uVar3 = 0x2d;
      }
      pcVar25 = pcVar25 + 1;
      (**(code **)(param_1 + 8))(param_1,uVar3);
    }
  }
  else {
    (**(code **)(param_1 + 8))(param_1,0x30);
    if ((uStack_60 & 0x4000) == 0) {
      pcVar25 = pcVar25 + 1;
    }
    else {
      if ((uStack_60 & 0x2000) == 0) {
        uVar3 = 0x78;
      }
      else {
        uVar3 = 0x58;
      }
      pcVar25 = pcVar25 + 2;
      (**(code **)(param_1 + 8))(param_1,uVar3);
    }
  }
  pcVar21 = pcVar1;
  if ((int)pcVar17 < (int)pcVar1) {
    do {
      pcVar21 = pcVar21 + -1;
      (**(code **)(param_1 + 8))(param_1,0x30);
    } while (pcVar21 != pcVar17);
    pcVar25 = pcVar25 + ((int)pcVar1 - (int)pcVar21);
  }
  if (pcVar17 != (char *)0x0) {
    puVar20 = (uint *)((int)&uStack_40 + (int)pcVar17);
    do {
      puVar20 = (uint *)((int)puVar20 + -1);
      (**(code **)(param_1 + 8))(param_1,*(char *)puVar20);
    } while (&uStack_40 != puVar20);
    pcVar25 = pcVar25 + ((uint)(pcVar17 + -1) & 0xff) + 1;
  }
LAB_0c12f436:
  pcVar17 = pcStack_4c;
  pbVar23 = pbVar24;
  if (pcStack_4c != (char *)0x0) {
    do {
      (**(code **)(param_1 + 8))(param_1,0x20);
      pcVar17 = pcVar17 + -1;
    } while (pcVar17 != (char *)0x0);
    pcVar25 = pcStack_4c + (int)pcVar25;
  }
LAB_0c12ee98:
  bVar11 = *pbVar23;
  param_4 = pbVar23;
  if (bVar11 == 0) {
    return pcVar25;
  }
  goto LAB_0c12eea2;
}


