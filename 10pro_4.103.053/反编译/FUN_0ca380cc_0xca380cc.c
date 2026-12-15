// FUN_0ca380cc @ 0xca380cc  (thumb)

void FUN_0ca380cc(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *unaff_r4;
  int iVar5;
  uint *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r11;
  int iVar6;
  
code_r0x0ca380cc:
  FUN_0ca37f04(unaff_r8);
  unaff_r4 = (int *)*unaff_r4;
  if (unaff_r4 != unaff_r11) goto LAB_0ca3805c;
  do {
    do {
      unaff_r11 = unaff_r11 + 3;
      if (*(int **)(unaff_r7 + 4) == unaff_r11) {
        return;
      }
      unaff_r4 = (int *)*unaff_r11;
    } while (unaff_r4 == unaff_r11);
LAB_0ca3805c:
    do {
      if (-1 < (int)((uint)*(byte *)((int)unaff_r4 + -0xb) << 0x1d)) {
        iVar5 = unaff_r4[-1];
        if ((*unaff_r6 & 0x50000) != 0) {
          uVar3 = *(uint *)(iVar5 + 0xc);
          uVar2 = unaff_r4[7];
          uVar4 = uVar3 * *(int *)(iVar5 + 0xfc);
          unaff_r8 = unaff_r4 + -3;
          if (uVar4 < uVar2 || uVar4 - uVar2 == 0) {
            if ((*(int *)(iVar5 + 0x100) * uVar3 + uVar3) - 1 < uVar2) {
              if (-1 < (int)((uint)*(byte *)(unaff_r4 + -3) << 0x1c)) goto LAB_0ca3801c;
              goto LAB_0ca38102;
            }
            iVar6 = FUN_0ca2e058(iVar5,uVar2 / uVar3,uVar2 - uVar3 * (uVar2 / uVar3));
            if (iVar6 == 0) {
              if ((int)((uint)*(byte *)(unaff_r4 + -3) << 0x1c) < 0) goto LAB_0ca38102;
              if (-1 < (int)(*unaff_r6 << 0xf)) goto LAB_0ca38096;
              goto LAB_0ca38136;
            }
            if (-1 < (int)((uint)*(byte *)(unaff_r4 + -3) << 0x1c)) {
              if ((*unaff_r6 & 0x20000) == 0) goto LAB_0ca38096;
LAB_0ca38166:
              uVar1 = FUN_0ca2f9f8(iVar5);
              FUN_0ca35f84(iVar5,unaff_r4[7],uVar1,unaff_r7 + 8);
              FUN_0ca37cc0(unaff_r8,uVar1,unaff_r7 + 8,1);
              FUN_0ca2fa90(iVar5,uVar1);
              if ((*(byte *)(unaff_r4 + -3) & 8) == 0) goto LAB_0ca38096;
              goto LAB_0ca38102;
            }
            if ((*unaff_r6 & 0x20000) != 0) goto LAB_0ca38166;
            iVar6 = unaff_r4[4];
            if (iVar6 == 0) goto LAB_0ca380a6;
LAB_0ca3803c:
            if (*(int *)(iVar6 + 0x78) == 3) goto LAB_0ca380a6;
            if ((int)(*unaff_r6 << 0xf) < 0) {
              FUN_0ca4ef40(6,0,0x2ccfbc20,unaff_r4[9]);
              goto LAB_0ca380a6;
            }
            if (unaff_r4[0x1b] != 1) {
              if (unaff_r4[0x1b] != 3) goto FUN_0ca38056;
              goto code_r0x0ca380cc;
            }
FUN_0ca380ea:
            FUN_0ca37e44(unaff_r8);
          }
          else {
            if ((int)((uint)*(byte *)(unaff_r4 + -3) << 0x1c) < 0) {
LAB_0ca38102:
              iVar6 = unaff_r4[4];
              if (iVar6 != 0) goto LAB_0ca3803c;
            }
            else {
              if (uVar2 == 0) goto LAB_0ca38096;
LAB_0ca3801c:
              if ((*unaff_r6 & 0x10000) != 0) {
LAB_0ca38136:
                FUN_0ca4ef40(6,0);
                if ((*(byte *)(unaff_r4 + -3) & 8) != 0) goto LAB_0ca38102;
LAB_0ca38096:
                iVar6 = unaff_r4[4];
                if (iVar6 != 0) goto LAB_0ca3802e;
                if (-1 < (int)(*unaff_r6 << 0xf)) goto LAB_0ca380a6;
LAB_0ca380f2:
                FUN_0ca4ef40(6,0,0x2ccfbbd8,unaff_r4[9]);
                goto LAB_0ca38102;
              }
              iVar6 = unaff_r4[4];
              if (iVar6 != 0) {
LAB_0ca3802e:
                if ((iVar5 == *(int *)(iVar6 + 8)) || (-1 < (int)(*unaff_r6 << 0xf)))
                goto LAB_0ca3803c;
                goto LAB_0ca380f2;
              }
            }
LAB_0ca380a6:
            switch(unaff_r4[0x1b]) {
            case 1:
              goto FUN_0ca380ea;
            case 2:
            case 4:
            case 5:
              break;
            case 3:
              goto code_r0x0ca380cc;
            default:
              if ((int)(*unaff_r6 << 0xf) < 0) {
                FUN_0ca4ef40(6,0,0x2ccfbc58,unaff_r4[9]);
              }
            }
          }
        }
      }
FUN_0ca38056:
      unaff_r4 = (int *)*unaff_r4;
    } while (unaff_r4 != unaff_r11);
  } while( true );
}


