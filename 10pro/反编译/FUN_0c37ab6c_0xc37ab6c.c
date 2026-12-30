// FUN_0c37ab6c @ 0xc37ab6c  (thumb)

void FUN_0c37ab6c(void)

{
  bool bVar1;
  uint uVar2;
  undefined1 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int unaff_r11;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
      FUN_0c130d20(3,0x2cb73640,0x2cb73538);
      return;
    }
    uVar5 = *(undefined4 *)(unaff_r5 + 0x24);
    uVar6 = *(undefined4 *)(unaff_r5 + 0x28);
    uVar7 = *(undefined4 *)(unaff_r5 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r5 + 0x20);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x24) = uVar7;
    uVar5 = *(undefined4 *)(unaff_r5 + 0x34);
    uVar6 = *(undefined4 *)(unaff_r5 + 0x38);
    uVar7 = *(undefined4 *)(unaff_r5 + 0x3c);
    uVar11 = (uint)(unaff_r6 == 9);
    iVar13 = unaff_r7 + 0x14;
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r5 + 0x30);
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x34) = uVar7;
    *(int *)(unaff_r7 + 8) = unaff_r6;
    iVar10 = 0;
    *(undefined4 **)(unaff_r7 + 4) = (undefined4 *)(unaff_r5 + 0x20);
    do {
      if (uVar11 != 0) {
        uVar11 = (uint)(iVar10 == 7);
      }
      uVar12 = *(uint *)(iVar13 + 4);
      uVar8 = iVar10 << 5;
      uVar9 = 0;
      *(int *)(unaff_r7 + 0xc) = iVar10;
      *(uint **)(unaff_r7 + 0x10) = (uint *)(iVar13 + 4);
      do {
        uVar8 = uVar8 & 0xff;
        if ((1 << (uVar9 & 0xff) & uVar12) != 0) {
          uVar2 = uVar8;
          if (uVar11 == 0) {
joined_r0x0c37aa92:
            if (uVar2 == 0) goto LAB_0c37ab10;
LAB_0c37aa94:
            uVar11 = 0;
            bVar1 = false;
          }
          else {
            if (uVar9 != 0x1f) {
              if (uVar8 == 0) {
                uVar9 = uVar9 + 1;
                uVar11 = 1 << (uVar9 & 0xff) & uVar12;
                uVar8 = 1;
                uVar2 = uVar11;
                goto joined_r0x0c37aa92;
              }
              goto LAB_0c37aa94;
            }
            if (uVar8 == 0) break;
            bVar1 = *(char *)(unaff_r11 + 0xd) == '\x02';
          }
          uVar5 = *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x1c);
          iVar13 = FUN_0c3725c0();
          if (iVar13 == 0) {
            FUN_0c130d20(4,0x2cb735ac,0x2cb7325c,uVar5);
          }
          else {
            FUN_0c37a6ec();
            uVar4 = uRam2010a142;
            if (uRam2010a142 == 0) {
              uVar4 = 0xb4;
            }
            uVar5 = *(undefined4 *)(unaff_r11 + 0x69);
            *(undefined1 *)(unaff_r11 + 0xa9d) = *(undefined1 *)(unaff_r11 + 0x67);
            *(undefined4 *)(unaff_r11 + 0xa90) = uVar5;
            *(undefined1 *)(unaff_r11 + 0xa9c) = *(undefined1 *)(unaff_r11 + 0x68);
            *(undefined1 *)(unaff_r11 + 0xa9e) = *(undefined1 *)(unaff_r11 + 0x66);
            *(undefined4 *)(unaff_r11 + 0xa94) = uVar5;
            *(undefined4 *)(unaff_r11 + 0xa98) = uVar5;
            uVar3 = FUN_0c5fce40(*(undefined1 *)(unaff_r11 + 0x68),uVar4 & 0xff);
            *(undefined1 *)(unaff_r11 + 0xa9f) = uVar3;
            if ((-1 < *(int *)(unaff_r11 + 0x10)) && (bVar1)) {
              FUN_0c2297a0(*(int *)(unaff_r11 + 0x10),unaff_r11 + 0xa90,uRam2cdc309c);
            }
          }
        }
LAB_0c37ab10:
        uVar9 = uVar9 + 1;
        uVar8 = uVar8 + 1;
      } while (uVar9 != 0x20);
      iVar13 = *(int *)(unaff_r7 + 0x10);
      iVar10 = *(int *)(unaff_r7 + 0xc) + 1;
    } while (iVar10 != 8);
    unaff_r5 = *(int *)(unaff_r7 + 4);
    unaff_r6 = *(int *)(unaff_r7 + 8) + 1;
    in_ZR = unaff_r6 == 10;
  } while( true );
}


