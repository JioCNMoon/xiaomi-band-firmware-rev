// FUN_0c202368 @ 0xc202368  (thumb)

undefined4
FUN_0c202368(int *param_1,uint param_2,int param_3,byte *param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  byte *pbVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  ushort uVar10;
  undefined8 uVar11;
  byte *apbStack_44 [2];
  byte *pbStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  int iStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  iVar8 = *param_1;
  uStack_28 = 0;
  uStack_24 = 0;
  iStack_30 = 0;
  iStack_2c = 0x20;
  apbStack_44[0] = param_4;
  iStack_38 = iVar8;
  puVar2 = (undefined4 *)
           (*(code *)**(undefined4 **)(iVar8 + 0x10))(*(undefined4 **)(iVar8 + 0x10) + 4,0x31);
  if (puVar2 == (undefined4 *)0x0) {
    iVar7 = *(int *)(iVar8 + 0x10);
    if (*(char *)(iVar7 + 0x88) == '\0') {
      *(undefined1 *)(iVar7 + 0x88) = 1;
      FUN_0c1cfd50(iVar8,0x2cb4f760);
      *(undefined1 *)(iVar7 + 0x88) = 0;
      if (*(code **)(iVar7 + 0xdc) == (code *)0x0) {
LAB_0c2029c6:
        iVar7 = *(int *)(iVar8 + 0x10);
      }
      else {
        (**(code **)(iVar7 + 0xdc))(iVar8);
        iVar7 = *(int *)(iVar8 + 0x10);
      }
    }
  }
  else {
    puVar2[2] = 0;
    puVar2[3] = 0;
    *puVar2 = 1;
    puVar2[1] = 0x20;
    pbVar5 = (byte *)param_1[0xf];
    pbVar4 = apbStack_44[0];
    puStack_34 = puVar2;
    if (apbStack_44[0] < pbVar5) {
      if (param_2 != 0x60) {
LAB_0c202408:
        do {
          puVar2 = puStack_34;
          iVar8 = iStack_38;
          pbVar1 = apbStack_44[0];
          bVar9 = *apbStack_44[0];
          uVar6 = (uint)bVar9;
          uVar10 = (ushort)bVar9;
          if (0x1f < uVar6) {
            pbVar4 = apbStack_44[0] + 1;
            if (param_2 == uVar6) goto LAB_0c2027e6;
            if (uVar6 == 0x24) {
              apbStack_44[0] = pbVar4;
              if (iStack_30 < iStack_2c) {
                if (uStack_28 != 0) {
                  uVar10 = (ushort)bVar9;
                  goto LAB_0c202564;
                }
                goto LAB_0c2023f4;
              }
              goto LAB_0c20262c;
            }
            if (uVar6 != 0x5c) {
              if (uVar6 < 0x80) goto LAB_0c2023dc;
              apbStack_44[0] = pbVar4;
              uVar3 = FUN_0c21a42c(pbVar1,6,&pbStack_3c);
              if (uVar3 < 0x110000) {
                apbStack_44[0] = pbStack_3c;
LAB_0c20260e:
                if (uVar3 < 0x10000) {
                  uVar6 = uVar3;
                  if (iStack_30 < iStack_2c) {
                    if (uStack_28 != 0) {
LAB_0c2026aa:
                      uVar10 = (ushort)uVar6;
                      goto LAB_0c202564;
                    }
                    if (uVar3 < 0x100) {
LAB_0c202720:
                      iStack_30 = 0;
                      bVar9 = (byte)uVar6;
                      pbVar4 = apbStack_44[0];
                      goto LAB_0c2023f4;
                    }
                  }
                }
                else if ((iStack_30 < iStack_2c) && (uStack_28 != 0)) {
                  iVar8 = iStack_30 + 1;
                  uVar6 = (uVar3 & 0x3ff) + 0xdc00;
                  *(short *)((int)puStack_34 + (iStack_30 + 8) * 2) =
                       (short)(uVar3 - 0x10000 >> 10) + -0x2800;
                  iStack_30 = iVar8;
                  if (iVar8 < iStack_2c) {
                    uVar10 = (ushort)uVar6;
                    goto LAB_0c202564;
                  }
                }
                else {
                  iVar8 = ActStrView(&iStack_38);
                  if (iVar8 != 0) goto LAB_0c202530;
                  uVar6 = (uVar3 & 0x3ff) + 0xdc00;
                  if ((iStack_30 < iStack_2c) && (uStack_28 != 0)) goto LAB_0c2026aa;
                }
LAB_0c20262c:
                iVar8 = ActStrView(&iStack_38,uVar6);
                if (iVar8 == 0) {
                  pbVar5 = (byte *)param_1[0xf];
                  goto LAB_0c202402;
                }
                goto LAB_0c202530;
              }
              goto LAB_0c20297e;
            }
            bVar9 = apbStack_44[0][1];
            uVar6 = (uint)bVar9;
            if (0x27 < uVar6) {
              if (uVar6 == 0x5c) goto LAB_0c20270e;
              if (9 < uVar6 - 0x30) {
                if (uVar6 < 0x80) goto LAB_0c20284e;
                apbStack_44[0] = pbVar4;
                uVar3 = FUN_0c21a42c(pbVar4,6,&pbStack_3c);
                if (uVar3 < 0x110000) {
                  apbStack_44[0] = pbStack_3c;
                  if (1 < uVar3 - 0x2028) goto LAB_0c20260e;
                  pbVar5 = (byte *)param_1[0xf];
                  goto LAB_0c202402;
                }
                goto LAB_0c20297e;
              }
              if (param_1[0x10] == 0) goto LAB_0c2029ba;
              if (-1 < (int)((uint)*(byte *)(param_1[0x10] + 0x6e) << 0x1f)) {
LAB_0c20284e:
                apbStack_44[0] = pbVar4;
                uVar3 = FUN_0c215a70(apbStack_44,1);
                pbVar4 = apbStack_44[0];
                if (uVar3 != 0xffffffff) {
                  if ((int)uVar3 < 0) {
                    apbStack_44[0] = apbStack_44[0] + 1;
                    goto LAB_0c202710;
                  }
                  goto LAB_0c20260e;
                }
                goto LAB_0c2029ba;
              }
              if (uVar6 == 0x30) {
                if (9 < apbStack_44[0][2] - 0x30) {
                  if (iStack_30 < iStack_2c) {
                    if (uStack_28 != 0) goto LAB_0c20276a;
                    bVar9 = 0;
                    pbVar4 = apbStack_44[0] + 2;
                    goto LAB_0c2023f4;
                  }
                  goto LAB_0c202972;
                }
              }
              else if (0x37 < uVar6) goto LAB_0c2029ba;
              apbStack_44[0] = pbVar4;
              if (param_3 == 0) goto LAB_0c2029c6;
              FUN_0c202220(param_1,0x2cb3bd8c);
              iVar7 = *(int *)(iVar8 + 0x10);
              goto LAB_0c202536;
            }
            switch(uVar6) {
            case 0:
              if (pbVar4 < pbVar5) {
                if (iStack_30 < iStack_2c) {
                  pbVar4 = apbStack_44[0] + 2;
                  if (uStack_28 != 0) {
LAB_0c20276a:
                    uVar10 = 0;
                    apbStack_44[0] = apbStack_44[0] + 2;
                    goto LAB_0c202564;
                  }
                  goto LAB_0c2023f4;
                }
LAB_0c202972:
                apbStack_44[0] = apbStack_44[0] + 2;
                uVar6 = 0;
                goto LAB_0c20262c;
              }
              goto LAB_0c202528;
            default:
              goto LAB_0c20284e;
            case 10:
              goto code_r0x0c202518;
            case 0xd:
              goto code_r0x0c202510;
            case 0x22:
            case 0x27:
LAB_0c20270e:
              apbStack_44[0] = apbStack_44[0] + 2;
LAB_0c202710:
              if (iStack_2c <= iStack_30) goto LAB_0c20262c;
              if (uStack_28 == 0) goto LAB_0c202720;
              goto LAB_0c2026aa;
            }
          }
          if (param_1[0x10] == 0) goto LAB_0c202922;
          pbVar4 = apbStack_44[0];
          if ((uVar6 == 10) || (uVar6 == 0xd)) break;
LAB_0c2023dc:
          apbStack_44[0] = apbStack_44[0] + 1;
          if (iStack_2c <= iStack_30) goto LAB_0c20262c;
          pbVar4 = apbStack_44[0];
          if (uStack_28 == 0) {
LAB_0c2023f4:
            apbStack_44[0] = pbVar4;
            *(byte *)((int)puStack_34 + iStack_30 + 0x10) = bVar9;
            pbVar5 = (byte *)param_1[0xf];
            iStack_30 = iStack_30 + 1;
          }
          else {
LAB_0c202564:
            *(ushort *)((int)puStack_34 + (iStack_30 + 8) * 2) = uVar10;
            pbVar5 = (byte *)param_1[0xf];
            iStack_30 = iStack_30 + 1;
          }
LAB_0c202402:
          pbVar4 = apbStack_44[0];
        } while (apbStack_44[0] < pbVar5);
        goto LAB_0c202528;
      }
LAB_0c2024de:
      pbVar1 = apbStack_44[0];
      uVar6 = (uint)*apbStack_44[0];
      if (uVar6 < 0x20) {
        if (param_1[0x10] != 0) {
          if (uVar6 == 0xd) {
            if (apbStack_44[0][1] == 10) {
              apbStack_44[0] = apbStack_44[0] + 2;
            }
            else {
              apbStack_44[0] = apbStack_44[0] + 1;
            }
            uVar6 = 10;
          }
          else {
            apbStack_44[0] = apbStack_44[0] + 1;
          }
LAB_0c2024f6:
          if (iStack_2c <= iStack_30) goto LAB_0c2024cc;
          pbVar4 = apbStack_44[0];
          if (uStack_28 != 0) goto LAB_0c2026fe;
          goto LAB_0c20265e;
        }
LAB_0c202922:
        puVar2 = puStack_34;
        iVar8 = iStack_38;
        if (param_3 != 0) {
          FUN_0c202220(param_1,0x2cb3bd68);
          iVar7 = *(int *)(iVar8 + 0x10);
          goto LAB_0c202536;
        }
      }
      else {
        pbVar4 = apbStack_44[0] + 1;
        if (uVar6 == 0x60) goto LAB_0c2027e6;
        if (uVar6 == 0x24) {
          if (apbStack_44[0][1] != 0x7b) {
            apbStack_44[0] = pbVar4;
            if (iStack_2c <= iStack_30) goto LAB_0c2024cc;
            if (uStack_28 == 0) goto LAB_0c20265e;
            goto LAB_0c2026fe;
          }
          pbVar4 = apbStack_44[0] + 2;
LAB_0c2027e6:
          apbStack_44[0] = pbVar4;
          param_5[6] = uVar6;
          *param_5 = 0xffffff81;
          uVar11 = FUN_0c1b636c(&iStack_38);
          *(undefined8 *)(param_5 + 4) = uVar11;
          *param_6 = apbStack_44[0];
          return 0;
        }
        if (uVar6 == 0x5c) {
          uVar6 = (uint)apbStack_44[0][1];
          if (0x27 < uVar6) {
            if (uVar6 == 0x5c) goto LAB_0c20272c;
            if (9 < uVar6 - 0x30) {
              if (uVar6 < 0x80) goto LAB_0c202866;
              apbStack_44[0] = pbVar4;
              uVar3 = FUN_0c21a42c(pbVar4,6,&pbStack_3c);
              if (uVar3 < 0x110000) {
                apbStack_44[0] = pbStack_3c;
                if (1 < uVar3 - 0x2028) goto LAB_0c2024a8;
                goto LAB_0c20266a;
              }
              goto LAB_0c20297e;
            }
            if (((param_1[0x10] != 0) && (uVar6 == 0x30)) &&
               (uVar6 = uStack_28, 9 < apbStack_44[0][2] - 0x30)) goto joined_r0x0c2028ee;
            goto LAB_0c2029ba;
          }
          switch(uVar6) {
          case 0:
            if (pbVar4 < pbVar5) {
joined_r0x0c2028ee:
              if (iStack_2c <= iStack_30) {
                apbStack_44[0] = apbStack_44[0] + 2;
                uVar6 = 0;
                goto LAB_0c2024cc;
              }
              pbVar4 = apbStack_44[0] + 2;
              if (uStack_28 == 0) goto LAB_0c20265e;
              uVar6 = 0;
              apbStack_44[0] = apbStack_44[0] + 2;
              goto LAB_0c2026fe;
            }
            goto LAB_0c202528;
          default:
LAB_0c202866:
            apbStack_44[0] = pbVar4;
            uVar3 = FUN_0c215a70(apbStack_44,1);
            pbVar4 = apbStack_44[0];
            if (uVar3 == 0xffffffff) goto LAB_0c2029ba;
            if (-1 < (int)uVar3) goto LAB_0c2024a8;
            apbStack_44[0] = apbStack_44[0] + 1;
            break;
          case 10:
            goto code_r0x0c20277a;
          case 0xd:
            if (apbStack_44[0][2] == 10) {
              pbVar4 = apbStack_44[0] + 2;
            }
            goto code_r0x0c20277a;
          case 0x22:
          case 0x27:
LAB_0c20272c:
            apbStack_44[0] = apbStack_44[0] + 2;
          }
          if (iStack_30 < iStack_2c) {
            if (uStack_28 == 0) {
LAB_0c202740:
              uVar6 = uVar6 & 0xff;
              pbVar4 = apbStack_44[0];
LAB_0c20265e:
              apbStack_44[0] = pbVar4;
              *(char *)((int)puStack_34 + iStack_30 + 0x10) = (char)uVar6;
              iStack_30 = iStack_30 + 1;
LAB_0c20266a:
              pbVar5 = (byte *)param_1[0xf];
            }
            else {
LAB_0c2028bc:
              uVar6 = uVar6 & 0xffff;
LAB_0c2026fe:
              *(short *)((int)puStack_34 + (iStack_30 + 8) * 2) = (short)uVar6;
              iStack_30 = iStack_30 + 1;
              pbVar5 = (byte *)param_1[0xf];
            }
          }
          else {
LAB_0c2024cc:
            iVar8 = ActStrView(&iStack_38,uVar6);
            if (iVar8 != 0) goto LAB_0c202530;
            pbVar5 = (byte *)param_1[0xf];
          }
LAB_0c2024da:
          pbVar4 = apbStack_44[0];
          if (pbVar5 <= apbStack_44[0]) goto LAB_0c202528;
          goto LAB_0c2024de;
        }
        apbStack_44[0] = pbVar4;
        if (uVar6 < 0x80) goto LAB_0c2024f6;
        uVar3 = FUN_0c21a42c(pbVar1,6,&pbStack_3c);
        if (uVar3 < 0x110000) {
          apbStack_44[0] = pbStack_3c;
LAB_0c2024a8:
          if (uVar3 < 0x10000) {
            uVar6 = uVar3;
            if (iStack_2c <= iStack_30) goto LAB_0c2024cc;
            if (uStack_28 != 0) goto LAB_0c2028bc;
            if (0xff < uVar3) goto LAB_0c2024cc;
            goto LAB_0c202740;
          }
          if ((iStack_30 < iStack_2c) && (uStack_28 != 0)) {
            iVar8 = iStack_30 + 1;
            uVar6 = (uVar3 & 0x3ff) + 0xdc00;
            *(short *)((int)puStack_34 + (iStack_30 + 8) * 2) =
                 (short)(uVar3 - 0x10000 >> 10) + -0x2800;
            iStack_30 = iVar8;
            if (iVar8 < iStack_2c) goto LAB_0c2028bc;
            goto LAB_0c2024cc;
          }
          iVar8 = ActStrView(&iStack_38);
          if (iVar8 == 0) {
            uVar6 = (uVar3 & 0x3ff) + 0xdc00;
            if ((iStack_2c <= iStack_30) || (uStack_28 == 0)) goto LAB_0c2024cc;
            goto LAB_0c2028bc;
          }
          goto LAB_0c202530;
        }
LAB_0c20297e:
        puVar2 = puStack_34;
        iVar8 = iStack_38;
        if (param_3 != 0) {
          FUN_0c202220(param_1,0x2cb3bdf0);
          iVar7 = *(int *)(iVar8 + 0x10);
          goto LAB_0c202536;
        }
      }
      iVar7 = *(int *)(iStack_38 + 0x10);
      puVar2 = puStack_34;
    }
    else {
LAB_0c202528:
      apbStack_44[0] = pbVar4;
      if (param_3 != 0) {
        FUN_0c202220(param_1,0x2cb3be08);
      }
LAB_0c202530:
      iVar7 = *(int *)(iStack_38 + 0x10);
      puVar2 = puStack_34;
    }
  }
  goto LAB_0c202536;
code_r0x0c202510:
  if (apbStack_44[0][2] == 10) {
    pbVar4 = apbStack_44[0] + 2;
  }
code_r0x0c202518:
  apbStack_44[0] = pbVar4 + 1;
  param_1[2] = param_1[2] + 1;
  pbVar4 = apbStack_44[0];
  if (pbVar5 <= apbStack_44[0]) goto LAB_0c202528;
  goto LAB_0c202408;
code_r0x0c20277a:
  apbStack_44[0] = pbVar4 + 1;
  goto LAB_0c2024da;
LAB_0c2029ba:
  apbStack_44[0] = pbVar4;
  puVar2 = puStack_34;
  iVar8 = iStack_38;
  if (param_3 == 0) {
    iVar7 = *(int *)(iStack_38 + 0x10);
  }
  else {
    FUN_0c202220(param_1,0x2cb3bdc4);
    iVar7 = *(int *)(iVar8 + 0x10);
  }
LAB_0c202536:
  (**(code **)(iVar7 + 4))(iVar7 + 0x10,puVar2);
  return 0xffffffff;
}


