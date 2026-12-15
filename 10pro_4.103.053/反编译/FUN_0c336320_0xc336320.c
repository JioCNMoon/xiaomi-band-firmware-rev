// FUN_0c336320 @ 0xc336320  (thumb)

int FUN_0c336320(undefined4 *param_1,int param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  int iStack_48;
  uint uStack_44;
  uint uStack_40;
  int iStack_3c;
  int aiStack_38 [2];
  uint uStack_30;
  uint uStack_2c;
  
  uVar2 = param_1[4];
  if (param_2 != 0) {
    iVar3 = param_1[5];
    uStack_40 = 1;
    aiStack_38[0] = (**(code **)(iVar3 + 0x18))(iVar3,uVar2,0,&uStack_40);
    if (aiStack_38[0] != 0) {
      return aiStack_38[0];
    }
    if (uStack_40 == 0) {
      return 0;
    }
    iVar4 = (**(code **)(*(int *)param_1[6] + 0x24))((int *)param_1[6],aiStack_38);
    if (iVar4 != 0) {
      return iVar4;
    }
    if (aiStack_38[0] != 0) {
      return 0;
    }
    uStack_30 = 0;
    uStack_2c = 0;
    iVar4 = (**(code **)(*(int *)param_1[6] + 0x18))((int *)param_1[6],&uStack_30);
    if (iVar4 != 0) {
      return iVar4;
    }
    if ((int)uStack_2c < (int)(uint)(uStack_30 == 0)) {
      if ((int)param_1[0x6a] < 2) {
        iVar4 = (**(code **)(*(int *)param_1[6] + 0x1c))((int *)param_1[6],2);
        if (iVar4 != 0) {
          uVar2 = 0x2cbf7e38;
          if (iVar4 == -0xe) {
            uVar2 = 0x2cbf7e60;
          }
          FUN_0c331134(param_1[1],uVar2);
          return 0;
        }
        param_1[0x6a] = 2;
      }
      (**(code **)(iVar3 + 0x14))(iVar3,param_1[4],0);
      if (param_1[0x6a] == 0) {
        return 0;
      }
      FUN_0c32f534(param_1,1);
      return 0;
    }
    uVar2 = param_1[4];
  }
  if (param_1[0x6d] != 0) {
    FUN_0c335dc4(param_1[1],0x2cbf8064,uVar2);
    return -0x4b;
  }
  iVar3 = FUN_0c331048(param_1[5],*param_1,uVar2,param_1 + 7,2);
  if (iVar3 == 0) {
    if ((int)param_1[0x6a] < 4) {
      iVar4 = (**(code **)(*(int *)param_1[6] + 0x1c))((int *)param_1[6],4);
      if (iVar4 != 0) {
        uVar2 = 0x2cbf7e38;
        if (iVar4 == -0xe) {
          uVar2 = 0x2cbf7e60;
        }
        FUN_0c331134(param_1[1],uVar2);
        FUN_0c331134(param_1[1],0x2cbf80d8);
        piVar5 = (int *)param_1[7];
        goto joined_r0x0c33650e;
      }
      param_1[0x6a] = 4;
    }
    (**(code **)(*(int *)param_1[7] + 0x14))((int *)param_1[7],2);
    iVar4 = (**(code **)(*(int *)param_1[7] + 0x18))((int *)param_1[7],&uStack_40);
    if ((iVar4 != 0) || (iStack_3c < (int)(uint)(uStack_40 < 0x20))) goto LAB_0c336536;
    iVar4 = (**(code **)(*(int *)param_1[7] + 8))((int *)param_1[7],aiStack_38,8,0,0,0);
    if (iVar4 != 0) goto LAB_0c33642a;
    iVar4 = FUN_0c32ef9c(aiStack_38,0x2cd9f388,8);
    if (iVar4 != 0) goto LAB_0c336536;
    iVar4 = (**(code **)(*(int *)param_1[7] + 8))((int *)param_1[7],&uStack_30,4,0,8,0);
    uVar13 = uStack_30;
    if ((iVar4 == 0) &&
       (iVar4 = (**(code **)(*(int *)param_1[7] + 8))((int *)param_1[7],&uStack_30,4,0,0xc),
       iVar4 == 0)) {
      param_1[0x51] =
           uStack_30 << 0x18 | (uStack_30 >> 8 & 0xff) << 0x10 | (uStack_30 >> 0x10 & 0xff) << 8 |
           uStack_30 >> 0x18;
      iVar4 = (**(code **)(*(int *)param_1[7] + 8))((int *)param_1[7],&uStack_30,8,0,0x10,0);
      if (iVar4 != 0) goto LAB_0c33642a;
      FUN_0c32e798(&uStack_30,param_1 + 8);
      iVar4 = (**(code **)(*(int *)param_1[7] + 8))((int *)param_1[7],&uStack_30,4,0,0x18,0);
      uVar12 = uStack_30;
      if ((iVar4 != 0) ||
         (iVar4 = (**(code **)(*(int *)param_1[7] + 8))((int *)param_1[7],&uStack_30,4,0,0x1c),
         iVar4 != 0)) goto LAB_0c33642a;
      uVar8 = uStack_30 << 0x18 | (uStack_30 >> 8 & 0xff) << 0x10 | (uStack_30 >> 0x10 & 0xff) << 8
              | uStack_30 >> 0x18;
      if ((((uVar8 < 0x200) ||
           (uVar12 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                     uVar12 >> 0x18, 0xffe0 < uVar12 - 0x20)) || (0x10000 < uVar8)) ||
         ((uVar8 - 1 & uVar8) != 0 || (uVar12 - 1 & uVar12) != 0)) goto LAB_0c336536;
      uVar11 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
               uVar13 >> 0x18;
      lVar1 = (ulonglong)uVar11 * (ulonglong)(uVar8 + 0xc) + (ulonglong)uVar12;
      iVar4 = (int)((ulonglong)lVar1 >> 0x20);
      bVar14 = uStack_40 < (uint)lVar1;
      param_1[0x6f] = uVar8;
      param_1[0x70] = uVar12;
      if ((int)((iStack_3c - iVar4) - (uint)bVar14) < 0 !=
          (SBORROW4(iStack_3c,iVar4) != SBORROW4(iStack_3c - iVar4,(uint)bVar14)))
      goto LAB_0c336536;
      param_1[0x54] = uVar12;
      param_1[0x55] = 0;
      pcVar9 = *(code **)(*(int *)param_1[6] + 0x10);
      iVar4 = (*pcVar9)((int *)param_1[6],pcVar9,
                        (int)((ulonglong)(uint)param_1[8] * (ulonglong)uVar8),
                        uVar8 * param_1[9] +
                        (int)((ulonglong)(uint)param_1[8] * (ulonglong)uVar8 >> 0x20));
      if (iVar4 == 0) {
        puVar6 = (undefined1 *)FUN_0c32e510(*param_1,param_1[0x6f]);
        if (puVar6 == (undefined1 *)0x0) {
          FUN_0c331134(param_1[1],0x2cbf7e94);
          iVar4 = -1;
        }
        else {
          iVar4 = param_1[0x6f];
          puVar10 = puVar6 + iVar4;
          if (((puVar6 < puVar10) && (*puVar6 = 0, puVar6 + 1 < puVar10)) &&
             ((puVar6[1] = 0, puVar6 + 2 < puVar10 && (puVar6[2] = 0, puVar6 + 3 < puVar10)))) {
            puVar10 = puVar6;
            do {
              puVar10[3] = 0;
              if (((puVar10 == puVar6 + (iVar4 - 1U & 0xfffffffc)) ||
                  (puVar10[4] = 0, puVar10 == puVar6 + (iVar4 - 2U & 0xfffffffc))) ||
                 (puVar10[5] = 0, puVar10 == puVar6 + (iVar4 - 3U & 0xfffffffc))) break;
              puVar10[6] = 0;
              puVar10 = puVar10 + 4;
            } while (puVar10 != puVar6 + (iVar4 - 4U & 0xfffffffc) + 4);
          }
          iStack_48 = param_1[0x54];
          if (uVar13 == 0) {
            FUN_0c32fbc0(*param_1,puVar6);
          }
          else {
            uStack_44 = 0;
            do {
              iVar7 = (**(code **)(*(int *)param_1[7] + 8))
                                ((int *)param_1[7],&uStack_30,8,0,iStack_48);
              uVar12 = uStack_2c;
              uVar13 = uStack_30;
              if (iVar7 == 0) {
                iVar7 = (**(code **)(*(int *)param_1[7] + 8))
                                  ((int *)param_1[7],puVar6,param_1[0x6f],(int)param_1[0x6f] >> 0x1f
                                   ,iStack_48 + 8);
                if (iVar7 != 0) goto LAB_0c3366cc;
                iVar4 = param_1[0x6f] + iStack_48 + 8;
                iVar7 = (**(code **)(*(int *)param_1[7] + 8))
                                  ((int *)param_1[7],&uStack_30,4,0,iVar4);
                if (iVar7 != 0) goto LAB_0c3366cc;
                iStack_48 = iVar4 + 4;
                iVar7 = param_1[0x6f];
                uVar8 = param_1[0x51];
                iVar4 = iVar7;
                while (iVar4 = iVar4 + -200, 0 < iVar4) {
                  uVar8 = uVar8 + (byte)puVar6[iVar4];
                }
                if ((uStack_30 << 0x18 | (uStack_30 >> 8 & 0xff) << 0x10 |
                     (uStack_30 >> 0x10 & 0xff) << 8 | uStack_30 >> 0x18) == uVar8) {
                  uVar12 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                           (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18;
                  uVar13 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                           (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18;
                  if (uVar13 <= (uint)param_1[9] &&
                      (uint)((uint)param_1[8] <= uVar12) <= uVar13 - param_1[9]) {
                    iVar7 = (**(code **)(*(int *)param_1[6] + 0xc))
                                      ((int *)param_1[6],puVar6,iVar7,iVar7 >> 0x1f,iVar7 * uVar12);
                    if (iVar7 != 0) goto LAB_0c3366cc;
                    if (param_1[0x7a] != 0) {
                      for (piVar5 = *(int **)(param_1[0x78] + (param_1[0x79] - 1 & uVar12) * 4);
                          piVar5 != (int *)0x0; piVar5 = (int *)piVar5[0xb]) {
                        if (uVar13 == piVar5[3] && uVar12 == piVar5[2]) {
                          iVar4 = FUN_0c3302a4(piVar5);
                          if ((iVar4 == 0) && (*piVar5 != 0)) {
                            FUN_0c32f060(puVar6,*piVar5,param_1[0x6f]);
                          }
                          break;
                        }
                      }
                    }
                  }
                  iVar7 = 0;
                }
                else {
                  iVar7 = -0x3f;
                }
              }
              else {
LAB_0c3366cc:
                if (iVar7 != -0x3f) {
                  FUN_0c331134(param_1[1],0x2cbf8178);
                  FUN_0c32fbc0(*param_1,puVar6);
                  iVar4 = iVar3;
                  if (iVar7 != -0x1c) {
                    iVar4 = iVar7;
                  }
                  goto LAB_0c33643e;
                }
              }
              uStack_44 = uStack_44 + 1;
            } while (uStack_44 != uVar11);
            FUN_0c32fbc0(*param_1,puVar6);
            if (iVar7 != 0) {
              iVar4 = -0x3f;
              goto LAB_0c33643e;
            }
          }
          (**(code **)(*(int *)param_1[6] + 0x14))((int *)param_1[6],3);
          iVar4 = iVar3;
        }
      }
      else {
        FUN_0c331134(param_1[1],0x2cbf8150);
      }
    }
    else {
LAB_0c33642a:
      if (iVar4 == -0x1c) {
LAB_0c336536:
        FUN_0c32fbc0(*param_1,0);
        iVar4 = iVar3;
      }
      else {
        FUN_0c335dc4(param_1[1],0x2cbf8120,param_1[4]);
      }
    }
LAB_0c33643e:
    if ((param_1[0x6a] != 0) && (piVar5 = (int *)param_1[6], piVar5 != (int *)0x0)) {
      (**(code **)(*piVar5 + 0x20))(piVar5,1);
      param_1[0x6a] = 1;
    }
    piVar5 = (int *)param_1[7];
    if (piVar5 == (int *)0x0) goto LAB_0c33646e;
  }
  else {
    FUN_0c335dc4(param_1[1],0x2cbf80ac,param_1[4]);
    piVar5 = (int *)param_1[7];
    iVar4 = iVar3;
joined_r0x0c33650e:
    if (piVar5 == (int *)0x0) {
      return iVar4;
    }
  }
  uVar2 = *param_1;
  (**(code **)(*piVar5 + 4))(piVar5);
  FUN_0c32fbc0(uVar2,piVar5);
LAB_0c33646e:
  param_1[7] = 0;
  if (iVar4 == 0) {
    (**(code **)(param_1[5] + 0x14))(param_1[5],param_1[4],1);
  }
  return iVar4;
}


