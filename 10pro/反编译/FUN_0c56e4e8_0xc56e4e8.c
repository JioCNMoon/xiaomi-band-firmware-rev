// FUN_0c56e4e8 @ 0xc56e4e8  (thumb)

int FUN_0c56e4e8(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint unaff_r4;
  int iVar3;
  int iVar4;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int iVar5;
  char in_ZR;
  undefined8 uVar6;
  undefined8 uVar7;
  
  do {
    if (in_ZR == '\0') {
      FUN_0c130d20(6,0x2cbdaec0,0x2cbdac74,0x2cd37ed4);
      unaff_r9 = unaff_r9 + (unaff_r8 + unaff_r4 & 0xff);
      unaff_r6 = unaff_r6 + 1 & 0xff;
    }
    unaff_r4 = unaff_r4 + 1;
    if (unaff_r4 == 0x20) {
      iVar4 = *(int *)(unaff_r7 + 0x10) + 1;
      unaff_r8 = unaff_r8 + 0x20 & 0xff;
      if (iVar4 == 4) {
        iVar3 = *(int *)(unaff_r7 + 8);
        iVar4 = *(int *)(unaff_r7 + 0xc);
        uVar6 = FUN_0c67ddb8(unaff_r9);
        uVar7 = FUN_0c67ddd8(unaff_r6);
        uVar1 = _fusion_center_update_image
                          ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                           (int)((ulonglong)uVar7 >> 0x20));
        uVar6 = FUN_0c685550(uVar1);
        uVar2 = FUN_0c67e45c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
        uVar2 = uVar2 & 0xff;
        iVar5 = *(int *)(unaff_r7 + 4);
        FUN_0c130d20(6,0x2cbdaee0,0x2cbdac74,0x2cd37ed4);
        if (uVar2 - 1 < 0x19) {
          iVar4 = iVar4 + 1;
          iVar5 = 0;
          if (iVar4 != 4) goto LAB_0c56e44e;
LAB_0c56e472:
          FUN_0c130d20(6,0x2cbdaef8,0x2cbdac74,0x2cd37ef4);
          return iVar5;
        }
        if (uVar2 - 0x1a < 0x19) {
          iVar5 = 1;
        }
        else if (uVar2 - 0x33 < 0x1e) {
          iVar5 = 2;
        }
        else if (uVar2 - 0x51 < 0x14) {
          iVar5 = 3;
        }
        do {
          do {
            iVar4 = iVar4 + 1;
            if (iVar4 == 4) goto LAB_0c56e472;
          } while (iVar5 == iVar4);
LAB_0c56e44e:
        } while (*(int *)(*(int *)(unaff_r7 + 0x14) + (*(int *)(unaff_r7 + 0x18) + iVar4 + 0x6a) * 4
                         + 4) != iVar3);
        unaff_r8 = 0;
        *(int *)(unaff_r7 + 0xc) = iVar4;
        unaff_r6 = 0;
        unaff_r9 = 0;
        iVar4 = 0;
        *(int *)(unaff_r7 + 4) = iVar5;
        *(int *)(unaff_r7 + 8) = iVar3;
      }
      unaff_r4 = 0;
      unaff_r11 = *(int *)(unaff_r7 + 0x14) + (*(int *)(unaff_r7 + 0x18) + iVar4 + 10) * 4;
      *(int *)(unaff_r7 + 0x10) = iVar4;
    }
    in_ZR = (*(uint *)(unaff_r11 + 4) & unaff_r10 << (unaff_r4 & 0xff)) == 0;
  } while( true );
}


