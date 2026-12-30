// FUN_0c5f8c9c @ 0xc5f8c9c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c5f8c9c(int param_1)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint unaff_r4;
  int iVar7;
  int *unaff_r5;
  uint unaff_r6;
  int *unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  byte *unaff_r11;
  
  do {
    if (param_1 != 0) {
      FUN_0c130d20(3,0x2cc00674,unaff_r11);
    }
    FUN_0c135d0c(20000);
    if (unaff_r6 <= unaff_r4) {
LAB_0c5f8cd8:
      uVar4 = unaff_r5[4];
      iVar2 = unaff_r5[5];
      uVar6 = unaff_r4 + unaff_r5[2];
      iVar7 = unaff_r5[3] + (uint)CARRY4(unaff_r4,unaff_r5[2]);
      unaff_r5[2] = uVar6;
      unaff_r5[3] = iVar7;
      if ((int)((iVar7 - iVar2) - (uint)(uVar6 < uVar4)) < 0 !=
          (SBORROW4(iVar7,iVar2) != SBORROW4(iVar7 - iVar2,(uint)(uVar6 < uVar4)))) {
        return;
      }
LAB_0c5f8ba6:
      if (2 < *unaff_r5) {
        FUN_0c0f9e48();
        uVar4 = unaff_r5[4];
        iVar2 = unaff_r5[5];
      }
      unaff_r5[2] = 0;
      unaff_r5[3] = 0;
      *unaff_r5 = -1;
      if (uVar4 == 0 && iVar2 == 0) {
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
    while( true ) {
      uVar4 = unaff_r6 - unaff_r4;
      if ((uint)unaff_r5[7] <= unaff_r6 - unaff_r4) {
        uVar4 = unaff_r5[7];
      }
      unaff_r11 = (byte *)FUN_0c11129c(*unaff_r5,*unaff_r8,uVar4);
      if ((int)unaff_r11 < 1) {
        FUN_0c130d20(6,0x2cc00cfc);
        uVar4 = unaff_r5[4];
        iVar2 = unaff_r5[5];
        unaff_r5[2] = unaff_r4 + uVar4;
        unaff_r5[3] = iVar2 + (uint)CARRY4(unaff_r4,uVar4);
        goto LAB_0c5f8ba6;
      }
      iVar2 = *unaff_r8;
      pbVar3 = (byte *)(iVar2 + -1);
      do {
        pbVar5 = pbVar3 + (2 - iVar2);
        unaff_r10 = unaff_r10 + pbVar3[1];
        pbVar3 = pbVar3 + 1;
      } while (pbVar5 < unaff_r11);
      unaff_r4 = unaff_r4 + (int)unaff_r11;
      cVar1 = *(char *)(unaff_r9 + 0x14);
      if (unaff_r6 <= unaff_r4) break;
      if (cVar1 != '\0') goto LAB_0c5f8c94;
      FUN_0c135d0c(20000);
    }
    *(uint *)(unaff_r11 + iVar2) =
         unaff_r10 * 0x1000000 | (unaff_r10 >> 8 & 0xff) << 0x10 | (unaff_r10 >> 0x10 & 0xff) << 8 |
         unaff_r10 >> 0x18;
    unaff_r11 = unaff_r11 + 4;
    if (cVar1 == '\0') {
      FUN_0c135d0c(20000);
      goto LAB_0c5f8cd8;
    }
LAB_0c5f8c94:
    param_1 = FUN_0c6531b4(iVar2,(uint)unaff_r11 & 0xffff);
  } while( true );
}


