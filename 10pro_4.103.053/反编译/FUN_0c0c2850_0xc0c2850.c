// FUN_0c0c2850 @ 0xc0c2850  (thumb)

void FUN_0c0c2850(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *unaff_r4;
  undefined4 *puVar7;
  undefined4 *unaff_r5;
  undefined4 *puVar8;
  uint uVar9;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  undefined4 *unaff_r11;
  
  do {
    puVar3 = unaff_r5;
    do {
      uVar1 = *(undefined1 *)unaff_r4;
      puVar7 = (undefined4 *)((int)unaff_r4 + 1);
      *(undefined1 *)unaff_r4 = *(undefined1 *)puVar3;
      *(undefined1 *)puVar3 = uVar1;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      unaff_r4 = puVar7;
    } while (0 < (int)((int)unaff_r5 + (unaff_r8 * 2 - (int)puVar7)));
    while( true ) {
      while( true ) {
        while( true ) {
          unaff_r4 = unaff_r5;
          if (unaff_r4 <= unaff_r11) goto LAB_0c0c2812;
          while( true ) {
            unaff_r5 = (undefined4 *)((int)unaff_r4 - unaff_r8);
            iVar2 = (**(code **)(unaff_r7 + 0x2c))(unaff_r5,unaff_r4);
            if (0 < iVar2) break;
LAB_0c0c2812:
            unaff_r4 = *(undefined4 **)(unaff_r7 + 0x24);
            do {
              unaff_r4 = (undefined4 *)((int)unaff_r4 + unaff_r8);
              if (*(undefined4 **)(unaff_r7 + 0x20) <= unaff_r4) {
                return;
              }
            } while (unaff_r4 <= unaff_r11);
            *(undefined4 **)(unaff_r7 + 0x24) = unaff_r4;
            *(uint *)(unaff_r7 + 0x28) = 8 - unaff_r8;
          }
          if (unaff_r9 != 0) break;
          uVar5 = *unaff_r4;
          *unaff_r4 = *unaff_r5;
          *unaff_r5 = uVar5;
        }
        if (unaff_r9 != 1) break;
        if ((unaff_r10 < *(uint *)(unaff_r7 + 0x14)) ||
           ((0 < *(int *)(unaff_r7 + 0x28) && (unaff_r5 < unaff_r4 + 2)))) {
          iVar2 = *(int *)(unaff_r7 + 0x1c);
          puVar3 = unaff_r5;
          do {
            uVar5 = *unaff_r4;
            iVar2 = iVar2 + -1;
            *unaff_r4 = *puVar3;
            *puVar3 = uVar5;
            puVar3 = puVar3 + 1;
            unaff_r4 = unaff_r4 + 1;
          } while (0 < iVar2);
        }
        else {
          uVar9 = unaff_r8 >> 3;
          puVar3 = unaff_r5;
          puVar7 = unaff_r4;
          do {
            uVar5 = puVar3[1];
            uVar4 = *puVar7;
            *puVar7 = *puVar3;
            uVar6 = puVar7[1];
            puVar7[1] = uVar5;
            puVar7 = puVar7 + 2;
            *puVar3 = uVar4;
            puVar3[1] = uVar6;
            puVar3 = puVar3 + 2;
          } while ((undefined4 *)((unaff_r8 & 0xfffffff8) + (int)unaff_r4) != puVar7);
          if (*(int *)(unaff_r7 + 0x1c) != uVar9 * 2) {
            uVar5 = unaff_r4[uVar9 * 2];
            unaff_r4[uVar9 * 2] = unaff_r5[uVar9 * 2];
            unaff_r5[uVar9 * 2] = uVar5;
          }
        }
      }
      if (unaff_r10 < *(uint *)(unaff_r7 + 0x18)) break;
      puVar7 = (undefined4 *)((int)unaff_r4 + *(int *)(unaff_r7 + 0x10));
      puVar3 = unaff_r5;
      do {
        uVar5 = *unaff_r4;
        puVar8 = unaff_r4 + 1;
        *unaff_r4 = *puVar3;
        *puVar3 = uVar5;
        puVar3 = puVar3 + 1;
        unaff_r4 = puVar8;
      } while (puVar7 != puVar8);
      uVar9 = *(uint *)(unaff_r7 + 0x10);
      if (unaff_r8 != uVar9) {
        uVar1 = *(undefined1 *)puVar7;
        *(undefined1 *)puVar7 = *(undefined1 *)((int)unaff_r5 + uVar9);
        *(undefined1 *)((int)unaff_r5 + uVar9) = uVar1;
        if (1 < (int)(unaff_r8 - uVar9)) {
          uVar1 = *(undefined1 *)((int)puVar7 + 1);
          *(undefined1 *)((int)puVar7 + 1) = *(undefined1 *)((int)unaff_r5 + uVar9 + 1);
          *(undefined1 *)((int)unaff_r5 + uVar9 + 1) = uVar1;
          if (unaff_r8 - uVar9 != 2) {
            uVar1 = *(undefined1 *)((int)puVar7 + 2);
            *(undefined1 *)((int)puVar7 + 2) = *(undefined1 *)((int)unaff_r5 + uVar9 + 2);
            *(undefined1 *)((int)unaff_r5 + uVar9 + 2) = uVar1;
          }
        }
      }
    }
  } while( true );
}


