// FUN_0c208a38 @ 0xc208a38  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c208a38(int *param_1,uint param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  code *pcVar7;
  uint uVar8;
  undefined1 uVar9;
  undefined1 *puVar10;
  char cVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  uint uVar16;
  byte bVar17;
  byte bVar18;
  undefined2 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  ulonglong uVar22;
  uint uStack_40;
  int iStack_3c;
  int iStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  uVar12 = param_1[4];
  uStack_40 = (param_2 << 0x1e) >> 0x1f;
  if ((int)(uVar12 + 0x2f) < 0 == SCARRY4(uVar12,0x2f)) {
    if (uVar12 == 0x2f) {
      iVar3 = param_1[0xe] + -1;
LAB_0c208f78:
      param_1[0xe] = iVar3;
      if (*(int *)(*param_1 + 0xe8) == 0) {
        uVar4 = FUN_0c202220(param_1,0x2cb3c664);
        return uVar4;
      }
      uVar20 = FUN_0c203a48();
      if ((int)uVar20 != 0) {
        return 0xffffffff;
      }
      FUN_0c1d0e88(param_1,(int)((ulonglong)uVar20 >> 0x20),param_1[8],param_1[9],0);
      pcVar7 = *(code **)(*param_1 + 0xe8);
      uVar20 = (*pcVar7)(*param_1,pcVar7,param_1[8],param_1[9],param_1[10],param_1[0xb]);
      iVar3 = (int)((ulonglong)uVar20 >> 0x20);
      if (iVar3 == 6) {
        iVar3 = 0;
        if (param_1[0x10] != 0) {
          iVar3 = *(int *)(param_1[0x10] + 0x68);
          if (iVar3 != 0) {
            iVar3 = 1;
          }
          iVar3 = iVar3 << 1;
        }
        iVar13 = *(int *)(*param_1 + 0x10);
        FUN_0c1c9620(*param_1,param_1[3],*(undefined4 *)(iVar13 + 0x80),
                     *(undefined4 *)(iVar13 + 0x84),param_1[3],param_1[5],iVar3);
        return 0xffffffff;
      }
      uVar21 = FUN_0c1d0e88(param_1,iVar3,(int)uVar20,iVar3,0);
      FUN_0c1b8294(*param_1,(int)((ulonglong)uVar21 >> 0x20),(int)uVar20,iVar3);
      if ((int)uVar21 != 0) {
        return 0xffffffff;
      }
      FUN_0c1b3f50(param_1,0x33);
      goto code_r0x0c208fe4;
    }
    if ((int)uVar12 < 0x30) {
      if (uVar12 != 0x28) goto LAB_0c208c1c;
      if (((int)(param_2 << 0x1d) < 0) && (iVar3 = FUN_0c203e7c(param_1,0,1), iVar3 == -0x5c)) {
        iVar3 = FUN_0c2076d4(param_1,3,0,param_1[6],param_1[5],0,0);
      }
      else {
        iVar3 = FUN_0c20bb40(param_1);
      }
      goto joined_r0x0c209fb6;
    }
    if ((uVar12 & 0xffffffdf) != 0x5b) goto LAB_0c208c1c;
    iVar3 = FUN_0c203e7c(param_1,&uStack_30,0);
    if (iVar3 == 0x3d) {
      iVar3 = FUN_0c20bf70(param_1,0,0,0,uStack_30 & 2,1);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
    }
    else {
      if (param_1[4] != 0x7b) {
        iVar3 = FUN_0c20305c(param_1);
        if (iVar3 != 0) {
          return 0xffffffff;
        }
        iVar3 = param_1[4];
        uVar12 = 0;
        if (iVar3 == 0x5d) {
          uVar19 = 0;
        }
        else {
          do {
            if ((iVar3 == 0x2c) || (iVar3 == -0x5b)) {
LAB_0c208c88:
              uVar19 = (undefined2)uVar12;
              goto LAB_0c208c8a;
            }
            iVar3 = FUN_0c20ae9c(param_1,1);
            uVar12 = uVar12 + 1;
            if (iVar3 != 0) {
              return 0xffffffff;
            }
            if (param_1[4] != 0x2c) {
              if (param_1[4] == 0x5d) goto LAB_0c208c88;
              goto LAB_0c209b42;
            }
            iVar3 = FUN_0c20305c(param_1);
            if (iVar3 != 0) {
              return 0xffffffff;
            }
            iVar3 = param_1[4];
            if (iVar3 == 0x5d) goto LAB_0c208c88;
          } while (uVar12 != 0x20);
          uVar19 = 0x20;
        }
LAB_0c208c8a:
        FUN_0c1b3f50(param_1,0x26);
        uStack_2c = CONCAT22(uStack_2c._2_2_,uVar19);
        FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,2);
        iVar3 = param_1[4];
        if (iVar3 != 0x5d) {
          bVar2 = false;
          do {
            if (iVar3 == -0x5b) break;
            if (iVar3 == 0x2c) {
              bVar2 = true;
            }
            else {
              iVar3 = FUN_0c20ae9c(param_1,1);
              if (iVar3 != 0) {
                return 0xffffffff;
              }
              FUN_0c1b3f50(param_1,0x4c);
              uStack_2c = uVar12 | 0x80000000;
              FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,4);
              iVar3 = param_1[4];
              bVar2 = false;
            }
            uVar12 = uVar12 + 1;
            if (iVar3 == 0x2c) {
              iVar3 = FUN_0c20305c(param_1);
              if (iVar3 != 0) {
                return 0xffffffff;
              }
              iVar3 = param_1[4];
            }
            if (iVar3 == 0x5d) {
              if (!bVar2) goto LAB_0c209b42;
              FUN_0c1b3f50(param_1,0x11);
              FUN_0c1b3f50(param_1,1);
              uStack_2c = uVar12;
              FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,4);
              goto LAB_0c209b28;
            }
          } while (uVar12 != 0x7fffffff);
          FUN_0c1b3f50(param_1,1);
          uStack_2c = uVar12;
          FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,4);
          while (iVar3 = param_1[4], iVar3 != 0x5d) {
            if (iVar3 == -0x5b) {
              iVar3 = FUN_0c20305c(param_1);
              if (iVar3 != 0) {
                return 0xffffffff;
              }
              iVar3 = FUN_0c20ae9c(param_1,1);
              if (iVar3 != 0) {
                return 0xffffffff;
              }
              FUN_0c1b3f50(param_1,0x52);
            }
            else {
              if (iVar3 == 0x2c) {
                bVar2 = true;
              }
              else {
                iVar3 = FUN_0c20ae9c(param_1,1);
                if (iVar3 != 0) {
                  return 0xffffffff;
                }
                FUN_0c1b3f50(param_1,0x51);
                bVar2 = false;
              }
              FUN_0c1b3f50(param_1,0x8f);
            }
            if (param_1[4] != 0x2c) break;
            iVar3 = FUN_0c20305c(param_1);
            if (iVar3 != 0) {
              return 0xffffffff;
            }
          }
          if (bVar2) {
            FUN_0c1b3f50(param_1,0x12);
LAB_0c209b28:
            FUN_0c1b3f50(param_1,0x43);
            uStack_2c = 0x32;
            FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,4);
          }
          else {
            FUN_0c1b3f50(param_1,0xe);
          }
        }
