// FUN_0c25ef30 @ 0xc25ef30  (thumb)

undefined4
FUN_0c25ef30(int *param_1,uint param_2,int param_3,byte *param_4,undefined4 *param_5,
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
      FUN_0c22c384(iVar8,0x2cbf6e20);
      *(undefined1 *)(iVar7 + 0x88) = 0;
      if (*(code **)(iVar7 + 0xdc) == (code *)0x0) {
LAB_0c25f58e:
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
LAB_0c25efd0:
        do {
          puVar2 = puStack_34;
          iVar8 = iStack_38;
          pbVar1 = apbStack_44[0];
          bVar9 = *apbStack_44[0];
          uVar6 = (uint)bVar9;
          uVar10 = (ushort)bVar9;
          if (0x1f < uVar6) {
            pbVar4 = apbStack_44[0] + 1;
            if (param_2 == uVar6) goto LAB_0c25f3ae;
            if (uVar6 == 0x24) {
              apbStack_44[0] = pbVar4;
              if (iStack_30 < iStack_2c) {
                if (uStack_28 != 0) {
                  uVar10 = (ushort)bVar9;
                  goto LAB_0c25f12c;
                }
                goto LAB_0c25efbc;
              }
              goto LAB_0c25f1f4;
            }
            if (uVar6 != 0x5c) {
              if (uVar6 < 0x80) goto LAB_0c25efa4;
              apbStack_44[0] = pbVar4;
              uVar3 = FUN_0c277048(pbVar1,6,&pbStack_3c);
              if (uVar3 < 0x110000) {
                apbStack_44[0] = pbStack_3c;
LAB_0c25f1d6:
                if (uVar3 < 0x10000) {
                  uVar6 = uVar3;
                  if (iStack_30 < iStack_2c) {
                    if (uStack_28 != 0) {
LAB_0c25f272:
                      uVar10 = (ushort)uVar6;
                      goto LAB_0c25f12c;
                    }
                    if (uVar3 < 0x100) {
LAB_0c25f2e8:
                      iStack_30 = 0;
                      bVar9 = (byte)uVar6;
                      pbVar4 = apbStack_44[0];
                      goto LAB_0c25efbc;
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
                    goto LAB_0c25f12c;
                  }
                }
                else {
                  iVar8 = FUN_0c22ea20(&iStack_38);
                  if (iVar8 != 0) goto LAB_0c25f0f8;
                  uVar6 = (uVar3 & 0x3ff) + 0xdc00;
                  if ((iStack_30 < iStack_2c) && (uStack_28 != 0)) goto LAB_0c25f272;
                }
LAB_0c25f1f4:
                iVar8 = FUN_0c22ea20(&iStack_38,uVar6);
                if (iVar8 == 0) {
                  pbVar5 = (byte *)param_1[0xf];
                  goto LAB_0c25efca;
                }
                goto LAB_0c25f0f8;
              }
              goto LAB_0c25f546;
            }
            bVar9 = apbStack_44[0][1];
            uVar6 = (uint)bVar9;
            if (0x27 < uVar6) {
              if (uVar6 == 0x5c) goto LAB_0c25f2d6;
              if (9 < uVar6 - 0x30) {
                if (uVar6 < 0x80) goto LAB_0c25f416;
                apbStack_44[0] = pbVar4;
                uVar3 = FUN_0c277048(pbVar4,6,&pbStack_3c);
                if (uVar3 < 0x110000) {
                  apbStack_44[0] = pbStack_3c;
                  if (1 < uVar3 - 0x2028) goto LAB_0c25f1d6;
                  pbVar5 = (byte *)param_1[0xf];
                  goto LAB_0c25efca;
                }
                goto LAB_0c25f546;
              }
              if (param_1[0x10] == 0) goto LAB_0c25f582;
              if (-1 < (int)((uint)*(byte *)(param_1[0x10] + 0x6e) << 0x1f)) {
LAB_0c25f416:
                apbStack_44[0] = pbVar4;
                uVar3 = FUN_0c2726d8(apbStack_44,1);
                pbVar4 = apbStack_44[0];
                if (uVar3 != 0xffffffff) {
                  if ((int)uVar3 < 0) {
                    apbStack_44[0] = apbStack_44[0] + 1;
                    goto LAB_0c25f2d8;
                  }
                  goto LAB_0c25f1d6;
                }
                goto LAB_0c25f582;
              }
              if (uVar6 == 0x30) {
                if (9 < apbStack_44[0][2] - 0x30) {
                  if (iStack_30 < iStack_2c) {
                    if (uStack_28 != 0) goto LAB_0c25f332;
                    bVar9 = 0;
                    pbVar4 = apbStack_44[0] + 2;
                    goto LAB_0c25efbc;
                  }
                  goto LAB_0c25f53a;
                }
              }
              else if (0x37 < uVar6) goto LAB_0c25f582;
              apbStack_44[0] = pbVar4;
              if (param_3 == 0) goto LAB_0c25f58e;
              FUN_0c25ede8(param_1,0x2cbe3124);
              iVar7 = *(int *)(iVar8 + 0x10);
              goto LAB_0c25f0fe;
            }
            switch(uVar6) {
            case 0:
              if (pbVar4 < pbVar5) {
                if (iStack_30 < iStack_2c) {
                  pbVar4 = apbStack_44[0] + 2;
                  if (uStack_28 != 0) {
LAB_0c25f332:
                    uVar10 = 0;
                    apbStack_44[0] = apbStack_44[0] + 2;
                    goto LAB_0c25f12c;
                  }
                  goto LAB_0c25efbc;
                }
LAB_0c25f53a:
                apbStack_44[0] = apbStack_44[0] + 2;
                uVar6 = 0;
                goto LAB_0c25f1f4;
              }
              goto LAB_0c25f0f0;
            default:
              goto LAB_0c25f416;
            case 10:
              goto code_r0x0c25f0e0;
            case 0xd:
              goto code_r0x0c25f0d8;
            case 0x22:
            case 0x27:
LAB_0c25f2d6:
              apbStack_44[0] = apbStack_44[0] + 2;
LAB_0c25f2d8:
              if (iStack_2c <= iStack_30) goto LAB_0c25f1f4;
              if (uStack_28 == 0) goto LAB_0c25f2e8;
              goto LAB_0c25f272;
            }
          }
          if (param_1[0x10] == 0) goto LAB_0c25f4ea;
          pbVar4 = apbStack_44[0];
          if ((uVar6 == 10) || (uVar6 == 0xd)) break;
LAB_0c25efa4:
          apbStack_44[0] = apbStack_44[0] + 1;
          if (iStack_2c <= iStack_30) goto LAB_0c25f1f4;
          pbVar4 = apbStack_44[0];
          if (uStack_28 == 0) {
LAB_0c25efbc:
            apbStack_44[0] = pbVar4;
            *(byte *)((int)puStack_34 + iStack_30 + 0x10) = bVar9;
            pbVar5 = (byte *)param_1[0xf];
            iStack_30 = iStack_30 + 1;
          }
          else {
LAB_0c25f12c:
            *(ushort *)((int)puStack_34 + (iStack_30 + 8) * 2) = uVar10;
            pbVar5 = (byte *)param_1[0xf];
            iStack_30 = iStack_30 + 1;
          }
LAB_0c25efca:
          pbVar4 = apbStack_44[0];
        } while (apbStack_44[0] < pbVar5);
        goto LAB_0c25f0f0;
      }
LAB_0c25f0a6:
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
LAB_0c25f0be:
          if (iStack_2c <= iStack_30) goto LAB_0c25f094;
          pbVar4 = apbStack_44[0];
          if (uStack_28 != 0) goto LAB_0c25f2c6;
          goto LAB_0c25f226;
        }
LAB_0c25f4ea:
        puVar2 = puStack_34;
        iVar8 = iStack_38;
        if (param_3 != 0) {
          FUN_0c25ede8(param_1,0x2cbe3100);
          iVar7 = *(int *)(iVar8 + 0x10);
          goto LAB_0c25f0fe;
        }
      }
      else {
        pbVar4 = apbStack_44[0] + 1;
        if (uVar6 == 0x60) goto LAB_0c25f3ae;
        if (uVar6 == 0x24) {
          if (apbStack_44[0][1] != 0x7b) {
            apbStack_44[0] = pbVar4;
            if (iStack_2c <= iStack_30) goto LAB_0c25f094;
            if (uStack_28 == 0) goto LAB_0c25f226;
            goto LAB_0c25f2c6;
          }
          pbVar4 = apbStack_44[0] + 2;
LAB_0c25f3ae:
          apbStack_44[0] = pbVar4;
          param_5[6] = uVar6;
          *param_5 = 0xffffff81;
          uVar11 = FUN_0c212220(&iStack_38);
          *(undefined8 *)(param_5 + 4) = uVar11;
          *param_6 = apbStack_44[0];
          return 0;
        }
        if (uVar6 == 0x5c) {
          uVar6 = (uint)apbStack_44[0][1];
          if (0x27 < uVar6) {
            if (uVar6 == 0x5c) goto LAB_0c25f2f4;
            if (9 < uVar6 - 0x30) {
              if (uVar6 < 0x80) goto LAB_0c25f42e;
              apbStack_44[0] = pbVar4;
              uVar3 = FUN_0c277048(pbVar4,6,&pbStack_3c);
              if (uVar3 < 0x110000) {
                apbStack_44[0] = pbStack_3c;
                if (1 < uVar3 - 0x2028) goto LAB_0c25f070;
                goto LAB_0c25f232;
              }
              goto LAB_0c25f546;
            }
            if (((param_1[0x10] != 0) && (uVar6 == 0x30)) &&
               (uVar6 = uStack_28, 9 < apbStack_44[0][2] - 0x30)) goto joined_r0x0c25f4b6;
            goto LAB_0c25f582;
          }
          switch(uVar6) {
          case 0:
            if (pbVar4 < pbVar5) {
joined_r0x0c25f4b6:
              if (iStack_2c <= iStack_30) {
                apbStack_44[0] = apbStack_44[0] + 2;
                uVar6 = 0;
                goto LAB_0c25f094;
              }
              pbVar4 = apbStack_44[0] + 2;
              if (uStack_28 == 0) goto LAB_0c25f226;
              uVar6 = 0;
              apbStack_44[0] = apbStack_44[0] + 2;
              goto LAB_0c25f2c6;
            }
            goto LAB_0c25f0f0;
          default:
LAB_0c25f42e:
            apbStack_44[0] = pbVar4;
            uVar3 = FUN_0c2726d8(apbStack_44,1);
            pbVar4 = apbStack_44[0];
            if (uVar3 == 0xffffffff) goto LAB_0c25f582;
            if (-1 < (int)uVar3) goto LAB_0c25f070;
            apbStack_44[0] = apbStack_44[0] + 1;
            break;
          case 10:
            goto code_r0x0c25f342;
          case 0xd:
            if (apbStack_44[0][2] == 10) {
              pbVar4 = apbStack_44[0] + 2;
            }
            goto code_r0x0c25f342;
          case 0x22:
          case 0x27:
LAB_0c25f2f4:
            apbStack_44[0] = apbStack_44[0] + 2;
          }
          if (iStack_30 < iStack_2c) {
            if (uStack_28 == 0) {
LAB_0c25f308:
              uVar6 = uVar6 & 0xff;
              pbVar4 = apbStack_44[0];
LAB_0c25f226:
              apbStack_44[0] = pbVar4;
              *(char *)((int)puStack_34 + iStack_30 + 0x10) = (char)uVar6;
              iStack_30 = iStack_30 + 1;
LAB_0c25f232:
              pbVar5 = (byte *)param_1[0xf];
            }
            else {
LAB_0c25f484:
              uVar6 = uVar6 & 0xffff;
LAB_0c25f2c6:
              *(short *)((int)puStack_34 + (iStack_30 + 8) * 2) = (short)uVar6;
              iStack_30 = iStack_30 + 1;
              pbVar5 = (byte *)param_1[0xf];
            }
          }
          else {
LAB_0c25f094:
            iVar8 = FUN_0c22ea20(&iStack_38,uVar6);
            if (iVar8 != 0) goto LAB_0c25f0f8;
            pbVar5 = (byte *)param_1[0xf];
          }
LAB_0c25f0a2:
          pbVar4 = apbStack_44[0];
          if (pbVar5 <= apbStack_44[0]) goto LAB_0c25f0f0;
          goto LAB_0c25f0a6;
        }
        apbStack_44[0] = pbVar4;
        if (uVar6 < 0x80) goto LAB_0c25f0be;
        uVar3 = FUN_0c277048(pbVar1,6,&pbStack_3c);
        if (uVar3 < 0x110000) {
          apbStack_44[0] = pbStack_3c;
LAB_0c25f070:
          if (uVar3 < 0x10000) {
            uVar6 = uVar3;
            if (iStack_2c <= iStack_30) goto LAB_0c25f094;
            if (uStack_28 != 0) goto LAB_0c25f484;
            if (0xff < uVar3) goto LAB_0c25f094;
            goto LAB_0c25f308;
          }
          if ((iStack_30 < iStack_2c) && (uStack_28 != 0)) {
            iVar8 = iStack_30 + 1;
            uVar6 = (uVar3 & 0x3ff) + 0xdc00;
            *(short *)((int)puStack_34 + (iStack_30 + 8) * 2) =
                 (short)(uVar3 - 0x10000 >> 10) + -0x2800;
            iStack_30 = iVar8;
            if (iVar8 < iStack_2c) goto LAB_0c25f484;
            goto LAB_0c25f094;
          }
          iVar8 = FUN_0c22ea20(&iStack_38);
          if (iVar8 == 0) {
            uVar6 = (uVar3 & 0x3ff) + 0xdc00;
            if ((iStack_2c <= iStack_30) || (uStack_28 == 0)) goto LAB_0c25f094;
            goto LAB_0c25f484;
          }
          goto LAB_0c25f0f8;
        }
LAB_0c25f546:
        puVar2 = puStack_34;
        iVar8 = iStack_38;
        if (param_3 != 0) {
          FUN_0c25ede8(param_1,0x2cbe3188);
          iVar7 = *(int *)(iVar8 + 0x10);
          goto LAB_0c25f0fe;
        }
      }
      iVar7 = *(int *)(iStack_38 + 0x10);
      puVar2 = puStack_34;
    }
    else {
LAB_0c25f0f0:
      apbStack_44[0] = pbVar4;
      if (param_3 != 0) {
        FUN_0c25ede8(param_1,0x2cbe31a0);
      }
LAB_0c25f0f8:
      iVar7 = *(int *)(iStack_38 + 0x10);
      puVar2 = puStack_34;
    }
  }
  goto LAB_0c25f0fe;
code_r0x0c25f0d8:
  if (apbStack_44[0][2] == 10) {
    pbVar4 = apbStack_44[0] + 2;
  }
code_r0x0c25f0e0:
  apbStack_44[0] = pbVar4 + 1;
  param_1[2] = param_1[2] + 1;
  pbVar4 = apbStack_44[0];
  if (pbVar5 <= apbStack_44[0]) goto LAB_0c25f0f0;
  goto LAB_0c25efd0;
code_r0x0c25f342:
  apbStack_44[0] = pbVar4 + 1;
  goto LAB_0c25f0a2;
LAB_0c25f582:
  apbStack_44[0] = pbVar4;
  puVar2 = puStack_34;
  iVar8 = iStack_38;
  if (param_3 == 0) {
    iVar7 = *(int *)(iStack_38 + 0x10);
  }
  else {
    FUN_0c25ede8(param_1,0x2cbe315c);
    iVar7 = *(int *)(iVar8 + 0x10);
  }
LAB_0c25f0fe:
  (**(code **)(iVar7 + 4))(iVar7 + 0x10,puVar2);
  return 0xffffffff;
}


