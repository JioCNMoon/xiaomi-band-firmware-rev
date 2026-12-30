// FUN_0c56e4b0 @ 0xc56e4b0  (thumb)

int FUN_0c56e4b0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  uint uVar4;
  uint uVar5;
  char cVar6;
  int unaff_r7;
  uint uVar7;
  int iVar8;
  int unaff_r11;
  int iVar9;
  int in_r12;
  undefined4 in_lr;
  undefined8 uVar10;
  undefined8 uVar11;
  
  *(int *)(unaff_r7 + 0x1c) = unaff_r4;
  iVar9 = 0;
  *(int *)(unaff_r7 + 0x18) = unaff_r4 << 2;
  *(undefined4 *)(unaff_r7 + 0x14) = in_lr;
  do {
    if (unaff_r11 != iVar9) {
      while (*(int *)(*(int *)(unaff_r7 + 0x14) + (*(int *)(unaff_r7 + 0x18) + iVar9 + 0x6a) * 4 + 4
                     ) == in_r12) {
        uVar7 = 0;
        *(int *)(unaff_r7 + 0xc) = iVar9;
        cVar6 = '\0';
        iVar8 = 0;
        iVar9 = 0;
        *(int *)(unaff_r7 + 4) = unaff_r11;
        *(int *)(unaff_r7 + 8) = in_r12;
        do {
          iVar2 = *(int *)(unaff_r7 + 0x18);
          uVar4 = 0;
          iVar3 = *(int *)(unaff_r7 + 0x14);
          *(int *)(unaff_r7 + 0x10) = iVar9;
          do {
            while ((*(uint *)(iVar3 + (iVar2 + iVar9 + 10) * 4 + 4) & 1 << (uVar4 & 0xff)) == 0) {
              uVar4 = uVar4 + 1;
              if (uVar4 == 0x20) goto LAB_0c56e50e;
            }
            uVar5 = uVar7 + uVar4;
            uVar4 = uVar4 + 1;
            FUN_0c130d20(6,0x2cbdaec0,0x2cbdac74,0x2cd37ed4);
            cVar6 = cVar6 + '\x01';
            iVar8 = iVar8 + (uVar5 & 0xff);
          } while (uVar4 != 0x20);
LAB_0c56e50e:
          iVar9 = *(int *)(unaff_r7 + 0x10) + 1;
          uVar7 = uVar7 + 0x20 & 0xff;
        } while (iVar9 != 4);
        in_r12 = *(int *)(unaff_r7 + 8);
        iVar9 = *(int *)(unaff_r7 + 0xc);
        uVar10 = FUN_0c67ddb8(iVar8);
        uVar11 = FUN_0c67ddd8(cVar6);
        uVar1 = _fusion_center_update_image
                          ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                           (int)((ulonglong)uVar11 >> 0x20));
        uVar10 = FUN_0c685550(uVar1);
        uVar7 = FUN_0c67e45c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
        uVar7 = uVar7 & 0xff;
        unaff_r11 = *(int *)(unaff_r7 + 4);
        FUN_0c130d20(6,0x2cbdaee0,0x2cbdac74,0x2cd37ed4);
        if (0x18 < uVar7 - 1) {
          if (uVar7 - 0x1a < 0x19) {
            unaff_r11 = 1;
          }
          else if (uVar7 - 0x33 < 0x1e) {
            unaff_r11 = 2;
          }
          else if (uVar7 - 0x51 < 0x14) {
            unaff_r11 = 3;
          }
          break;
        }
        iVar9 = iVar9 + 1;
        unaff_r11 = 0;
        if (iVar9 == 4) goto LAB_0c56e472;
      }
    }
    iVar9 = iVar9 + 1;
    if (iVar9 == 4) {
LAB_0c56e472:
      FUN_0c130d20(6,0x2cbdaef8,0x2cbdac74,0x2cd37ef4);
      return unaff_r11;
    }
  } while( true );
}