LAB_0c209b42:
        iVar3 = FUN_0c2051a0(param_1,0x5d);
        goto joined_r0x0c209fb6;
      }
      uStack_2c = 0;
      uVar12 = FUN_0c20305c(param_1);
      if (uVar12 != 0) {
        return 0xffffffff;
      }
      FUN_0c1b3f50(param_1,0xb);
      bVar2 = false;
      while (param_1[4] != 0x7d) {
        iVar13 = param_1[5];
        iVar3 = param_1[6];
        if (param_1[4] == -0x5b) {
          iVar3 = FUN_0c20305c(param_1);
          if (iVar3 != 0) {
            return 0xffffffff;
          }
          iVar3 = FUN_0c20ae9c(param_1,1);
          if (iVar3 != 0) {
            return 0xffffffff;
          }
          FUN_0c1b3f50(param_1,7);
          FUN_0c1b3f50(param_1,0x53);
          FUN_0c21a21c(param_1[0x10] + 0x100,6);
          uVar4 = 0xe;
LAB_0c209a38:
          FUN_0c1b3f50(param_1,uVar4);
          FUN_0c1b3f50(param_1,0xe);
        }
        else {
          iVar14 = FUN_0c20b810(param_1,&uStack_2c,1,1,0);
          uVar16 = uStack_2c;
          if (iVar14 < 0) goto LAB_0c209de0;
          if (iVar14 == 1) {
            FUN_0c1b3f50(param_1,0xb6);
            FUN_0c1b5770(param_1,uVar16);
            iStack_34 = CONCAT22(iStack_34._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
            FUN_0c21a158(param_1[0x10] + 0x100,&iStack_34,2);
LAB_0c209aac:
            FUN_0c1b3f50(param_1,0x4c);
            FUN_0c1b5770(param_1,uVar16);
          }
          else {
            if (param_1[4] != 0x28) {
              iVar3 = FUN_0c2051a0(param_1,0x3a);
              if ((iVar3 != 0) || (iVar3 = FUN_0c20ae9c(param_1,1), iVar3 != 0)) goto LAB_0c209de0;
              if (uVar16 == 0) {
                FUN_0c1b70a0(param_1);
                uVar4 = 0x51;
                goto LAB_0c209a38;
              }
              if (uVar16 == 0x46) {
                if (bVar2) {
                  FUN_0c202220(param_1,0x2cb3c6c4);
                  return 0xffffffff;
                }
                FUN_0c1b3f50(param_1,0x4f);
                bVar2 = true;
                goto LAB_0c2099d6;
              }
              FUN_0c1b7140(param_1,uVar16);
              goto LAB_0c209aac;
            }
            switch(iVar14) {
            case 2:
            case 3:
              uVar4 = 0;
              uVar8 = iVar14 + 2U & 0xff;
              break;
            case 4:
              uVar4 = 1;
              uVar8 = 6;
              break;
            case 5:
              uVar4 = 2;
              uVar8 = 6;
              break;
            case 6:
              uVar4 = 3;
              uVar8 = 6;
              break;
            default:
              uVar4 = 0;
              uVar8 = 6;
            }
            iVar3 = FUN_0c2076d4(param_1,uVar8,uVar4,iVar3,iVar13,0,0);
            if (iVar3 != 0) goto LAB_0c209de0;
            if (uVar16 == 0) {
              FUN_0c1b3f50(param_1,0x55);
              if (1 < iVar14 - 2U) {
                FUN_0c21a21c(param_1[0x10] + 0x100,4);
                goto LAB_0c2099d6;
              }
LAB_0c209af0:
              uVar8 = iVar14 - 1U & 0xff | 4;
            }
            else {
              FUN_0c1b3f50(param_1,0x54);
              FUN_0c1b5770(param_1,uVar16);
              if (iVar14 - 2U < 2) goto LAB_0c209af0;
              uVar8 = 4;
            }
            FUN_0c21a21c(param_1[0x10] + 0x100,uVar8);
          }
          if (0xd3 < (int)uVar16) {
            FUN_0c1b64b4(*(undefined4 *)(*param_1 + 0x10),uVar16);
          }
        }
LAB_0c2099d6:
        uStack_2c = uVar12;
        if (param_1[4] != 0x2c) break;
        iVar3 = FUN_0c20305c(param_1);
        if (iVar3 != 0) {
          return 0xffffffff;
        }
      }
      iVar3 = FUN_0c2051a0(param_1,0x7d);
      uVar16 = uStack_2c;
      if (iVar3 != 0) {
LAB_0c209de0:
        if ((int)uVar16 < 0xd4) {
          return 0xffffffff;
        }
        FUN_0c1b64b4(*(undefined4 *)(*param_1 + 0x10),uVar16);
        return 0xffffffff;
      }
    }
    goto LAB_0c208b34;
  }
  if ((int)(uVar12 + 0x80) < 0 != SCARRY4(uVar12,0x80)) {
LAB_0c208c1c:
    uVar4 = FUN_0c202220(param_1,0x2cb3c7f0,param_1[0xe] - param_1[6]);
    return uVar4;
  }
  switch(uVar12) {
  case 0xffffff80:
    uVar12 = param_1[8];
    if (param_1[9] == 0) {
      FUN_0c1b3f50(param_1,1);
      uStack_2c = uVar12;
      FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,4);
    }
    else {
      iVar3 = FUN_0c1d0e88(param_1,0,uVar12,param_1[9],0);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
    }
    goto code_r0x0c208fe4;
  case 0xffffff81:
    iVar3 = FUN_0c1d0e88(param_1,1,param_1[8],param_1[9],1);
    if (iVar3 != 0) {
      return 0xffffffff;
    }
