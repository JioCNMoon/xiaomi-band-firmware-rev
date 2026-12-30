// FUN_0c1ac568 @ 0xc1ac568  (thumb)

int FUN_0c1ac568(void)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  int unaff_r6;
  byte *pbVar5;
  int *unaff_r7;
  byte *pbVar6;
  uint *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  func_0x0c4c8db0();
  *(int *)(unaff_r4 + 8) = unaff_r5;
  iVar4 = unaff_r5 + unaff_r6;
  *(int *)(unaff_r4 + 4) = unaff_r6;
  iVar1 = ALIPAY_WATCH(unaff_r7 + 1,iVar4);
  if (iVar1 != 0) {
    FUN_0c1ac4a0();
    return -0x2180;
  }
  if (iVar4 - unaff_r7[1] != *unaff_r7) {
LAB_0c1ac83a:
    FUN_0c1ac4a0();
    return -0x21e6;
  }
  *(int *)(unaff_r4 + 0x14) = unaff_r7[1];
  iVar1 = ALIPAY_WATCH(unaff_r7 + 1,iVar4);
  if (iVar1 == 0) {
    pbVar5 = (byte *)(unaff_r7[1] + *unaff_r7);
    *(int *)(unaff_r4 + 0x10) = (int)pbVar5 - *(int *)(unaff_r4 + 0x14);
    iVar1 = ALIPAY_CARD(unaff_r7 + 1,pbVar5,unaff_r4 + 0x18);
    if (iVar1 != 0) {
      if (iVar1 == -0x62) {
        *(undefined4 *)(unaff_r4 + 0x18) = 0;
      }
      else {
        iVar1 = iVar1 + -0x2200;
        if (iVar1 != 0) goto LAB_0c1ac784;
      }
    }
    iVar1 = FUN_0c1aaf28(unaff_r7 + 1,pbVar5,unaff_r4 + 0x1c,unaff_r7 + 5);
    if (iVar1 == 0) {
      if (1 < *(uint *)(unaff_r4 + 0x18)) {
        FUN_0c1ac4a0();
        return -0x2580;
      }
      *(uint *)(unaff_r4 + 0x18) = *(uint *)(unaff_r4 + 0x18) + 1;
      iVar1 = FUN_0c1ab5dc(unaff_r4 + 0x1c,unaff_r7 + 5,unaff_r4 + 0xe8,unaff_r4 + 0xe9);
      if (iVar1 != 0) {
        FUN_0c1ac4a0();
        return -0x2600;
      }
      *(int *)(unaff_r4 + 0x30) = unaff_r7[1];
      iVar1 = ALIPAY_WATCH(unaff_r7 + 1,pbVar5);
      if (iVar1 != 0) goto LAB_0c1ac7b4;
      iVar1 = FUN_0c1ab154(unaff_r7 + 1,unaff_r7[1] + *unaff_r7,unaff_r4 + 0x34);
      if (iVar1 == 0) {
        *(int *)(unaff_r4 + 0x2c) = unaff_r7[1] - *(int *)(unaff_r4 + 0x30);
        iVar1 = FUN_0c1ab27c(unaff_r7 + 1,pbVar5,unaff_r4 + 0x54);
        if ((iVar1 == 0) &&
           (((iVar1 = FUN_0c1ab27c(unaff_r7 + 1,pbVar5,unaff_r4 + 0x6c), iVar1 == 0 ||
             (iVar1 == -0x2462)) || (iVar1 == -0x2460)))) {
          if (pbVar5 != (byte *)unaff_r7[1]) {
            iVar1 = ALIPAY_WATCH(unaff_r7 + 1,pbVar5,unaff_r7 + 2,0x30);
            if (iVar1 == 0) {
              pbVar6 = (byte *)unaff_r7[1];
              pbVar8 = pbVar6 + unaff_r7[2];
              if (pbVar6 < pbVar8) {
                puVar7 = (uint *)(unaff_r4 + 0x84);
                do {
                  *puVar7 = (uint)*pbVar6;
                  iVar1 = ALIPAY_WATCH(unaff_r7 + 1,pbVar8,unaff_r7 + 3,0x30);
                  if (iVar1 != 0) goto LAB_0c1ac784;
                  uVar3 = unaff_r7[1];
                  puVar7[2] = uVar3;
                  pbVar9 = (byte *)(uVar3 + unaff_r7[3]);
                  puVar7[1] = unaff_r7[3];
                  iVar1 = FUN_0c1aaed8(unaff_r7 + 1,pbVar9,puVar7 + 3);
                  if ((iVar1 != 0) ||
                     (iVar1 = FUN_0c1ab27c(unaff_r7 + 1,pbVar9,puVar7 + 6), iVar1 != 0))
                  goto LAB_0c1ac784;
                  pbVar6 = (byte *)unaff_r7[1];
                  unaff_r7[4] = 0;
                  if (pbVar6 < pbVar9) {
                    puVar7[0xc] = (uint)*pbVar6;
                    puVar7[0xe] = (uint)pbVar6;
                    iVar1 = ALIPAY_WATCH(unaff_r7 + 1,pbVar9,puVar7 + 0xd,0x30);
                    if (iVar1 == 0) {
                      pbVar9 = (byte *)unaff_r7[1];
                      pbVar6 = pbVar9 + puVar7[0xd];
                      while (pbVar9 < pbVar6) {
                        iVar1 = ALIPAY_WATCH(unaff_r7 + 1,pbVar6,unaff_r7 + 4,0x30);
                        if (iVar1 != 0) goto LAB_0c1ac6b8;
                        pbVar9 = (byte *)(unaff_r7[1] + unaff_r7[4]);
                        unaff_r7[1] = (int)pbVar9;
                      }
                      if (pbVar9 != pbVar6) goto LAB_0c1ac782;
                    }
                    else if (iVar1 == -0x62) {
                      pbVar6 = (byte *)unaff_r7[1];
                      puVar7[0xe] = 0;
                    }
                    else {
LAB_0c1ac6b8:
                      iVar1 = iVar1 + -0x2500;
                      if (iVar1 != 0) goto LAB_0c1ac784;
                      pbVar6 = (byte *)unaff_r7[1];
                    }
                  }
                  if (pbVar8 <= pbVar6) goto LAB_0c1ac7d6;
                  puVar2 = (uint *)async_complete_screen_state_change(1,0x40);
                  puVar7[0xf] = (uint)puVar2;
                  puVar7 = puVar2;
                } while (puVar2 != (uint *)0x0);
                iVar1 = -0x2880;
                goto LAB_0c1ac784;
              }
            }
            else {
              if (iVar1 != -0x62) goto LAB_0c1ac784;
              pbVar6 = (byte *)unaff_r7[1];
            }
LAB_0c1ac7d6:
            if (*(int *)(unaff_r4 + 0x18) == 2) {
              if (pbVar5 != pbVar6) {
                iVar1 = KZx(unaff_r7 + 1,pbVar5,unaff_r4 + 0xc4,0);
                if (iVar1 == 0) {
                  pbVar8 = (byte *)(*(int *)(unaff_r4 + 0xcc) + *(int *)(unaff_r4 + 200));
                  pbVar6 = (byte *)unaff_r7[1];
                  do {
                    if (pbVar8 <= pbVar6) {
                      if (pbVar6 != pbVar8) goto LAB_0c1ac782;
                      goto LAB_0c1ac7dc;
                    }
                    unaff_r7[3] = 0;
                    iVar1 = ALIPAY_WATCH(unaff_r7 + 1,pbVar8,unaff_r7 + 4,0x30);
                    if (iVar1 != 0) {
LAB_0c1ac900:
                      iVar1 = iVar1 + -0x2500;
                      if (iVar1 != 0) goto LAB_0c1ac784;
                      pbVar6 = (byte *)unaff_r7[1];
                      goto LAB_0c1ac7dc;
                    }
                    pbVar9 = (byte *)(unaff_r7[1] + unaff_r7[4]);
                    iVar1 = ALIPAY_WATCH(unaff_r7 + 1,pbVar9,unaff_r7 + 4,6);
                    if (iVar1 != 0) goto LAB_0c1ac900;
                    unaff_r7[1] = unaff_r7[1] + unaff_r7[4];
                    iVar1 = FUN_0c18350c(unaff_r7 + 1,pbVar9,unaff_r7 + 3);
                    if (((iVar1 != 0) && (iVar1 != -0x62)) ||
                       (iVar1 = ALIPAY_WATCH(unaff_r7 + 1,pbVar9,unaff_r7 + 4), iVar1 != 0))
                    goto LAB_0c1ac900;
                    pbVar6 = (byte *)(unaff_r7[4] + unaff_r7[1]);
                    unaff_r7[1] = (int)pbVar6;
                    if (pbVar9 != pbVar6) goto LAB_0c1ac782;
                  } while (unaff_r7[3] == 0);
                  iVar1 = -0x2562;
                }
                goto LAB_0c1ac784;
              }
            }
            else {
LAB_0c1ac7dc:
              if (pbVar5 != pbVar6) goto LAB_0c1ac83a;
            }
          }
          iVar4 = *(int *)(unaff_r4 + 8) + *(int *)(unaff_r4 + 4);
          iVar1 = FUN_0c1aaf28(unaff_r7 + 1,iVar4,unaff_r7 + 0xb,unaff_r7 + 8);
          if (iVar1 == 0) {
            if ((((*(int *)(unaff_r4 + 0x20) != unaff_r7[0xc]) ||
                 (iVar1 = FUN_0c130b48(*(undefined4 *)(unaff_r4 + 0x24),unaff_r7[0xd]), iVar1 != 0))
                || (unaff_r7[6] != unaff_r7[9])) ||
               ((unaff_r7[6] != 0 && (iVar1 = FUN_0c130b48(unaff_r7[7],unaff_r7[10]), iVar1 != 0))))
            {
              FUN_0c1ac4a0();
              return -0x2680;
            }
            iVar1 = bloodPressure(unaff_r7 + 1,iVar4,unaff_r4 + 0xdc);
            if (iVar1 == 0) {
              if (unaff_r7[1] == iVar4) {
                return 0;
              }
              goto LAB_0c1ac83a;
            }
          }
        }
      }
    }
LAB_0c1ac784:
    FUN_0c1ac4a0();
    return iVar1;
  }
LAB_0c1ac7b4:
  FUN_0c1ac4a0();
  return iVar1 + -0x2180;
LAB_0c1ac782:
  iVar1 = -0x2566;
  goto LAB_0c1ac784;
}


