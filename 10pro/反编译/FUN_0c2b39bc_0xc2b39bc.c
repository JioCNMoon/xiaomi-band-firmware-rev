// FUN_0c2b39bc @ 0xc2b39bc  (thumb)

void FUN_0c2b39bc(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  int *unaff_r4;
  int unaff_r5;
  undefined4 *puVar7;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined1 *puVar8;
  undefined1 *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int iVar9;
  code *unaff_r11;
  int iVar10;
  int iVar11;
  
  do {
    uVar2 = (*unaff_r11)();
    *unaff_r6 = uVar2;
    iVar3 = unaff_r5;
    puVar7 = unaff_r6;
    puVar8 = unaff_r8;
LAB_0c2b3934:
    do {
      while( true ) {
        unaff_r8 = puVar8 + 1;
        unaff_r5 = iVar3 + 0x54;
        unaff_r6 = puVar7 + 1;
        if (unaff_r4[9] <= (int)(unaff_r8 + unaff_r9)) {
          return;
        }
        iVar4 = unaff_r4[0x4d];
        iVar9 = unaff_r4[0x4e];
        iVar11 = *(int *)(iVar3 + 0x78);
        iVar1 = unaff_r4[0x4f];
        iVar5 = (*(int *)(iVar3 + 0x60) * iVar11) / iVar1;
        iVar10 = *(int *)(iVar3 + 0x5c);
        puVar7[0x17] = iVar5;
        if (*(int *)(iVar3 + 0x84) != 0) break;
        puVar7[0xb] = &UNK_0c3734d9;
        iVar3 = unaff_r5;
        puVar7 = unaff_r6;
        puVar8 = unaff_r8;
      }
      iVar1 = (iVar11 * iVar10) / iVar1;
      if (iVar1 == iVar4) {
        if (iVar5 == iVar9) {
          puVar7[0xb] = &UNK_0c3734c9;
          iVar3 = unaff_r5;
          puVar7 = unaff_r6;
          puVar8 = unaff_r8;
          goto LAB_0c2b3934;
        }
        if (iVar9 == iVar5 * 2) {
          if (*(int *)(unaff_r7 + 4) != 0) {
            iVar3 = FUN_0c2babdc();
            puVar6 = &UNK_0c3735f1;
            if (iVar3 != 0) {
              puVar6 = &UNK_0c37ac05;
            }
            puVar7[0xb] = puVar6;
            *(undefined4 *)(unaff_r10 + 8) = 1;
            goto LAB_0c2b399e;
          }
          if (iVar1 == iVar1 * 2) goto LAB_0c2b39ee;
        }
LAB_0c2b397e:
        if ((iVar4 == iVar1 * (iVar4 / iVar1)) && (iVar9 == iVar5 * (iVar9 / iVar5))) {
          puVar7[0xb] = &UNK_0c3737a5;
          *unaff_r8 = (char)(iVar4 / iVar1);
          puVar8[0xb] = (char)(iVar9 / iVar5);
        }
        else {
          *(undefined4 *)(*unaff_r4 + 0x14) = 0x26;
          (**(code **)*unaff_r4)();
        }
      }
      else {
        if (iVar4 != iVar1 * 2) goto LAB_0c2b397e;
        if (iVar5 == iVar9) {
          if ((*(int *)(unaff_r7 + 4) == 0) || (*(uint *)(iVar3 + 0x7c) < 3)) {
            iVar3 = FUN_0c2bab94();
            if (iVar3 == 0) {
              puVar7[0xb] = &UNK_0c3734e9;
            }
            else {
              puVar7[0xb] = &UNK_0c37abb1;
            }
          }
          else {
            iVar3 = FUN_0c2babcc();
            if (iVar3 == 0) {
              puVar7[0xb] = &UNK_0c373539;
            }
            else {
              puVar7[0xb] = &UNK_0c37abf9;
            }
          }
        }
        else {
          if (iVar9 != iVar5 * 2) goto LAB_0c2b397e;
          if ((*(int *)(unaff_r7 + 4) == 0) || (*(uint *)(iVar3 + 0x7c) < 3)) {
LAB_0c2b39ee:
            iVar3 = FUN_0c2bab84();
            if (iVar3 == 0) {
              puVar7[0xb] = &UNK_0c373845;
            }
            else {
              puVar7[0xb] = &UNK_0c37aba5;
            }
          }
          else {
            iVar3 = FUN_0c2babbc();
            puVar6 = &UNK_0c373685;
            if (iVar3 != 0) {
              puVar6 = &UNK_0c37abed;
            }
            puVar7[0xb] = puVar6;
            *(undefined4 *)(unaff_r10 + 8) = 1;
          }
        }
      }
LAB_0c2b399e:
      iVar3 = unaff_r5;
      puVar7 = unaff_r6;
      puVar8 = unaff_r8;
    } while (*(int *)(unaff_r4[0x69] + 100) != 0);
    unaff_r11 = *(code **)(unaff_r4[1] + 8);
    FUN_0c2bace8(unaff_r4[0x1c],unaff_r4[0x4d]);
  } while( true );
}