code_r0x0c208fe4:
    iVar3 = FUN_0c20305c(param_1);
    goto joined_r0x0c209fb6;
  case 0xffffff82:
    iVar3 = FUN_0c20bb98(param_1,0);
    goto joined_r0x0c209fb6;
  case 0xffffff83:
    if (param_1[10] != 0) {
      uVar4 = FUN_0c204498();
      return uVar4;
    }
    if ((param_2 & 4) == 0) {
      iVar3 = param_1[8];
code_r0x0c209004:
      if (iVar3 == 0x87) {
        if (param_1[9] != 0) goto code_r0x0c209024;
        uStack_2c = param_1[0xe];
        iVar13 = FUN_0c1b6560(&uStack_2c,1);
        if (iVar13 == 10) {
          iVar3 = param_1[8];
          goto code_r0x0c20900c;
        }
        iVar14 = param_1[6];
        iVar5 = param_1[5];
        iVar13 = FUN_0c20305c(param_1);
        if (iVar13 != 0) {
          return 0xffffffff;
        }
        iVar13 = param_1[4];
        if (iVar13 == -0x3b) {
          iVar3 = FUN_0c2076d4(param_1,2,2,iVar14,iVar5,0,0);
          goto joined_r0x0c209fb6;
        }
        if ((param_2 & 4) != 0) {
          if (iVar13 == 0x28) {
            iVar13 = FUN_0c203e7c(param_1,0,1);
            if (iVar13 != -0x5c) {
              iVar13 = param_1[4];
              goto code_r0x0c209f34;
            }
code_r0x0c209f54:
            iVar3 = FUN_0c2076d4(param_1,3,2,iVar14,iVar5,0,0);
            goto joined_r0x0c209fb6;
          }
code_r0x0c209f34:
          if ((iVar13 == -0x7d) && (param_1[10] == 0)) {
            uStack_2c = param_1[0xe];
            iVar13 = FUN_0c1b6560(&uStack_2c,1);
            if (iVar13 == -0x5c) goto code_r0x0c209f54;
          }
        }
      }
      else {
code_r0x0c20900c:
        if (iVar3 == 0x4f) {
          if (*(int *)(param_1[0x10] + 0x5c) == 0) {
            FUN_0c202220(param_1,0x2cb3c680);
            return 0xffffffff;
          }
        }
        else if (0xd3 < iVar3) {
          FUN_0c1b4a74(*(undefined4 *)(*param_1 + 0x10),iVar3);
        }
code_r0x0c209024:
        iVar13 = FUN_0c20305c(param_1);
        if (iVar13 != 0) {
          return 0xffffffff;
        }
      }
      FUN_0c1b3f50(param_1,0xb6);
      uStack_2c = iVar3;
      FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,4);
      uStack_2c = CONCAT22(uStack_2c._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
      FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,2);
      goto LAB_0c208b34;
    }
    uStack_2c = param_1[0xe];
    iVar3 = FUN_0c1b6560(&uStack_2c,1);
    if (iVar3 != -0x5c) {
      iVar3 = param_1[8];
      if (param_1[4] == -0x7d) goto code_r0x0c209004;
      goto code_r0x0c20900c;
    }
    iVar3 = FUN_0c2076d4(param_1,3,0,param_1[6],param_1[5],0,0);
    goto joined_r0x0c209fb6;
  default:
    goto LAB_0c208c1c;
  case 0xffffff86:
    iVar3 = param_1[0xe] + -2;
    goto LAB_0c208f78;
  case 0xffffffab:
    iVar3 = FUN_0c20305c();
    if (iVar3 != 0) {
      return 0xffffffff;
    }
    FUN_0c1b3f50(param_1,7);
    iStack_3c = param_1[0x10];
    iVar13 = param_1[4];
    iVar3 = 0;
    break;
  case 0xffffffac:
    iVar3 = FUN_0c20305c();
    if (iVar3 != 0) {
      return 0xffffffff;
    }
    FUN_0c1b3f50(param_1,9);
    iStack_3c = param_1[0x10];
    iVar13 = param_1[4];
    iVar3 = 0;
    break;
  case 0xffffffad:
    iVar3 = FUN_0c20305c();
    if (iVar3 != 0) {
      return 0xffffffff;
    }
    FUN_0c1b3f50(param_1,10);
    iStack_3c = param_1[0x10];
    iVar13 = param_1[4];
    iVar3 = 0;
    break;
  case 0xffffffb2:
    iVar3 = FUN_0c20305c();
    if (iVar3 != 0) {
      return 0xffffffff;
    }
    FUN_0c1b3f50(param_1,0xb6);
    uStack_2c = 8;
