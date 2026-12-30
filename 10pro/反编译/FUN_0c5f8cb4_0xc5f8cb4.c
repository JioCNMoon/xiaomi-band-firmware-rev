// FUN_0c5f8cb4 @ 0xc5f8cb4  (thumb)

void FUN_0c5f8cb4(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int *unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  byte *pbVar8;
  int unaff_r11;
  
  do {
    uVar5 = unaff_r6 - unaff_r4;
    if ((uint)(unaff_r5[7] - unaff_r11) <= unaff_r6 - unaff_r4) {
      uVar5 = unaff_r5[7] - unaff_r11;
    }
    iVar2 = FUN_0c11129c(param_1,param_2 + unaff_r11,uVar5);
    if (iVar2 < 1) {
      FUN_0c130d20(6,0x2cc00cfc);
      uVar5 = unaff_r5[4];
      iVar2 = unaff_r5[5];
      unaff_r5[2] = unaff_r4 + uVar5;
      unaff_r5[3] = iVar2 + (uint)CARRY4(unaff_r4,uVar5);
      goto LAB_0c5f8ba6;
    }
    iVar3 = *unaff_r8;
    pbVar8 = (byte *)(unaff_r11 + iVar2);
    pbVar4 = (byte *)(unaff_r11 + -1 + iVar3);
    do {
      pbVar6 = pbVar4 + (2 - iVar3);
      unaff_r10 = unaff_r10 + pbVar4[1];
      pbVar4 = pbVar4 + 1;
    } while (pbVar6 < pbVar8);
    unaff_r4 = unaff_r4 + iVar2;
    cVar1 = *(char *)(unaff_r9 + 0x14);
    if (unaff_r4 < unaff_r6) {
      if (cVar1 != '\0') goto LAB_0c5f8c94;
      FUN_0c135d0c(20000);
    }
    else {
      *(uint *)(pbVar8 + iVar3) =
           unaff_r10 * 0x1000000 | (unaff_r10 >> 8 & 0xff) << 0x10 | (unaff_r10 >> 0x10 & 0xff) << 8
           | unaff_r10 >> 0x18;
      pbVar8 = pbVar8 + 4;
      if (cVar1 == '\0') {
        FUN_0c135d0c(20000);
LAB_0c5f8cd8:
        uVar5 = unaff_r5[4];
        iVar2 = unaff_r5[5];
        uVar7 = unaff_r4 + unaff_r5[2];
        iVar3 = unaff_r5[3] + (uint)CARRY4(unaff_r4,unaff_r5[2]);
        unaff_r5[2] = uVar7;
        unaff_r5[3] = iVar3;
        if ((int)((iVar3 - iVar2) - (uint)(uVar7 < uVar5)) < 0 !=
            (SBORROW4(iVar3,iVar2) != SBORROW4(iVar3 - iVar2,(uint)(uVar7 < uVar5)))) {
          return;
        }
LAB_0c5f8ba6:
        if (2 < *unaff_r5) {
          FUN_0c0f9e48();
          uVar5 = unaff_r5[4];
          iVar2 = unaff_r5[5];
        }
        unaff_r5[2] = 0;
        unaff_r5[3] = 0;
        *unaff_r5 = -1;
        if (uVar5 == 0 && iVar2 == 0) {
          if ((cRam201253cc != '\0') && (iVar2 = FUN_0c6531b4(0x2cc00c1c,0x14), iVar2 != 0)) {
            FUN_0c130d20(3,0x2cc00674,0x14);
          }
          FUN_0c130d20(6,0x2cc00d18);
        }
        if (*unaff_r8 != 0) {
          aod_alarm_cb();
          *unaff_r8 = 0;
        }
        FUN_0c130d20(6,0x2cc00d2c);
        return;
      }
LAB_0c5f8c94:
      iVar2 = FUN_0c6531b4(iVar3,(uint)pbVar8 & 0xffff);
      if (iVar2 != 0) {
        FUN_0c130d20(3,0x2cc00674,pbVar8);
      }
      FUN_0c135d0c(20000);
      if (unaff_r6 <= unaff_r4) goto LAB_0c5f8cd8;
    }
    unaff_r11 = 0;
    param_1 = *unaff_r5;
    param_2 = *unaff_r8;
  } while( true );
}


