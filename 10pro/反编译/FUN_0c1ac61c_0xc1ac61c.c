// FUN_0c1ac61c @ 0xc1ac61c  (thumb)

int FUN_0c1ac61c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int unaff_r4;
  byte *unaff_r6;
  int iVar4;
  int *unaff_r7;
  byte *pbVar5;
  uint *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  iVar1 = ALIPAY_WATCH(unaff_r7 + 1,param_2,param_3,0x30);
  if (iVar1 != 0) {
    FUN_0c1ac4a0();
    return iVar1 + -0x2180;
  }
  iVar1 = FUN_0c1ab154(unaff_r7 + 1,unaff_r7[1] + *unaff_r7,unaff_r4 + 0x34);
  if (iVar1 != 0) goto LAB_0c1ac784;
  *(int *)(unaff_r4 + 0x2c) = unaff_r7[1] - *(int *)(unaff_r4 + 0x30);
  iVar1 = FUN_0c1ab27c(unaff_r7 + 1);
  if ((iVar1 != 0) ||
     (((iVar1 = FUN_0c1ab27c(unaff_r7 + 1), iVar1 != 0 && (iVar1 != -0x2462)) && (iVar1 != -0x2460))
     )) goto LAB_0c1ac784;
  if (unaff_r6 != (byte *)unaff_r7[1]) {
    iVar1 = ALIPAY_WATCH(unaff_r7 + 1);
    if (iVar1 == 0) {
      pbVar5 = (byte *)unaff_r7[1];
      pbVar7 = pbVar5 + unaff_r7[2];
      if (pbVar5 < pbVar7) {
        puVar6 = (uint *)(unaff_r4 + 0x84);
        do {
          *puVar6 = (uint)*pbVar5;
          iVar1 = ALIPAY_WATCH(unaff_r7 + 1,pbVar7,unaff_r7 + 3,0x30);
          if (iVar1 != 0) goto LAB_0c1ac784;
          uVar3 = unaff_r7[1];
          puVar6[2] = uVar3;
          pbVar8 = (byte *)(uVar3 + unaff_r7[3]);
          puVar6[1] = unaff_r7[3];
          iVar1 = FUN_0c1aaed8(unaff_r7 + 1,pbVar8,puVar6 + 3);
          if ((iVar1 != 0) || (iVar1 = FUN_0c1ab27c(unaff_r7 + 1,pbVar8,puVar6 + 6), iVar1 != 0))
          goto LAB_0c1ac784;
          pbVar5 = (byte *)unaff_r7[1];
          unaff_r7[4] = 0;
          if (pbVar5 < pbVar8) {
            puVar6[0xc] = (uint)*pbVar5;
            puVar6[0xe] = (uint)pbVar5;
            iVar1 = ALIPAY_WATCH(unaff_r7 + 1,pbVar8,puVar6 + 0xd,0x30);
            if (iVar1 == 0) {
              pbVar8 = (byte *)unaff_r7[1];
              pbVar5 = pbVar8 + puVar6[0xd];
              while (pbVar8 < pbVar5) {
                iVar1 = ALIPAY_WATCH(unaff_r7 + 1,pbVar5,unaff_r7 + 4,0x30);
                if (iVar1 != 0) goto LAB_0c1ac6b8;
                pbVar8 = (byte *)(unaff_r7[1] + unaff_r7[4]);
                unaff_r7[1] = (int)pbVar8;
              }
              if (pbVar8 != pbVar5) goto LAB_0c1ac782;
            }
            else if (iVar1 == -0x62) {
              pbVar5 = (byte *)unaff_r7[1];
              puVar6[0xe] = 0;
            }
            else {
LAB_0c1ac6b8:
              iVar1 = iVar1 + -0x2500;
              if (iVar1 != 0) goto LAB_0c1ac784;
              pbVar5 = (byte *)unaff_r7[1];
            }
          }
          if (pbVar7 <= pbVar5) goto LAB_0c1ac7d6;
          puVar2 = (uint *)async_complete_screen_state_change(1,0x40);
          puVar6[0xf] = (uint)puVar2;
          puVar6 = puVar2;
        } while (puVar2 != (uint *)0x0);
        iVar1 = -0x2880;
        goto LAB_0c1ac784;
      }
    }
    else {
      if (iVar1 != -0x62) goto LAB_0c1ac784;
      pbVar5 = (byte *)unaff_r7[1];
    }
LAB_0c1ac7d6:
    if (*(int *)(unaff_r4 + 0x18) == 2) {
      if (unaff_r6 != pbVar5) {
        iVar1 = KZx(unaff_r7 + 1);
        if (iVar1 == 0) {
          pbVar7 = (byte *)(*(int *)(unaff_r4 + 0xcc) + *(int *)(unaff_r4 + 200));
          pbVar5 = (byte *)unaff_r7[1];
          while (pbVar5 < pbVar7) {
            unaff_r7[3] = 0;
            iVar1 = ALIPAY_WATCH(unaff_r7 + 1,pbVar7,unaff_r7 + 4,0x30);
            if (iVar1 != 0) {
LAB_0c1ac900:
              iVar1 = iVar1 + -0x2500;
              if (iVar1 != 0) goto LAB_0c1ac784;
              pbVar5 = (byte *)unaff_r7[1];
              goto LAB_0c1ac7dc;
            }
            pbVar8 = (byte *)(unaff_r7[1] + unaff_r7[4]);
            iVar1 = ALIPAY_WATCH(unaff_r7 + 1,pbVar8,unaff_r7 + 4,6);
            if (iVar1 != 0) goto LAB_0c1ac900;
            unaff_r7[1] = unaff_r7[1] + unaff_r7[4];
            iVar1 = FUN_0c18350c(unaff_r7 + 1,pbVar8,unaff_r7 + 3);
            if (((iVar1 != 0) && (iVar1 != -0x62)) ||
               (iVar1 = ALIPAY_WATCH(unaff_r7 + 1,pbVar8,unaff_r7 + 4), iVar1 != 0))
            goto LAB_0c1ac900;
            pbVar5 = (byte *)(unaff_r7[4] + unaff_r7[1]);
            unaff_r7[1] = (int)pbVar5;
            if (pbVar8 != pbVar5) goto LAB_0c1ac782;
            if (unaff_r7[3] != 0) goto LAB_0c1ac924;
          }
          if (pbVar5 == pbVar7) goto LAB_0c1ac7dc;
LAB_0c1ac782:
          iVar1 = -0x2566;
        }
        goto LAB_0c1ac784;
      }
    }
    else {
LAB_0c1ac7dc:
      if (unaff_r6 != pbVar5) goto LAB_0c1ac83a;
    }
  }
  iVar4 = *(int *)(unaff_r4 + 8) + *(int *)(unaff_r4 + 4);
  iVar1 = FUN_0c1aaf28(unaff_r7 + 1,iVar4,unaff_r7 + 0xb,unaff_r7 + 8);
  if (iVar1 == 0) {
    if ((((*(int *)(unaff_r4 + 0x20) != unaff_r7[0xc]) ||
         (iVar1 = FUN_0c130b48(*(undefined4 *)(unaff_r4 + 0x24),unaff_r7[0xd]), iVar1 != 0)) ||
        (unaff_r7[6] != unaff_r7[9])) ||
       ((unaff_r7[6] != 0 && (iVar1 = FUN_0c130b48(unaff_r7[7],unaff_r7[10]), iVar1 != 0)))) {
      FUN_0c1ac4a0();
      return -0x2680;
    }
    iVar1 = bloodPressure(unaff_r7 + 1,iVar4,unaff_r4 + 0xdc);
    if (iVar1 == 0) {
      if (unaff_r7[1] == iVar4) {
        return 0;
      }
LAB_0c1ac83a:
      FUN_0c1ac4a0();
      return -0x21e6;
    }
  }
LAB_0c1ac784:
  FUN_0c1ac4a0();
  return iVar1;
LAB_0c1ac924:
  iVar1 = -0x2562;
  goto LAB_0c1ac784;
}