code_r0x0c208efa:
    iVar3 = 0;
    FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,4);
    uStack_2c = uStack_2c & 0xffff0000;
    FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,2);
    iStack_3c = param_1[0x10];
    iVar13 = param_1[4];
    break;
  case 0xffffffb6:
    iVar3 = FUN_0c20305c();
    if (iVar3 != 0) {
      return 0xffffffff;
    }
    if (param_1[4] == 0x2e) {
      iVar3 = FUN_0c20305c(param_1,0);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      if (((param_1[4] != -0x7d) || (param_1[8] != 0x58)) || (param_1[9] != 0)) {
        uVar4 = FUN_0c202220(param_1,0x2cb3c6e8);
        return uVar4;
      }
      if (*(int *)(param_1[0x10] + 0x50) == 0) {
        uVar4 = FUN_0c202220(param_1,0x2cb3c6fc);
        return uVar4;
      }
      iVar3 = FUN_0c20305c();
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      FUN_0c1b3f50(param_1,0xb6);
      uStack_2c = 0x73;
      goto code_r0x0c208efa;
    }
    iVar3 = FUN_0c208a38();
    if (iVar3 != 0) {
      return 0xffffffff;
    }
    if (param_1[4] == 0x28) {
      iStack_3c = param_1[0x10];
      iVar3 = 1;
      uStack_40 = 1;
      iVar13 = 0x28;
    }
    else {
      FUN_0c1b3f50(param_1,0x11);
      FUN_0c1b3f50(param_1,0x21);
      uStack_2c = (uint)uStack_2c._2_2_ << 0x10;
      FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,2);
      iStack_3c = param_1[0x10];
      uStack_40 = 1;
      iVar13 = param_1[4];
      iVar3 = 0;
    }
    break;
  case 0xffffffc5:
    iVar3 = FUN_0c2076d4(param_1,2,0,param_1[6],param_1[5],0,0);
    goto joined_r0x0c209fb6;
  case 0xffffffc8:
    iVar3 = FUN_0c20305c();
    if (iVar3 != 0) {
      return 0xffffffff;
    }
    iVar3 = param_1[3];
    uVar4 = func_0x0c4c85b0(iVar3);
    uVar22 = FUN_0c1d4b50(*param_1,iVar3,uVar4);
    uVar4 = (undefined4)(uVar22 >> 0x20);
    goto code_r0x0c208e74;
  case 0xffffffc9:
    iVar3 = FUN_0c20305c();
    if (iVar3 != 0) {
      return 0xffffffff;
    }
    pcVar6 = (char *)param_1[3];
    cVar11 = *pcVar6;
    if (cVar11 == '\0') {
code_r0x0c209892:
      uVar22 = FUN_0c1d4b50(*param_1,0x2cb31d9c,0);
    }
    else {
      iVar3 = 0;
      iVar13 = iVar3;
      pcVar15 = pcVar6;
      do {
        iVar14 = iVar3;
        if ((cVar11 != '/') && ((cVar11 == '?' || (iVar14 = iVar13, cVar11 == '#')))) break;
        pcVar15 = pcVar15 + 1;
        cVar11 = *pcVar15;
        iVar3 = iVar3 + 1;
        iVar13 = iVar14;
      } while (cVar11 != '\0');
      if (iVar13 < 1) goto code_r0x0c209892;
      uVar22 = FUN_0c1d4b50(*param_1,pcVar6,iVar13 + 1);
    }
    uVar4 = (undefined4)(uVar22 >> 0x20);
    uVar22 = uVar22 & 0xffffffff;
code_r0x0c208e74:
    uVar20 = FUN_0c1d0e88(param_1,(int)(uVar22 >> 0x20),(int)uVar22,uVar4,0);
    iVar3 = (int)uVar20;
    FUN_0c1b8294(*param_1,(int)((ulonglong)uVar20 >> 0x20),(int)uVar22,uVar4);
    goto joined_r0x0c209fb6;
  case 0xffffffca:
    iVar3 = FUN_0c20d5d0(param_1,1,0);
joined_r0x0c209fb6:
    if (iVar3 != 0) {
      return 0xffffffff;
    }
LAB_0c208b34:
    iVar3 = 0;
    iStack_3c = param_1[0x10];
    iVar13 = param_1[4];
    break;
  case 0xffffffcf:
    iVar3 = FUN_0c20305c();
    if (iVar3 != 0) {
      return 0xffffffff;
    }
    if (param_1[4] == 0x2e) {
      iVar3 = FUN_0c20305c(param_1);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      if (((param_1[4] != -0x7d) || (param_1[8] != 0x7d)) || (param_1[9] != 0)) {
        uVar4 = FUN_0c202220(param_1,0x2cb3c79c);
        return uVar4;
      }
      if (param_1[0x11] == 0) {
        uVar4 = FUN_0c202220(param_1,0x2cb3c7ac);
        return uVar4;
      }
      iVar3 = FUN_0c20305c();
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      FUN_0c1b3f50(param_1,0xc);
      FUN_0c21a21c(param_1[0x10] + 0x100,6);
      iStack_3c = param_1[0x10];
      iVar13 = param_1[4];
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0c2051a0(param_1,0x28);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      if ((param_2 & 2) == 0) {
        uVar4 = FUN_0c202220(param_1,0x2cb3c7d4);
        return uVar4;
      }
      iVar3 = FUN_0c20ae9c(param_1,1);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      iVar3 = FUN_0c2051a0(param_1,0x29);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      FUN_0c1b3f50(param_1,0x35);
      iStack_3c = param_1[0x10];
      uStack_40 = 1;
      iVar13 = param_1[4];
      iVar3 = 0;
    }
    break;
  case 0xffffffd0:
    iVar3 = FUN_0c20305c();
    if (iVar3 != 0) {
      return 0xffffffff;
    }
    iVar3 = param_1[4];
    if (iVar3 == 0x28) {
      iStack_3c = param_1[0x10];
      if (*(int *)(iStack_3c + 0x54) == 0) {
        uVar4 = FUN_0c202220(param_1,0x2cb3c728);
        return uVar4;
      }
      iVar3 = 2;
      iVar13 = 0x28;
    }
    else {
      if ((iVar3 != 0x2e) && (iVar3 != 0x5b)) {
        uVar4 = FUN_0c202220(param_1,0x2cb3c784);
        return uVar4;
      }
      if (*(int *)(param_1[0x10] + 0x58) == 0) {
        uVar4 = FUN_0c202220(param_1,0x2cb3c760);
        return uVar4;
      }
      FUN_0c1b3f50(param_1,0xb6);
      iVar3 = 0;
      uStack_2c = 8;
      FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,4);
      uStack_2c = uStack_2c & 0xffff0000;
      FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,2);
      FUN_0c1b3f50(param_1,0xb6);
      uStack_2c = 0x75;
      FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,4);
      uStack_2c = uStack_2c & 0xffff0000;
      FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,2);
      FUN_0c1b3f50(param_1,0x34);
      iStack_3c = param_1[0x10];
      iVar13 = param_1[4];
    }
  }
  iStack_34 = -1;
  if (iVar13 == -0x59) goto LAB_0c208bdc;
