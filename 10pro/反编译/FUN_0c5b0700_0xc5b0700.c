// FUN_0c5b0700 @ 0xc5b0700  (thumb)

undefined4 FUN_0c5b0700(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r4;
  int iVar7;
  int unaff_r7;
  undefined8 *puVar8;
  char in_ZR;
  undefined8 uVar9;
  
  if (in_ZR == '\0') {
    iVar3 = FUN_0c5b1b38(unaff_r7 + 0x14);
    if (-1 < iVar3) {
      if (0 < *(int *)(unaff_r7 + 0x14)) {
        do {
          iVar3 = FUN_0c5b2130(unaff_r4);
          while (iVar3 != 0) {
            FUN_0c130d20(4,0x2cbe9abc,0x2cbe9948,0x2cd3ef58);
            iVar4 = FUN_0c5b1744(iVar3,unaff_r7 + 0x54);
            if (iVar4 < 0) {
              uVar6 = 0x2cbe9a80;
LAB_0c5b0770:
              FUN_0c130d20(3,uVar6,0x2cbe9948,0x2cd3ef58);
              unaff_r4 = unaff_r4 + 1;
              if (*(int *)(unaff_r7 + 0x14) <= unaff_r4) {
LAB_0c5b085a:
                if (iVar3 != 0) {
                  aod_alarm_cb(iVar3);
                }
                goto LAB_0c5b07aa;
              }
            }
            else {
              FUN_0c130d20(4,0x2cbe9b10,0x2cbe9948,0x2cd3ef58);
              iVar4 = *(int *)(unaff_r7 + 0x88);
              if (5 < iVar4) {
                uVar6 = 0x2cbe9b34;
                goto LAB_0c5b0770;
              }
              iVar5 = async_complete_screen_state_change(1,0x28);
              *(int *)(unaff_r7 + 8) = iVar5;
              if (0 < iVar4) {
                iVar7 = 0;
                iVar4 = unaff_r7 + 0x54;
                puVar8 = (undefined8 *)(iVar5 + -8);
                *(int *)(unaff_r7 + 0xc) = iVar3;
                *(int *)(unaff_r7 + 4) = unaff_r4;
                do {
                  FUN_0c130d20(4,0x2cbe9b60,0x2cbe9948,0x2cd3ef58);
                  bVar1 = *(byte *)(iVar4 + 0x38);
                  bVar2 = *(byte *)(iVar4 + 0x39);
                  uVar6 = FUN_0c1306b4(*(undefined4 *)(unaff_r7 + 0xc));
                  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c670409;
                  *(int *)(unaff_r7 + 0x18) = unaff_r7 + 0x20;
                  *(undefined4 *)(unaff_r7 + 0x4c) = uVar6;
                  *(undefined4 *)(unaff_r7 + 0x1c) = 0x101;
                  *(undefined4 *)(unaff_r7 + 0x20) = 0;
                  *(uint *)(unaff_r7 + 0x24) = (uint)bVar2;
                  *(uint *)(unaff_r7 + 0x28) = (uint)bVar1;
                  uVar9 = FUN_0c9806b8(unaff_r7 + 0x18);
                  iVar3 = *(int *)(unaff_r7 + 0x88);
                  iVar7 = iVar7 + 1;
                  puVar8 = puVar8 + 1;
                  *puVar8 = uVar9;
                  iVar4 = iVar4 + 2;
                } while (iVar7 < iVar3);
                iVar3 = *(int *)(unaff_r7 + 0xc);
                unaff_r4 = *(int *)(unaff_r7 + 4);
              }
              iVar4 = FUN_0c9fe090(uRam2011ff70,iVar3,*(undefined4 *)(unaff_r7 + 8));
              if (iVar4 < 0) {
                FUN_0c1245bc();
                FUN_0c130d20(3,0x2cbe9b9c,0x2cbe9948,0x2cd3ef58);
                if (*(int *)(unaff_r7 + 8) != 0) {
                  aod_alarm_cb(*(int *)(unaff_r7 + 8));
                }
                aod_alarm_cb(iVar3);
                goto LAB_0c5b089a;
              }
              unaff_r4 = unaff_r4 + 1;
              if (*(int *)(unaff_r7 + 0x14) <= unaff_r4) goto LAB_0c5b085a;
            }
            aod_alarm_cb(iVar3);
            iVar3 = FUN_0c5b2130(unaff_r4);
          }
          FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3ef58);
          unaff_r4 = unaff_r4 + 1;
        } while (unaff_r4 < *(int *)(unaff_r7 + 0x14));
      }
LAB_0c5b07aa:
      FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3ef58);
      return 0;
    }
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3ef58);
  }
  else {
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3ef58);
  }
LAB_0c5b089a:
  FUN_0c130d20(3,0x2cbe9bc4,0x2cbe9948,0x2cd3ef58);
  FUN_0c9fe03c(uRam2011ff70);
  return 0xffffffff;
}


