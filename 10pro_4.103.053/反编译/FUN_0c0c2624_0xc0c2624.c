// FUN_0c0c2624 @ 0xc0c2624  (thumb)

void FUN_0c0c2624(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *unaff_r4;
  undefined4 *puVar8;
  undefined4 *unaff_r5;
  undefined4 *puVar9;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  undefined4 *unaff_r11;
  
  do {
    *(undefined1 *)((int)unaff_r4 + 2) = param_4[2];
    param_4[2] = param_3;
    do {
      do {
        do {
          while( true ) {
            while( true ) {
              while( true ) {
                puVar9 = unaff_r5;
                if (unaff_r11 < puVar9) goto LAB_0c0c25bc;
                do {
                  puVar9 = *(undefined4 **)(unaff_r7 + 0x24);
                  do {
                    puVar9 = (undefined4 *)((int)puVar9 + unaff_r8);
                    if (*(undefined4 **)(unaff_r7 + 0x20) <= puVar9) {
                      return;
                    }
                  } while (puVar9 <= unaff_r11);
                  *(undefined4 **)(unaff_r7 + 0x24) = puVar9;
LAB_0c0c25bc:
                  unaff_r5 = (undefined4 *)((int)puVar9 - unaff_r8);
                  iVar2 = (**(code **)(unaff_r7 + 0x2c))(unaff_r5,puVar9);
                } while (iVar2 < 1);
                if (unaff_r9 != 0) break;
                uVar6 = *puVar9;
                *puVar9 = *unaff_r5;
                *unaff_r5 = uVar6;
              }
              if (unaff_r9 != 1) break;
              if ((unaff_r10 < *(uint *)(unaff_r7 + 0x14)) ||
                 ((unaff_r5 < puVar9 + 2 && (0 < (int)(8 - unaff_r8))))) {
                iVar2 = *(int *)(unaff_r7 + 0x1c);
                puVar4 = unaff_r5;
                do {
                  uVar6 = *puVar9;
                  iVar2 = iVar2 + -1;
                  *puVar9 = *puVar4;
                  *puVar4 = uVar6;
                  puVar4 = puVar4 + 1;
                  puVar9 = puVar9 + 1;
                } while (0 < iVar2);
              }
              else {
                uVar3 = unaff_r8 >> 3;
                puVar4 = unaff_r5;
                puVar8 = puVar9;
                do {
                  uVar6 = puVar4[1];
                  uVar5 = *puVar8;
                  *puVar8 = *puVar4;
                  uVar7 = puVar8[1];
                  puVar8[1] = uVar6;
                  puVar8 = puVar8 + 2;
                  *puVar4 = uVar5;
                  puVar4[1] = uVar7;
                  puVar4 = puVar4 + 2;
                } while ((undefined4 *)((unaff_r8 & 0xfffffff8) + (int)puVar9) != puVar8);
                if (*(int *)(unaff_r7 + 0x1c) != uVar3 * 2) {
                  uVar6 = puVar9[uVar3 * 2];
                  puVar9[uVar3 * 2] = unaff_r5[uVar3 * 2];
                  unaff_r5[uVar3 * 2] = uVar6;
                }
              }
            }
            if (*(uint *)(unaff_r7 + 0x18) <= unaff_r10) break;
            puVar4 = unaff_r5;
            do {
              uVar1 = *(undefined1 *)puVar9;
              puVar8 = (undefined4 *)((int)puVar9 + 1);
              *(undefined1 *)puVar9 = *(undefined1 *)puVar4;
              *(undefined1 *)puVar4 = uVar1;
              puVar4 = (undefined4 *)((int)puVar4 + 1);
              puVar9 = puVar8;
            } while (0 < (int)((int)unaff_r5 + (unaff_r8 * 2 - (int)puVar8)));
          }
          unaff_r4 = (undefined4 *)((int)puVar9 + *(int *)(unaff_r7 + 0x28));
          puVar4 = unaff_r5;
          do {
            uVar6 = *puVar9;
            puVar8 = puVar9 + 1;
            *puVar9 = *puVar4;
            *puVar4 = uVar6;
            puVar4 = puVar4 + 1;
            puVar9 = puVar8;
          } while (unaff_r4 != puVar8);
          uVar3 = *(uint *)(unaff_r7 + 0x28);
        } while (unaff_r8 == uVar3);
        uVar1 = *(undefined1 *)unaff_r4;
        *(undefined1 *)unaff_r4 = *(undefined1 *)((int)unaff_r5 + uVar3);
        *(undefined1 *)((int)unaff_r5 + uVar3) = uVar1;
        param_4 = (undefined1 *)((int)unaff_r5 + uVar3);
      } while ((int)(unaff_r8 - uVar3) < 2);
      uVar1 = *(undefined1 *)((int)unaff_r4 + 1);
      *(undefined1 *)((int)unaff_r4 + 1) = param_4[1];
      param_4[1] = uVar1;
    } while (unaff_r8 - uVar3 == 2);
    param_3 = *(undefined1 *)((int)unaff_r4 + 2);
  } while( true );
}