LAB_0c208b4a:
  if (iVar13 != -0x7e) {
    if (iVar13 == 0x28) {
      if (uStack_40 != 0) {
        uVar12 = 0;
        goto LAB_0c2090d4;
      }
    }
    else {
      if (iVar13 == 0x2e) {
        iVar13 = FUN_0c20305c(param_1);
        if (iVar13 != 0) {
          return 0xffffffff;
        }
        iVar13 = param_1[4];
        if (iVar13 == -0x57) {
          if (*(int *)(iStack_3c + 0x118) < 0) goto LAB_0c2093cc;
          if (*(char *)(*(int *)(iStack_3c + 0x100) + *(int *)(iStack_3c + 0x118)) != '4')
          goto LAB_0c2093cc;
LAB_0c20943e:
          uVar4 = FUN_0c202220(param_1,0x2cb3c864);
          return uVar4;
        }
        if ((iVar13 == -0x7d) || (iVar13 + 0x55U < 0x30)) {
          if (*(int *)(iStack_3c + 0x118) < 0) goto LAB_0c20935a;
          if (*(char *)(*(int *)(iStack_3c + 0x100) + *(int *)(iStack_3c + 0x118)) == '4')
          goto LAB_0c209588;
          goto LAB_0c20935a;
        }
LAB_0c2093fc:
        uVar4 = FUN_0c202220(param_1,0x2cb3c890);
        return uVar4;
      }
      if (iVar13 == 0x5b) {
        if (*(int *)(iStack_3c + 0x118) < 0) {
          cVar11 = '\0';
        }
        else {
          cVar11 = *(char *)(*(int *)(iStack_3c + 0x100) + *(int *)(iStack_3c + 0x118));
        }
        do {
          iVar13 = FUN_0c20305c(param_1);
          if (iVar13 != 0) {
            return 0xffffffff;
          }
          iVar13 = FUN_0c20b77c(param_1,1);
          if (iVar13 != 0) {
            return 0xffffffff;
          }
          if (param_1[4] == 0x5d) {
            iVar13 = FUN_0c20305c(param_1);
          }
          else {
            iVar13 = FUN_0c202220(param_1,0x2cb3bf24,0x5d);
          }
          if (iVar13 != 0) {
            return 0xffffffff;
          }
          iVar13 = param_1[0x10];
          iVar14 = iVar13 + 0x100;
          if (cVar11 == '4') {
            if (*(int *)(iVar13 + 0x11c) != param_1[1]) {
              FUN_0c21a21c(iVar14,0xc0);
              uStack_2c = param_1[1];
              FUN_0c21a158(iVar14,&uStack_2c,4);
              *(int *)(iVar13 + 0x11c) = param_1[1];
            }
            *(undefined4 *)(iVar13 + 0x118) = *(undefined4 *)(iVar13 + 0x104);
            FUN_0c21a21c(iVar14,0x4a);
          }
          else {
            if (*(int *)(iVar13 + 0x11c) != param_1[1]) {
              FUN_0c21a21c(iVar14,0xc0);
              uStack_2c = param_1[1];
              FUN_0c21a158(iVar14,&uStack_2c,4);
              *(int *)(iVar13 + 0x11c) = param_1[1];
            }
            *(undefined4 *)(iVar13 + 0x118) = *(undefined4 *)(iVar13 + 0x104);
            FUN_0c21a21c(iVar14,0x47);
          }
LAB_0c208bd0:
          iVar13 = param_1[4];
          iStack_3c = param_1[0x10];
          if (iVar13 != -0x59) goto LAB_0c208b4a;
LAB_0c208bdc:
          iVar13 = FUN_0c20305c(param_1);
          if (iVar13 != 0) {
            return 0xffffffff;
          }
          iVar13 = param_1[4];
          if (iVar13 == 0x28) {
            uVar12 = uStack_40;
            if (uStack_40 != 0) {
LAB_0c2090d4:
              iVar13 = FUN_0c20305c(param_1);
              if (iVar13 != 0) {
                return 0xffffffff;
              }
              bVar18 = 0;
              if (iVar3 == 0) {
                iVar14 = *(int *)(iStack_3c + 0x118);
                iVar13 = 0;
                if (iVar14 < 0) {
LAB_0c20944a:
                  bVar17 = bVar18;
                  if (uVar12 == 0) goto LAB_0c2091e2;
LAB_0c20912a:
                  if (iStack_34 < 0) {
                    iStack_34 = FUN_0c1d0bcc(param_1[0x10]);
                  }
                  iVar3 = iStack_34;
                  FUN_0c1b3f50(param_1,0x11);
                  FUN_0c1b3f50(param_1,0xb0);
                  uVar4 = FUN_0c1d0f88(param_1,0x69);
                  uVar16 = 0;
                  do {
                    while( true ) {
                      iVar14 = param_1[0x10];
                      iVar5 = iVar14 + 0x100;
                      if (*(int *)(iVar14 + 0x11c) == param_1[1]) break;
                      FUN_0c21a21c(iVar5,0xc0);
                      uStack_2c = param_1[1];
                      FUN_0c21a158(iVar5,&uStack_2c,4);
                      *(int *)(iVar14 + 0x11c) = param_1[1];
                      *(undefined4 *)(iVar14 + 0x118) = *(undefined4 *)(iVar14 + 0x104);
                      uVar16 = uVar16 + 1;
                      FUN_0c21a21c(iVar5,0xe);
                      if (uVar16 == uVar12) goto LAB_0c2091b8;
                    }
                    *(undefined4 *)(iVar14 + 0x118) = *(undefined4 *)(iVar14 + 0x104);
                    uVar16 = uVar16 + 1;
                    FUN_0c21a21c(iVar5,0xe);
                  } while (uVar12 != uVar16);
LAB_0c2091b8:
                  FUN_0c1b3f50(param_1,6);
                  FUN_0c1d12ac(param_1,0x6b,iVar3);
                  FUN_0c1b58cc(param_1,uVar4);
                  if (iVar13 != 3) {
LAB_0c2091de:
                    iVar3 = 0;
                    bVar18 = bVar17;
                    goto LAB_0c2091e2;
                  }
                  iVar3 = FUN_0c20bb98(param_1,1,&uStack_30);
                  if (iVar3 != 0) {
                    return 0xffffffff;
                  }
                  uVar19 = (undefined2)uStack_30;
                  if ((bVar17 != 0x41) &&
                     ((bVar17 < 0x42 || (((bVar17 != 0xba && (bVar17 != 0xbc)) && (bVar17 != 0x47)))
                      ))) goto LAB_0c20938a;
LAB_0c209300:
                  uVar4 = 0x24;
LAB_0c209302:
                  FUN_0c1b3f50(param_1,uVar4);
                  uStack_2c = CONCAT22(uStack_2c._2_2_,uVar19);
                  FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,2);
                  goto LAB_0c20931c;
                }
                iVar5 = *(int *)(iStack_3c + 0x100);
                bVar17 = *(byte *)(iVar5 + iVar14);
                puVar10 = (undefined1 *)(iVar5 + iVar14);
                if (bVar17 == 0x4a) {
                  *(undefined1 *)(iVar5 + iVar14) = 0x47;
                  if (uVar12 != 0) {
LAB_0c209122:
                    uVar12 = 2;
                    bVar17 = 0x47;
                    goto LAB_0c20912a;
                  }
LAB_0c209840:
                  bVar18 = 0x47;
                  goto LAB_0c2091e2;
                }
                if (0x4a < bVar17) {
                  if (bVar17 != 0xb6) {
                    if (bVar17 != 0xbc) goto LAB_0c20944a;
                    *(undefined1 *)(iVar5 + iVar14) = 0xbd;
                    goto joined_r0x0c2095e4;
                  }
                  uVar16 = (uint)*(ushort *)(puVar10 + 5);
                  iVar14 = iStack_3c;
                  if ((*(int *)(puVar10 + 1) == 0x3c) && (uVar12 == 0)) {
                    bVar18 = 0x31;
                    goto LAB_0c2091e2;
                  }
LAB_0c209620:
                  do {
                    iVar3 = *(int *)(*(int *)(iVar14 + 0xcc) + uVar16 * 8 + 4);
                    if (-1 < iVar3) {
                      do {
                        if (*(int *)(*(int *)(iVar14 + 0x74) + iVar3 * 0x10) == 0x56) {
                          bVar17 = 0xba;
                          *puVar10 = 0xba;
                          goto LAB_0c20964c;
                        }
                        iVar3 = *(int *)(*(int *)(iVar14 + 0x74) + iVar3 * 0x10 + 8);
                      } while (-1 < iVar3);
                    }
                    uVar16 = *(uint *)(iVar14 + 0xc);
                    piVar1 = (int *)(iVar14 + 4);
                    iVar14 = *piVar1;
                  } while (*piVar1 != 0);
                  bVar17 = 0xb6;
LAB_0c20964c:
                  if (uVar12 != 0) goto LAB_0c20912a;
                  if (iVar13 == 3) {
                    iVar3 = FUN_0c20bb98(param_1,1,&uStack_30);
                    if (iVar3 != 0) {
                      return 0xffffffff;
                    }
                    uVar19 = (undefined2)uStack_30;
                    if (bVar17 != 0xba) goto LAB_0c20938a;
                    goto LAB_0c209300;
                  }
                  goto LAB_0c2091de;
                }
                if (bVar17 != 0x41) {
                  if (bVar17 != 0x47) goto LAB_0c20944a;
                  *(undefined1 *)(iVar5 + iVar14) = 0x48;
                  if (uVar12 == 0) goto LAB_0c209840;
                  goto LAB_0c209122;
                }
                *(undefined1 *)(iVar5 + iVar14) = 0x42;
joined_r0x0c2095e4:
                bVar18 = bVar17;
                if (uVar12 != 0) {
                  uVar12 = 2;
                  goto LAB_0c20912a;
                }
LAB_0c2091e2:
                uVar12 = 0;
                uStack_30 = 0;
                while (iVar13 = param_1[4], iVar13 != 0x29) {
                  while( true ) {
                    if (uVar12 == 0xffff) {
                      uVar4 = FUN_0c202220(param_1,0x2cb3c84c);
                      return uVar4;
                    }
                    if (iVar13 == -0x5b) {
                      FUN_0c1b3f50(param_1,0x26);
                      uStack_2c = CONCAT22(uStack_2c._2_2_,(short)uVar12);
                      FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,2);
                      FUN_0c1b3f50(param_1,1);
                      uStack_2c = uVar12;
                      FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,4);
                      goto LAB_0c2096c6;
                    }
                    iVar13 = FUN_0c20ae9c(param_1,1);
                    uVar12 = uVar12 + 1;
                    if (iVar13 != 0) {
                      return 0xffffffff;
                    }
                    uStack_30 = uVar12;
                    if (param_1[4] == 0x29) goto LAB_0c209234;
                    if (param_1[4] == 0x2c) break;
                    iVar13 = FUN_0c202220(param_1,0x2cb3bf24,0x2c);
                    if (iVar13 != 0) {
                      return 0xffffffff;
                    }
                    iVar13 = param_1[4];
                    if (iVar13 == 0x29) goto LAB_0c209234;
                  }
                  iVar13 = FUN_0c20305c(param_1);
                  if (iVar13 != 0) {
                    return 0xffffffff;
                  }
                }
LAB_0c209234:
                uVar19 = (undefined2)uVar12;
                iVar13 = FUN_0c20305c(param_1);
                if (iVar13 != 0) {
                  return 0xffffffff;
                }
                if (bVar18 == 0x41) goto LAB_0c209300;
                if (0x41 < bVar18) {
                  if (((bVar18 == 0xba) || (bVar18 == 0xbc)) || (bVar18 == 0x47)) goto LAB_0c209300;
LAB_0c209542:
                  if (iVar3 == 2) {
                    FUN_0c1b3f50(param_1,0x21);
                    uStack_2c = CONCAT22(uStack_2c._2_2_,uVar19);
                    FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,2);
                    FUN_0c1b3f50(param_1,0x11);
                    FUN_0c1b3f50(param_1,0xbb);
                    uStack_2c = 8;
                    FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,4);
                    uStack_2c = uStack_2c & 0xffff0000;
                    FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,2);
                    FUN_0c1d10b0(param_1);
                    goto LAB_0c20931c;
                  }
                  if (iVar3 != 1) goto LAB_0c20938a;
                  uVar4 = 0x21;
                  goto LAB_0c209302;
                }
                if (bVar18 != 0x31) goto LAB_0c209542;
                FUN_0c1b3f50(param_1,0x31);
                uStack_2c = CONCAT22(uStack_2c._2_2_,uVar19);
                FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,2);
                iVar3 = param_1[0x10];
                goto LAB_0c209278;
              }
              if (iVar3 != 3) {
                if (iVar3 == 2) {
                  FUN_0c1b3f50(param_1,0xb6);
                  uStack_2c = 0x74;
                  FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,4);
                  uStack_2c = uStack_2c & 0xffff0000;
                  FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,2);
                  FUN_0c1b3f50(param_1,0x34);
                  FUN_0c1b3f50(param_1,0xb6);
                  uStack_2c = 0x73;
                  FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,4);
                  uStack_2c = uStack_2c & 0xffff0000;
                  FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,2);
                }
                else if (iVar3 == 1) {
                  FUN_0c1b3f50(param_1,0x11);
                }
                goto LAB_0c2091e2;
              }
