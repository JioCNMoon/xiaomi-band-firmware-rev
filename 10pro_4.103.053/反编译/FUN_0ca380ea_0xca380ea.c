// FUN_0ca380ea @ 0xca380ea  (thumb)

void FUN_0ca380ea(void)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *unaff_r4;
  int iVar6;
  uint *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r11;
  int iVar7;
  
code_r0x0ca380ea:
  FUN_0ca37e44(unaff_r8);
FUN_0ca38056:
  do {
    unaff_r4 = (int *)*unaff_r4;
    if (unaff_r4 == unaff_r11) goto LAB_0ca380d8;
    while (-1 < (int)((uint)*(byte *)((int)unaff_r4 + -0xb) << 0x1d)) {
      iVar6 = unaff_r4[-1];
      if ((*unaff_r6 & 0x50000) == 0) break;
      uVar4 = *(uint *)(iVar6 + 0xc);
      uVar3 = unaff_r4[7];
      uVar5 = uVar4 * *(int *)(iVar6 + 0xfc);
      unaff_r8 = unaff_r4 + -3;
      if (uVar3 <= uVar5 && uVar5 - uVar3 != 0) {
        if ((int)((uint)*(byte *)(unaff_r4 + -3) << 0x1c) < 0) goto LAB_0ca38102;
        if (uVar3 == 0) goto LAB_0ca38096;
LAB_0ca3801c:
        if ((*unaff_r6 & 0x10000) != 0) goto LAB_0ca38136;
        iVar7 = unaff_r4[4];
        if (iVar7 != 0) {
LAB_0ca3802e:
          if ((iVar6 != *(int *)(iVar7 + 8)) && ((int)(*unaff_r6 << 0xf) < 0)) goto LAB_0ca380f2;
          goto LAB_0ca3803c;
        }
LAB_0ca380a6:
        switch(unaff_r4[0x1b]) {
        case 1:
          goto code_r0x0ca380ea;
        case 2:
        case 4:
        case 5:
          goto FUN_0ca38056;
        case 3:
          goto FUN_0ca380cc;
        default:
          if ((int)(*unaff_r6 << 0xf) < 0) {
            FUN_0ca4ef40(6,0,0x2ccfbc58,unaff_r4[9]);
          }
          goto FUN_0ca38056;
        }
      }
      if ((*(int *)(iVar6 + 0x100) * uVar4 + uVar4) - 1 < uVar3) {
        if (-1 < (int)((uint)*(byte *)(unaff_r4 + -3) << 0x1c)) goto LAB_0ca3801c;
LAB_0ca38102:
        iVar7 = unaff_r4[4];
      }
      else {
        iVar7 = FUN_0ca2e058(iVar6,uVar3 / uVar4,uVar3 - uVar4 * (uVar3 / uVar4));
        if (iVar7 == 0) {
          if ((int)((uint)*(byte *)(unaff_r4 + -3) << 0x1c) < 0) goto LAB_0ca38102;
          if (-1 < (int)(*unaff_r6 << 0xf)) goto LAB_0ca38096;
LAB_0ca38136:
          FUN_0ca4ef40(6,0);
          bVar1 = *(byte *)(unaff_r4 + -3);
joined_r0x0ca38150:
          if ((bVar1 & 8) == 0) {
LAB_0ca38096:
            iVar7 = unaff_r4[4];
            if (iVar7 != 0) goto LAB_0ca3802e;
            if (-1 < (int)(*unaff_r6 << 0xf)) goto LAB_0ca380a6;
LAB_0ca380f2:
            FUN_0ca4ef40(6,0,0x2ccfbbd8,unaff_r4[9]);
          }
          goto LAB_0ca38102;
        }
        if (-1 < (int)((uint)*(byte *)(unaff_r4 + -3) << 0x1c)) {
          if ((*unaff_r6 & 0x20000) != 0) goto LAB_0ca38166;
          goto LAB_0ca38096;
        }
        if ((*unaff_r6 & 0x20000) != 0) {
LAB_0ca38166:
          uVar2 = FUN_0ca2f9f8(iVar6);
          FUN_0ca35f84(iVar6,unaff_r4[7],uVar2,unaff_r7 + 8);
          FUN_0ca37cc0(unaff_r8,uVar2,unaff_r7 + 8,1);
          FUN_0ca2fa90(iVar6,uVar2);
          bVar1 = *(byte *)(unaff_r4 + -3);
          goto joined_r0x0ca38150;
        }
        iVar7 = unaff_r4[4];
      }
      if (iVar7 == 0) goto LAB_0ca380a6;
LAB_0ca3803c:
      if (*(int *)(iVar7 + 0x78) == 3) goto LAB_0ca380a6;
      if ((int)(*unaff_r6 << 0xf) < 0) {
        FUN_0ca4ef40(6,0,0x2ccfbc20,unaff_r4[9]);
        goto LAB_0ca380a6;
      }
      if (unaff_r4[0x1b] == 1) goto code_r0x0ca380ea;
      if (unaff_r4[0x1b] != 3) break;
FUN_0ca380cc:
      FUN_0ca37f04(unaff_r8);
      unaff_r4 = (int *)*unaff_r4;
      if (unaff_r4 == unaff_r11) {
LAB_0ca380d8:
        do {
          unaff_r11 = unaff_r11 + 3;
          if (*(int **)(unaff_r7 + 4) == unaff_r11) {
            return;
          }
          unaff_r4 = (int *)*unaff_r11;
        } while (unaff_r4 == unaff_r11);
      }
    }
  } while( true );
}


