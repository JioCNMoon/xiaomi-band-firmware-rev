// FUN_0c2d6c58 @ 0xc2d6c58  (thumb)

int FUN_0c2d6c58(void)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined4 *unaff_r4;
  int unaff_r5;
  code *unaff_r6;
  int *unaff_r7;
  undefined4 uVar11;
  uint uVar12;
  
  iVar3 = (*unaff_r6)();
  if (iVar3 != 0) {
    return iVar3;
  }
  if (unaff_r7[6] == 0) {
    return 0;
  }
  piVar4 = (int *)unaff_r4[6];
  unaff_r7[8] = 0;
  iVar3 = (**(code **)(*piVar4 + 0x24))(piVar4,unaff_r7 + 8);
  if (iVar3 != 0) {
    return iVar3;
  }
  if (unaff_r7[8] != 0) {
    return 0;
  }
  unaff_r7[10] = 0;
  unaff_r7[0xb] = 0;
  iVar3 = (**(code **)(*(int *)unaff_r4[6] + 0x18))((int *)unaff_r4[6],unaff_r7 + 10);
  if (iVar3 != 0) {
    return iVar3;
  }
  if (unaff_r7[0xb] < (int)(uint)(unaff_r7[10] == 0)) {
    if ((int)unaff_r4[0x6a] < 2) {
      iVar3 = (**(code **)(*(int *)unaff_r4[6] + 0x1c))((int *)unaff_r4[6],2);
      if (iVar3 != 0) {
        uVar11 = 0x2cb5076c;
        if (iVar3 == -0xe) {
          uVar11 = 0x2cb50794;
        }
        FUN_0c2d3228(unaff_r4[1],uVar11);
        return 0;
      }
      unaff_r4[0x6a] = 2;
    }
    (**(code **)(unaff_r5 + 0x14))();
    if (unaff_r4[0x6a] == 0) {
      return 0;
    }
    FUN_0c2d1ac8();
    return 0;
  }
  if (unaff_r4[0x6d] != 0) {
    FUN_0c2d6274(unaff_r4[1],0x2cb509e0,unaff_r4[4]);
    return -0x4b;
  }
  iVar3 = FUN_0c2d3080(unaff_r4[5],*unaff_r4,unaff_r4[4],unaff_r4 + 7);
  if (iVar3 == 0) {
    if ((int)unaff_r4[0x6a] < 4) {
      iVar2 = (**(code **)(*(int *)unaff_r4[6] + 0x1c))((int *)unaff_r4[6],4);
      if (iVar2 != 0) {
        uVar11 = 0x2cb5076c;
        if (iVar2 == -0xe) {
          uVar11 = 0x2cb50794;
        }
        FUN_0c2d3228(unaff_r4[1],uVar11);
        FUN_0c2d3228(unaff_r4[1],0x2cb50a54);
        piVar4 = (int *)unaff_r4[7];
        goto joined_r0x0c2d6cb4;
      }
      unaff_r4[0x6a] = 4;
    }
    (**(code **)(*(int *)unaff_r4[7] + 0x14))((int *)unaff_r4[7],2);
    iVar2 = (**(code **)(*(int *)unaff_r4[7] + 0x18))((int *)unaff_r4[7],unaff_r7 + 6);
    if ((iVar2 == 0) && ((int)(uint)((uint)unaff_r7[6] < 0x20) <= unaff_r7[7])) {
      iVar2 = (**(code **)(*(int *)unaff_r4[7] + 8))((int *)unaff_r4[7],unaff_r7 + 8,8,0);
      if (iVar2 != 0) goto LAB_0c2d6bd0;
      iVar2 = FUN_0c2d1460(unaff_r7 + 8,0x2ccfe358,8);
      if (iVar2 != 0) goto LAB_0c2d6cdc;
      iVar2 = (**(code **)(*(int *)unaff_r4[7] + 8))((int *)unaff_r4[7],unaff_r7 + 10,4,0);
      if (iVar2 == 0) {
        uVar12 = unaff_r7[10];
        piVar4 = (int *)unaff_r4[7];
        iVar2 = *piVar4;
        unaff_r7[3] = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                      uVar12 >> 0x18;
        iVar2 = (**(code **)(iVar2 + 8))(piVar4,unaff_r7 + 10,4,0);
        if (iVar2 != 0) goto LAB_0c2d6bd0;
        uVar6 = unaff_r7[10];
        unaff_r4[0x51] =
             uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
             uVar6 >> 0x18;
        iVar2 = (**(code **)(*(int *)unaff_r4[7] + 8))((int *)unaff_r4[7],unaff_r7 + 10,8,0);
        if (iVar2 != 0) goto LAB_0c2d6bd0;
        FUN_0c2d0c1c(unaff_r7 + 10,unaff_r4 + 8);
        iVar2 = (**(code **)(*(int *)unaff_r4[7] + 8))((int *)unaff_r4[7],unaff_r7 + 10,4,0);
        if (iVar2 != 0) goto LAB_0c2d6bd0;
        uVar6 = unaff_r7[10];
        iVar2 = (**(code **)(*(int *)unaff_r4[7] + 8))((int *)unaff_r4[7],unaff_r7 + 10,4,0);
        if (iVar2 != 0) goto LAB_0c2d6bd0;
        uVar7 = unaff_r7[10];
        uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                uVar7 >> 0x18;
        if ((((uVar7 < 0x200) ||
             (uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                      uVar6 >> 0x18, 0xffe0 < uVar6 - 0x20)) || (0x10000 < uVar7)) ||
           ((uVar7 - 1 & uVar7) != 0 || (uVar6 - 1 & uVar6) != 0)) goto LAB_0c2d6cdc;
        unaff_r4[0x70] = uVar6;
        unaff_r4[0x54] = uVar6;
        unaff_r4[0x6f] = uVar7;
        unaff_r4[0x55] = 0;
        pcVar8 = *(code **)(*(int *)unaff_r4[6] + 0x10);
        iVar2 = (*pcVar8)((int *)unaff_r4[6],pcVar8,
                          (int)((ulonglong)(uint)unaff_r4[8] * (ulonglong)uVar7),
                          uVar7 * unaff_r4[9] +
                          (int)((ulonglong)(uint)unaff_r4[8] * (ulonglong)uVar7 >> 0x20));
        if (iVar2 == 0) {
          puVar5 = (undefined1 *)FUN_0c2d0994(*unaff_r4,unaff_r4[0x6f]);
          if (puVar5 == (undefined1 *)0x0) {
            FUN_0c2d3228(unaff_r4[1],0x2cb508ec);
            iVar2 = -1;
          }
          else {
            iVar2 = unaff_r4[0x6f];
            puVar9 = puVar5 + iVar2;
            if (((puVar5 < puVar9) && (*puVar5 = 0, puVar5 + 1 < puVar9)) &&
               ((puVar5[1] = 0, puVar5 + 2 < puVar9 && (puVar5[2] = 0, puVar5 + 3 < puVar9)))) {
              puVar9 = puVar5;
              do {
                puVar9[3] = 0;
                if (((puVar9 == puVar5 + (iVar2 - 1U & 0xfffffffc)) ||
                    (puVar9[4] = 0, puVar9 == puVar5 + (iVar2 - 2U & 0xfffffffc))) ||
                   (puVar9[5] = 0, puVar9 == puVar5 + (iVar2 - 3U & 0xfffffffc))) break;
                puVar9[6] = 0;
                puVar9 = puVar9 + 4;
              } while (puVar9 != puVar5 + (iVar2 - 4U & 0xfffffffc) + 4);
            }
            unaff_r7[4] = unaff_r4[0x54];
            if (uVar12 == 0) {
              FUN_0c2d1f94(*unaff_r4,puVar5);
            }
            else {
              unaff_r7[5] = 0;
              *unaff_r7 = 0;
              do {
                iVar2 = unaff_r7[4];
                iVar3 = (**(code **)(*(int *)unaff_r4[7] + 8))((int *)unaff_r4[7],unaff_r7 + 10,8,0)
                ;
                if (iVar3 == 0) {
                  piVar4 = (int *)unaff_r4[7];
                  iVar3 = unaff_r4[0x6f];
                  pcVar8 = *(code **)(*piVar4 + 8);
                  unaff_r7[2] = unaff_r7[10];
                  unaff_r7[1] = unaff_r7[0xb];
                  iVar3 = (*pcVar8)(piVar4,puVar5,iVar3,iVar3 >> 0x1f);
                  if (iVar3 != 0) goto LAB_0c2d6e64;
                  iVar10 = unaff_r4[0x6f];
                  iVar3 = (**(code **)(*(int *)unaff_r4[7] + 8))
                                    ((int *)unaff_r4[7],unaff_r7 + 10,4,0);
                  if (iVar3 != 0) goto LAB_0c2d6e64;
                  iVar3 = unaff_r4[0x6f];
                  unaff_r7[4] = iVar10 + iVar2 + 0xc;
                  uVar6 = unaff_r7[10];
                  iVar3 = iVar3 + -200;
                  uVar12 = unaff_r4[0x51];
                  if (0 < iVar3) {
                    do {
                      pbVar1 = puVar5 + iVar3;
                      iVar3 = iVar3 + -200;
                      uVar12 = uVar12 + *pbVar1;
                    } while (0 < iVar3);
                    unaff_r7[5] = unaff_r7[5];
                  }
                  if ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                      uVar6 >> 0x18) == uVar12) {
                    uVar12 = unaff_r7[1];
                    uVar6 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                            (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18;
                    uVar12 = unaff_r7[2];
                    uVar12 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                             (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18;
                    if (uVar12 <= (uint)unaff_r4[9] &&
                        (uint)((uint)unaff_r4[8] <= uVar6) <= uVar12 - unaff_r4[9]) {
                      iVar3 = (**(code **)(*(int *)unaff_r4[6] + 0xc))((int *)unaff_r4[6],puVar5);
                      if (iVar3 != 0) goto LAB_0c2d6e64;
                      if ((unaff_r4[0x7a] != 0) &&
                         (piVar4 = *(int **)(unaff_r4[0x78] + (unaff_r4[0x79] - 1 & uVar6) * 4),
                         piVar4 != (int *)0x0)) {
                        do {
                          if (uVar12 == piVar4[3] && uVar6 == piVar4[2]) {
                            iVar3 = *piVar4;
                            unaff_r7[5] = unaff_r7[5];
                            if (iVar3 != 0) {
                              FUN_0c2d151c(puVar5,iVar3,unaff_r4[0x6f]);
                            }
                            goto LAB_0c2d6f90;
                          }
                          piVar4 = (int *)piVar4[0xb];
                        } while (piVar4 != (int *)0x0);
                        unaff_r7[5] = unaff_r7[5];
                      }
                    }
LAB_0c2d6f90:
                    iVar3 = 0;
                  }
                  else {
                    iVar3 = -0x3f;
                  }
                }
                else {
LAB_0c2d6e64:
                  if (iVar3 != -0x3f) {
                    unaff_r7[5] = iVar3;
                    iVar2 = *unaff_r7;
                    FUN_0c2d3228(unaff_r4[1],0x2cb50af4);
                    FUN_0c2d1f94(*unaff_r4,puVar5);
                    if (unaff_r7[5] != -0x1c) {
                      iVar2 = unaff_r7[5];
                    }
                    goto LAB_0c2d6be4;
                  }
                }
                iVar2 = unaff_r7[5];
                unaff_r7[5] = iVar2 + 1;
              } while (iVar2 + 1 != unaff_r7[3]);
              unaff_r7[5] = iVar3;
              iVar3 = *unaff_r7;
              FUN_0c2d1f94(*unaff_r4,puVar5);
              if (unaff_r7[5] != 0) {
                iVar2 = -0x3f;
                goto LAB_0c2d6be4;
              }
            }
            (**(code **)(*(int *)unaff_r4[6] + 0x14))((int *)unaff_r4[6],3);
            iVar2 = iVar3;
          }
        }
        else {
          FUN_0c2d3228(unaff_r4[1],0x2cb50acc);
        }
      }
      else {
LAB_0c2d6bd0:
        if (iVar2 == -0x1c) goto LAB_0c2d6cdc;
        FUN_0c2d6274(unaff_r4[1],0x2cb50a9c,unaff_r4[4]);
      }
    }
    else {
LAB_0c2d6cdc:
      FUN_0c2d1f94(*unaff_r4,0);
      iVar2 = iVar3;
    }
LAB_0c2d6be4:
    if ((unaff_r4[0x6a] != 0) && (piVar4 = (int *)unaff_r4[6], piVar4 != (int *)0x0)) {
      (**(code **)(*piVar4 + 0x20))(piVar4,1);
      unaff_r4[0x6a] = 1;
    }
    piVar4 = (int *)unaff_r4[7];
    if (piVar4 == (int *)0x0) goto LAB_0c2d6c14;
  }
  else {
    FUN_0c2d6274(unaff_r4[1],0x2cb50a28,unaff_r4[4]);
    piVar4 = (int *)unaff_r4[7];
    iVar2 = iVar3;
joined_r0x0c2d6cb4:
    if (piVar4 == (int *)0x0) {
      return iVar2;
    }
  }
  uVar11 = *unaff_r4;
  (**(code **)(*piVar4 + 4))(piVar4);
  FUN_0c2d1f94(uVar11,piVar4);
LAB_0c2d6c14:
  unaff_r4[7] = 0;
  if (iVar2 == 0) {
    (**(code **)(unaff_r4[5] + 0x14))(unaff_r4[5],unaff_r4[4],1);
  }
  return iVar2;
}