LAB_0c209378:
              iVar3 = FUN_0c20bb98(param_1,1,&uStack_30);
              if (iVar3 != 0) {
                return 0xffffffff;
              }
LAB_0c20938a:
              FUN_0c1b3f50(param_1,0x22);
              uStack_2c = CONCAT22(uStack_2c._2_2_,(short)uStack_30);
              FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,2);
              goto LAB_0c20931c;
            }
            goto LAB_0c2093fc;
          }
          if (iVar13 != 0x5b) {
            if (iVar13 == -0x57) {
              if ((-1 < *(int *)(iStack_3c + 0x118)) &&
                 (*(char *)(*(int *)(iStack_3c + 0x100) + *(int *)(iStack_3c + 0x118)) == '4'))
              goto LAB_0c20943e;
              FUN_0c1d1d34(param_1,&iStack_34);
LAB_0c2093cc:
              FUN_0c1b3f50(param_1,0xbc);
              FUN_0c1b5770(param_1,param_1[8]);
              uStack_2c = CONCAT22(uStack_2c._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
              FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,2);
            }
            else {
              if (iVar13 == -0x7d) {
                if (-1 < *(int *)(iStack_3c + 0x118)) {
                  cVar11 = *(char *)(*(int *)(iStack_3c + 0x100) + *(int *)(iStack_3c + 0x118));
joined_r0x0c209586:
                  if (cVar11 == '4') {
LAB_0c209588:
                    uVar20 = sItJ(*param_1,param_1[8]);
                    uVar4 = (undefined4)((ulonglong)uVar20 >> 0x20);
                    uVar21 = FUN_0c1d0e88(param_1,uVar4,(int)uVar20,uVar4,1);
                    FUN_0c1b8294(*param_1,(int)((ulonglong)uVar21 >> 0x20),(int)uVar20,uVar4);
                    if ((int)uVar21 != 0) {
                      return 0xffffffff;
                    }
                    FUN_0c1b3f50(param_1,0x4a);
                    goto LAB_0c20936a;
                  }
                }
              }
              else {
                if (0x2f < iVar13 + 0x55U) goto LAB_0c2093fc;
                if (-1 < *(int *)(iStack_3c + 0x118)) {
                  cVar11 = *(char *)(*(int *)(iStack_3c + 0x100) + *(int *)(iStack_3c + 0x118));
                  goto joined_r0x0c209586;
                }
              }
              FUN_0c1d1d34(param_1,&iStack_34);
LAB_0c20935a:
              FUN_0c1b3f50(param_1,0x41);
              FUN_0c1b5770(param_1,param_1[8]);
            }
LAB_0c20936a:
            iVar13 = FUN_0c20305c(param_1);
            if (iVar13 != 0) {
              return 0xffffffff;
            }
            goto LAB_0c208bd0;
          }
          cVar11 = '\0';
          if (-1 < *(int *)(iStack_3c + 0x118)) {
            cVar11 = *(char *)(*(int *)(iStack_3c + 0x100) + *(int *)(iStack_3c + 0x118));
          }
          FUN_0c1d1d34(param_1,&iStack_34);
        } while( true );
      }
    }
    goto LAB_0c2090b2;
  }
  if (iVar3 != 0) {
LAB_0c2090b2:
    if (-1 < iStack_34) {
      FUN_0c1b58cc(param_1);
    }
    return 0;
  }
  if (-1 < iStack_34) {
    uVar4 = FUN_0c202220(param_1,0x2cb3c818);
    return uVar4;
  }
  iVar3 = *(int *)(iStack_3c + 0x118);
  if (iVar3 < 0) goto LAB_0c209378;
  iVar13 = *(int *)(iStack_3c + 0x100);
  bVar18 = *(byte *)(iVar13 + iVar3);
  puVar10 = (undefined1 *)(iVar13 + iVar3);
  if (bVar18 == 0x4a) {
    uVar9 = 0x47;
LAB_0c2092e8:
    *(undefined1 *)(iVar13 + iVar3) = uVar9;
    iVar3 = FUN_0c20bb98(param_1,1,&uStack_30);
  }
  else {
    if (bVar18 < 0x4b) {
      if (bVar18 != 0x41) {
        if (bVar18 != 0x47) goto LAB_0c209378;
        uVar9 = 0x48;
        goto LAB_0c2092e8;
      }
      uVar9 = 0x42;
    }
    else {
      if (bVar18 == 0xb6) {
        iVar13 = 3;
        uVar12 = 0;
        uVar16 = (uint)*(ushort *)(puVar10 + 5);
        iVar14 = iStack_3c;
        goto LAB_0c209620;
      }
      if (bVar18 != 0xbc) goto LAB_0c209378;
      uVar9 = 0xbd;
    }
    *(undefined1 *)(iVar13 + iVar3) = uVar9;
    iVar3 = FUN_0c20bb98(param_1,1,&uStack_30);
  }
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  uVar19 = (undefined2)uStack_30;
  goto LAB_0c209300;
