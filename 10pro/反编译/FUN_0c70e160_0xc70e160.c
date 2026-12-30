// FUN_0c70e160 @ 0xc70e160  (thumb)

int FUN_0c70e160(uint *param_1,int param_2,int param_3)

{
  short sVar1;
  ushort uVar2;
  char cVar3;
  short *psVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  short *psVar9;
  int *piVar10;
  ushort uVar11;
  uint uVar12;
  uint *puVar13;
  code *UNRECOVERED_JUMPTABLE;
  int iVar14;
  short sVar15;
  ushort *puVar16;
  uint unaff_r10;
  uint uStack_50;
  uint uStack_4c;
  undefined *puStack_48;
  uint uStack_44;
  undefined *puStack_40;
  undefined1 *puStack_3c;
  uint uStack_38;
  uint uStack_34;
  
  psVar4 = *(short **)(param_3 + 4);
  uVar12 = (uint)*(byte *)(psVar4 + 1);
  if ((uVar12 & 0x30) == 0x30) {
    psVar9 = *(short **)(param_3 + 0x14);
    sVar15 = *psVar4;
    sVar1 = *psVar9;
    if ((sVar1 != 0) && (sVar1 != sVar15)) {
      iVar7 = FUN_0c70d3b0(param_3,sVar1);
      if (iVar7 == 0) {
        uVar12 = param_1[3];
        if (uVar12 == 0) {
          uVar12 = 0x2cc206c8;
        }
        goto LAB_0c70e258;
      }
      FUN_0c70d61c(param_3);
      iVar7 = FUN_0c70d3b0(param_3,sVar15);
      if (iVar7 == 0) {
        uVar12 = param_1[3];
        if (uVar12 == 0) {
          uVar12 = 0x2cc206dc;
        }
        goto LAB_0c70e258;
      }
      psVar4 = *(short **)(param_3 + 4);
      uVar12 = (uint)*(byte *)(psVar4 + 1);
      goto LAB_0c70e178;
    }
    if ((uVar12 & 0xc0) == 0x40) goto LAB_0c70e264;
    if ((uVar12 & 0xc0) == 0x80) {
      uVar6 = uVar12 & 0xf;
      UNRECOVERED_JUMPTABLE = *(code **)(uVar6 * 4 + 0x2cd91558);
LAB_0c70e4a0:
      if ((uVar6 == 8) && (**(int **)(param_3 + 0x10) != 0)) {
        FUN_0c70d61c(param_3);
        psVar4 = *(short **)(param_3 + 4);
      }
      **(short **)(param_3 + 0x14) = *psVar4;
      psVar4 = *(short **)(param_3 + 4);
      piVar10 = *(int **)(param_3 + 0x10);
LAB_0c70e1f8:
      if ((uVar12 & 0xe) == 6) {
LAB_0c70e34a:
                    /* WARNING: Could not recover jumptable at 0x0c70e352. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar7 = (*UNRECOVERED_JUMPTABLE)(param_1,psVar4,piVar10);
        return iVar7;
      }
      if (*(short *)((int)psVar4 + 7) == 0) {
LAB_0c70e422:
        uVar12 = param_1[3];
        if (uVar12 == 0) {
          uVar12 = 0x2cc20710;
        }
        goto LAB_0c70e258;
      }
      iVar7 = lvx_event_cb(*piVar10);
      if (iVar7 != 0) {
        *piVar10 = iVar7;
        FUN_0c70da4c(**(undefined4 **)(param_3 + 0x10),param_3);
        piVar10 = (int *)**(undefined4 **)(param_3 + 0x10);
        psVar4 = *(short **)(param_3 + 4);
        goto LAB_0c70e34a;
      }
      goto LAB_0c70e704;
    }
    if ((*(byte *)(psVar4 + 1) & 0xc0) == 0) {
      uVar6 = uVar12 & 0xf;
      UNRECOVERED_JUMPTABLE = *(code **)(uVar6 * 4 + 0x2cd91558);
LAB_0c70e3ea:
      *psVar9 = sVar15;
      if (uVar6 == 8) {
        func_0x0c4c8980(*(undefined4 *)(param_3 + 0x10),0,*(undefined2 *)(*(int *)(param_3 + 4) + 7)
                       );
        FUN_0c70d7d4(*(undefined4 *)(*(int *)(param_3 + 4) + 0xb),*(undefined4 *)(param_3 + 0x10));
      }
      piVar10 = *(int **)(param_3 + 0x10);
      psVar4 = *(short **)(param_3 + 4);
      goto LAB_0c70e34a;
    }
  }
  else {
LAB_0c70e178:
    uVar6 = uVar12 & 0xc0;
    if (uVar6 == 0x40) {
LAB_0c70e264:
      piVar10 = *(int **)(param_3 + 0x10);
      if ((piVar10 == (int *)0x0) || (*piVar10 == 0)) {
        switch(param_2) {
        case 0:
          uVar12 = param_1[2];
          do {
            if (uVar12 == 0) {
              uVar12 = param_1[3];
              if (uVar12 == 0) {
                uVar12 = 0x2cc205d4;
              }
LAB_0c70e072:
              param_1[3] = uVar12;
              return 0;
            }
            iVar7 = (*(code *)*param_1)(param_1,&stack0xfffffff4,1);
            if (iVar7 == 0) {
              uVar12 = param_1[3];
              if (uVar12 == 0) {
                uVar12 = 0x2cc205e4;
              }
              goto LAB_0c70e072;
            }
            uVar12 = param_1[2] - 1;
            param_1[2] = uVar12;
            if (-1 < (char)unaff_r10) {
              return iVar7;
            }
          } while( true );
        case 1:
          unaff_r10 = 8;
          break;
        case 2:
          iVar7 = FUN_0c70d4fc(param_1,&stack0xfffffff4,0);
          if (iVar7 == 0) {
            return 0;
          }
          break;
        default:
          uVar12 = param_1[3];
          if (uVar12 == 0) {
            uVar12 = 0x2cc2069c;
          }
          param_1[3] = uVar12;
          return 0;
        case 5:
          unaff_r10 = 4;
        }
        if (unaff_r10 == 0) {
          return 1;
        }
        if ((undefined *)*param_1 == &UNK_0c7cd48d) {
          if (param_1[2] < unaff_r10) {
LAB_0c70dc56:
            uVar12 = param_1[3];
            if (uVar12 == 0) {
              uVar12 = 0x2cc205d4;
            }
          }
          else {
            iVar7 = (*(code *)*param_1)(param_1,0,unaff_r10);
            if (iVar7 != 0) {
              param_1[2] = param_1[2] - unaff_r10;
              return 1;
            }
LAB_0c70dc68:
            uVar12 = param_1[3];
            if (uVar12 == 0) {
              uVar12 = 0x2cc205e4;
            }
          }
          param_1[3] = uVar12;
          return 0;
        }
        if (0x10 < unaff_r10) {
          uVar12 = param_1[2];
          do {
            if (uVar12 < 0x10) goto LAB_0c70dc56;
            iVar7 = (*(code *)*param_1)(param_1,&stack0xffffffe0,0x10);
            unaff_r10 = unaff_r10 - 0x10;
            if (iVar7 == 0) goto LAB_0c70dc68;
            uVar12 = param_1[2] - 0x10;
            param_1[2] = uVar12;
          } while (0x10 < unaff_r10);
        }
        iVar7 = FUN_0c70dc2c(param_1,&stack0xffffffe0,unaff_r10);
        return iVar7;
      }
      if (param_2 == 2) {
        iVar7 = FUN_0c70d4fc(param_1,&uStack_50,0);
        if (iVar7 == 0) {
          return 0;
        }
        puStack_40 = (undefined *)*param_1;
        puStack_3c = (undefined1 *)param_1[1];
        uStack_44 = param_1[3];
        if (uStack_50 <= param_1[2]) {
          uStack_38 = uStack_50;
          param_1[2] = param_1[2] - uStack_50;
          uStack_34 = uStack_44;
          do {
            iVar7 = (*(code *)*piVar10)(&puStack_40,*(undefined4 *)(param_3 + 4),piVar10 + 1);
            if (iVar7 == 0) {
              uVar12 = param_1[3];
              if (uVar12 == 0) {
                uVar12 = 0x2cb30fb4;
              }
              param_1[3] = uVar12;
              return 0;
            }
          } while (uStack_38 != 0);
          param_1[1] = (uint)puStack_3c;
          param_1[3] = uStack_34;
          return iVar7;
        }
LAB_0c70e67e:
        uVar12 = 0x2cc206b0;
        if (uStack_44 != 0) {
          uVar12 = uStack_44;
        }
        param_1[3] = uVar12;
        return 0;
      }
      if (param_2 == 1) {
        iVar7 = FUN_0c70dc2c(param_1,&uStack_50,8);
        uStack_38 = 8;
      }
      else {
        if (param_2 != 5) {
          if (param_2 != 0) {
            uVar12 = param_1[3];
            if (uVar12 == 0) {
              uVar12 = 0x2cc2069c;
            }
            param_1[3] = uVar12;
            return 0;
          }
          uStack_38 = 0;
          puVar13 = &uStack_50;
          do {
            uStack_38 = uStack_38 + 1;
            if (uStack_38 == 0xb) {
              return 0;
            }
            if (param_1[2] == 0) {
              uVar12 = param_1[3];
              if (uVar12 == 0) {
                uVar12 = 0x2cc205d4;
              }
              param_1[3] = uVar12;
              return 0;
            }
            iVar7 = (*(code *)*param_1)(param_1,puVar13,1);
            if (iVar7 == 0) {
              uVar12 = param_1[3];
              if (uVar12 == 0) {
                uVar12 = 0x2cc205e4;
              }
              param_1[3] = uVar12;
              return 0;
            }
            cVar3 = *(char *)puVar13;
            param_1[2] = param_1[2] - 1;
            puVar13 = (uint *)((int)puVar13 + 1);
          } while (cVar3 < '\0');
          goto LAB_0c70e468;
        }
        iVar7 = FUN_0c70dc2c(param_1,&uStack_50,4);
        uStack_38 = 4;
      }
      if (iVar7 == 0) {
        return 0;
      }
LAB_0c70e468:
      puStack_40 = &UNK_0c7cd48d;
      uStack_34 = 0;
      puStack_3c = (undefined1 *)&uStack_50;
      iVar7 = (*(code *)*piVar10)(&puStack_40,*(undefined4 *)(param_3 + 4),piVar10 + 1);
      return iVar7;
    }
    if (uVar6 == 0x80) {
      uVar6 = uVar12 & 0xf;
      UNRECOVERED_JUMPTABLE = *(code **)(uVar6 * 4 + 0x2cd91558);
      uVar8 = uVar12 & 0x30;
      if (uVar8 == 0x20) {
        puVar16 = *(ushort **)(param_3 + 0x14);
        uVar12 = (uint)*puVar16;
        if ((param_2 == 2) && (uVar6 < 6)) {
          iVar7 = FUN_0c70d4fc(param_1,&puStack_40,0);
          if (iVar7 == 0) {
            return 0;
          }
          uStack_50 = *param_1;
          uStack_4c = param_1[1];
          uStack_44 = param_1[3];
          if (puStack_40 <= (undefined *)param_1[2]) {
            puStack_48 = puStack_40;
            param_1[2] = (int)param_1[2] - (int)puStack_40;
            if (puStack_40 != (undefined *)0x0) {
              uVar11 = *puVar16;
              do {
                uVar6 = (uint)uVar11;
                if (uVar6 == 0xffff) {
                  param_1[3] = 0x2cc20720;
LAB_0c70e6a4:
                  iVar7 = FUN_0c70dc2c(&uStack_50,0,puStack_48);
                  if (iVar7 == 0) {
                    return 0;
                  }
LAB_0c70e6b4:
                  iVar7 = 0;
                  break;
                }
                iVar7 = *(int *)(param_3 + 4);
                piVar10 = *(int **)(param_3 + 0x10);
                uVar8 = (uint)*(ushort *)(iVar7 + 7);
                if (uVar12 < uVar6 + 1) {
                  uVar6 = (uint)(puStack_48 + -1) / uVar8 + 1;
                  if (uVar6 < 0xffff - uVar12) {
                    if (uVar8 == 0) goto LAB_0c70e696;
                    uVar12 = uVar12 + uVar6;
                    if ((0xffff < uVar12) &&
                       ((int)((ulonglong)uVar8 * (ulonglong)uVar12 >> 0x20) != 0)) {
                      if (uStack_44 == 0) {
                        uStack_44 = 0x2cc20654;
                      }
                      goto LAB_0c70e6a4;
                    }
                  }
                  else {
                    if (uVar8 == 0) {
LAB_0c70e696:
                      if (uStack_44 == 0) {
                        uStack_44 = 0x2cc20710;
                      }
                      goto LAB_0c70e6a4;
                    }
                    uVar12 = uVar12 + 1;
                  }
                  iVar7 = lvx_event_cb(*piVar10,uVar12 * uVar8);
                  if (iVar7 != 0) {
                    *piVar10 = iVar7;
                    uVar6 = (uint)*puVar16;
                    iVar7 = *(int *)(param_3 + 4);
                    piVar10 = *(int **)(param_3 + 0x10);
                    goto LAB_0c70e54c;
                  }
                  if (uStack_44 == 0) {
                    uStack_44 = 0x2cc20620;
                  }
joined_r0x0c70e770:
                  if (puStack_48 != (undefined *)0x0) goto LAB_0c70e6a4;
                  goto LAB_0c70e6b4;
                }
LAB_0c70e54c:
                iVar5 = *(ushort *)(iVar7 + 7) * uVar6;
                iVar14 = *piVar10 + iVar5;
                if ((*(byte *)(iVar7 + 2) & 0xe) == 6) {
                  *(undefined4 *)(*piVar10 + iVar5) = 0;
                  iVar7 = *(int *)(param_3 + 4);
                }
                else if ((*(byte *)(iVar7 + 2) & 0xf) == 8) {
                  func_0x0c4c8980(iVar14,0);
                  iVar7 = FUN_0c70d2d4(&puStack_40,*(undefined4 *)(*(int *)(param_3 + 4) + 0xb),
                                       iVar14);
                  while (iVar7 != 0) {
                    FUN_0c70d8c8(&puStack_40);
                    iVar7 = FUN_0c70d2f8(&puStack_40);
                  }
                  iVar7 = *(int *)(param_3 + 4);
                }
                iVar7 = (*UNRECOVERED_JUMPTABLE)(&uStack_50,iVar7,iVar14);
                if (iVar7 == 0) goto joined_r0x0c70e770;
                uVar11 = *puVar16 + 1;
                *puVar16 = uVar11;
              } while (puStack_48 != (undefined *)0x0);
            }
            param_1[1] = uStack_4c;
            param_1[3] = uStack_44;
            return iVar7;
          }
          goto LAB_0c70e67e;
        }
        if (uVar12 == 0xffff) {
          uVar12 = param_1[3];
          if (uVar12 == 0) {
            uVar12 = 0x2cc20720;
          }
          goto LAB_0c70e258;
        }
        piVar10 = *(int **)(param_3 + 0x10);
        uVar6 = (uint)*(ushort *)((int)psVar4 + 7);
        if (uVar6 == 0) goto LAB_0c70e422;
        iVar7 = lvx_event_cb(*piVar10,uVar12 * uVar6 + uVar6);
        if (iVar7 != 0) {
          *piVar10 = iVar7;
          piVar10 = (int *)((uint)*puVar16 * (uint)*(ushort *)(*(int *)(param_3 + 4) + 7) +
                           **(int **)(param_3 + 0x10));
          *puVar16 = *puVar16 + 1;
          FUN_0c70da4c(piVar10,param_3);
          psVar4 = *(short **)(param_3 + 4);
          goto LAB_0c70e34a;
        }
LAB_0c70e704:
        uVar12 = param_1[3];
        if (uVar12 == 0) {
          uVar12 = 0x2cc20620;
        }
        goto LAB_0c70e258;
      }
      if (uVar8 < 0x21) {
        piVar10 = *(int **)(param_3 + 0x10);
        if ((uVar6 == 8) && (*piVar10 != 0)) {
          FUN_0c70d61c(param_3);
          psVar4 = *(short **)(param_3 + 4);
          piVar10 = *(int **)(param_3 + 0x10);
        }
        goto LAB_0c70e1f8;
      }
      if (uVar8 == 0x30) goto LAB_0c70e4a0;
    }
    else if (uVar6 == 0) {
      uVar6 = uVar12 & 0xf;
      uVar12 = uVar12 & 0x30;
      UNRECOVERED_JUMPTABLE = *(code **)(uVar6 * 4 + 0x2cd91558);
      if (uVar12 == 0x10) {
        piVar10 = *(int **)(param_3 + 0x10);
        if (*(int **)(param_3 + 0x14) != piVar10) {
          *(undefined1 *)*(int **)(param_3 + 0x14) = 1;
          psVar4 = *(short **)(param_3 + 4);
          piVar10 = *(int **)(param_3 + 0x10);
        }
        goto LAB_0c70e34a;
      }
      if (uVar12 < 0x11) {
        piVar10 = *(int **)(param_3 + 0x10);
        goto LAB_0c70e34a;
      }
      if (uVar12 == 0x20) {
        puVar16 = *(ushort **)(param_3 + 0x14);
        if ((param_2 == 2) && (uVar6 < 6)) {
          iVar7 = FUN_0c70d4fc(param_1,&uStack_50);
          if (iVar7 == 0) {
            return 0;
          }
          puStack_40 = (undefined *)*param_1;
          puStack_3c = (undefined1 *)param_1[1];
          uStack_34 = param_1[3];
          if (param_1[2] < uStack_50) {
            uVar12 = param_1[3];
            if (uVar12 == 0) {
              uVar12 = 0x2cc206b0;
            }
            param_1[3] = uVar12;
            return 0;
          }
          uStack_38 = uStack_50;
          param_1[2] = param_1[2] - uStack_50;
          if (uStack_50 != 0) {
            uVar11 = *puVar16;
            do {
              iVar5 = *(int *)(param_3 + 4);
              if ((uint)*(ushort *)(iVar5 + 9) <= (uint)uVar11) {
LAB_0c70e670:
                uVar12 = param_1[3];
                if (uVar12 == 0) {
                  uVar12 = 0x2cc206ec;
                }
                param_1[3] = uVar12;
                return 0;
              }
              iVar5 = (*UNRECOVERED_JUMPTABLE)
                                (&puStack_40,iVar5,
                                 (uint)uVar11 * (uint)*(ushort *)(iVar5 + 7) +
                                 *(int *)(param_3 + 0x10));
              if (iVar5 == 0) {
                iVar7 = 0;
                if (uStack_38 != 0) goto LAB_0c70e670;
                break;
              }
              uVar11 = *puVar16 + 1;
              *puVar16 = uVar11;
            } while (uStack_38 != 0);
          }
          iVar5 = FUN_0c70e0a4(param_1,&puStack_40);
          if (iVar5 == 0) {
            return 0;
          }
          return iVar7;
        }
        uVar11 = *puVar16;
        uVar2 = *(ushort *)((int)psVar4 + 7);
        iVar7 = *(int *)(param_3 + 0x10);
        *puVar16 = uVar11 + 1;
        psVar4 = *(short **)(param_3 + 4);
        if ((uint)*(ushort *)((int)psVar4 + 9) <= (uint)uVar11) {
          uVar12 = param_1[3];
          if (uVar12 == 0) {
            uVar12 = 0x2cc206ec;
          }
          goto LAB_0c70e258;
        }
        piVar10 = (int *)((uint)uVar11 * (uint)uVar2 + iVar7);
        goto LAB_0c70e34a;
      }
      if (uVar12 == 0x30) {
        sVar15 = *psVar4;
        psVar9 = *(short **)(param_3 + 0x14);
        goto LAB_0c70e3ea;
      }
    }
  }
  uVar12 = param_1[3];
  if (uVar12 == 0) {
    uVar12 = 0x2cc206fc;
  }
LAB_0c70e258:
  param_1[3] = uVar12;
  return 0;
}