LAB_0c2096c6:
  if (param_1[4] == 0x29) goto LAB_0c209846;
  if (param_1[4] == -0x5b) {
    iVar13 = FUN_0c20305c(param_1);
    if (iVar13 != 0) {
      return 0xffffffff;
    }
    iVar13 = FUN_0c20ae9c(param_1,1);
    if (iVar13 != 0) {
      return 0xffffffff;
    }
    FUN_0c1b3f50(param_1,0x52);
  }
  else {
    iVar13 = FUN_0c20ae9c(param_1,1);
    if (iVar13 != 0) {
      return 0xffffffff;
    }
    FUN_0c1b3f50(param_1,0x51);
    FUN_0c1b3f50(param_1,0x8f);
  }
  if (param_1[4] == 0x29) goto LAB_0c209846;
  if (param_1[4] == 0x2c) {
    iVar13 = FUN_0c20305c(param_1);
  }
  else {
    iVar13 = FUN_0c202220(param_1,0x2cb3bf24,0x2c);
  }
  if (iVar13 != 0) {
    return 0xffffffff;
  }
  goto LAB_0c2096c6;
LAB_0c209846:
  iVar13 = FUN_0c20305c(param_1);
  if (iVar13 != 0) {
    return 0xffffffff;
  }
  FUN_0c1b3f50(param_1,0xe);
  if (bVar18 == 0x41) {
LAB_0c209cf0:
    FUN_0c1b3f50(param_1,0x18);
    FUN_0c1b3f50(param_1,0x27);
    uStack_2c = CONCAT22(uStack_2c._2_2_,(ushort)(iVar3 == 1));
    FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,2);
  }
  else {
    if (bVar18 < 0x42) {
      if (bVar18 == 0x31) {
        FUN_0c1b3f50(param_1,0x32);
        iVar3 = param_1[0x10];
LAB_0c209278:
        uStack_2c = CONCAT22(uStack_2c._2_2_,(short)*(undefined4 *)(iStack_3c + 0xbc));
        FUN_0c21a158(iVar3 + 0x100,&uStack_2c,2);
        *(undefined4 *)(iStack_3c + 0x44) = 1;
        goto LAB_0c20931c;
      }
    }
    else if (((bVar18 == 0xba) || (bVar18 == 0xbc)) || (bVar18 == 0x47)) goto LAB_0c209cf0;
    if (iVar3 == 2) {
      FUN_0c1b3f50(param_1,0x27);
      uStack_2c = CONCAT22(uStack_2c._2_2_,1);
      FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,2);
      FUN_0c1b3f50(param_1,0x11);
      FUN_0c1b3f50(param_1,0xbb);
      uStack_2c = 8;
      FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,4);
      uStack_2c = uStack_2c & 0xffff0000;
      FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,2);
      FUN_0c1d10b0(param_1);
    }
    else if (iVar3 == 1) {
      FUN_0c1b3f50(param_1,0x18);
      FUN_0c1b3f50(param_1,0x27);
      uStack_2c = CONCAT22(uStack_2c._2_2_,1);
      FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,2);
    }
    else {
      FUN_0c1b3f50(param_1,6);
      FUN_0c1b3f50(param_1,0x1b);
      FUN_0c1b3f50(param_1,0x27);
      uStack_2c = uStack_2c & 0xffff0000;
      FUN_0c21a158(param_1[0x10] + 0x100,&uStack_2c,2);
    }
  }
LAB_0c20931c:
  iVar3 = 0;
  goto LAB_0c208bd0;
}


