// FUN_0c0c276c @ 0xc0c276c  (thumb)

void FUN_0c0c276c(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *in_r3;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int unaff_r7;
  uint uVar11;
  undefined4 unaff_r9;
  int iVar12;
  undefined4 *unaff_r11;
  char in_CY;
  
  if (in_CY != '\0') {
    return;
  }
  *(undefined4 *)(unaff_r7 + 0x2c) = unaff_r9;
  uVar11 = *(uint *)(unaff_r7 + 0x28);
  iVar12 = *(int *)(unaff_r7 + 0x24);
  *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x1c) << 2;
  do {
    if (unaff_r11 < in_r3) {
      *(undefined4 **)(unaff_r7 + 0x24) = in_r3;
      *(uint *)(unaff_r7 + 0x28) = 8 - uVar11;
      do {
        while( true ) {
          puVar8 = (undefined4 *)((int)in_r3 - uVar11);
          iVar2 = (**(code **)(unaff_r7 + 0x2c))(puVar8,in_r3);
          if (iVar2 < 1) goto LAB_0c0c2812;
          if (iVar12 != 0) break;
          uVar5 = *in_r3;
          *in_r3 = *puVar8;
          *puVar8 = uVar5;
LAB_0c0c27a0:
          in_r3 = puVar8;
          if (puVar8 <= unaff_r11) goto LAB_0c0c2812;
        }
        if (iVar12 == 1) {
          if ((*(uint *)(unaff_r7 + 0x14) < 0x7ffffffb) &&
             ((*(int *)(unaff_r7 + 0x28) < 1 || (in_r3 + 2 <= puVar8)))) {
            uVar10 = uVar11 >> 3;
            puVar3 = puVar8;
            puVar7 = in_r3;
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
            } while ((undefined4 *)((uVar11 & 0xfffffff8) + (int)in_r3) != puVar7);
            if (*(int *)(unaff_r7 + 0x1c) != uVar10 * 2) {
              uVar5 = in_r3[uVar10 * 2];
              in_r3[uVar10 * 2] = puVar8[uVar10 * 2];
              puVar8[uVar10 * 2] = uVar5;
            }
          }
          else {
            iVar2 = *(int *)(unaff_r7 + 0x1c);
            puVar3 = puVar8;
            do {
              uVar5 = *in_r3;
              iVar2 = iVar2 + -1;
              *in_r3 = *puVar3;
              *puVar3 = uVar5;
              puVar3 = puVar3 + 1;
              in_r3 = in_r3 + 1;
            } while (0 < iVar2);
          }
          goto LAB_0c0c27a0;
        }
        if (0x7ffffffa < *(uint *)(unaff_r7 + 0x18)) {
          puVar3 = puVar8;
          do {
            uVar1 = *(undefined1 *)in_r3;
            puVar7 = (undefined4 *)((int)in_r3 + 1);
            *(undefined1 *)in_r3 = *(undefined1 *)puVar3;
            *(undefined1 *)puVar3 = uVar1;
            puVar3 = (undefined4 *)((int)puVar3 + 1);
            in_r3 = puVar7;
          } while (0 < (int)((int)puVar8 + (uVar11 * 2 - (int)puVar7)));
          goto LAB_0c0c27a0;
        }
        puVar7 = (undefined4 *)((int)in_r3 + *(int *)(unaff_r7 + 0x10));
        puVar3 = puVar8;
        do {
          uVar5 = *in_r3;
          puVar9 = in_r3 + 1;
          *in_r3 = *puVar3;
          *puVar3 = uVar5;
          puVar3 = puVar3 + 1;
          in_r3 = puVar9;
        } while (puVar7 != puVar9);
        uVar10 = *(uint *)(unaff_r7 + 0x10);
        if (uVar11 == uVar10) goto LAB_0c0c27a0;
        uVar1 = *(undefined1 *)puVar7;
        *(undefined1 *)puVar7 = *(undefined1 *)((int)puVar8 + uVar10);
        *(undefined1 *)((int)puVar8 + uVar10) = uVar1;
        if ((int)(uVar11 - uVar10) < 2) goto LAB_0c0c27a0;
        uVar1 = *(undefined1 *)((int)puVar7 + 1);
        *(undefined1 *)((int)puVar7 + 1) = *(undefined1 *)((int)puVar8 + uVar10 + 1);
        *(undefined1 *)((int)puVar8 + uVar10 + 1) = uVar1;
        if (uVar11 - uVar10 == 2) goto LAB_0c0c27a0;
        uVar1 = *(undefined1 *)((int)puVar7 + 2);
        *(undefined1 *)((int)puVar7 + 2) = *(undefined1 *)((int)puVar8 + uVar10 + 2);
        *(undefined1 *)((int)puVar8 + uVar10 + 2) = uVar1;
        in_r3 = puVar8;
      } while (unaff_r11 < puVar8);
LAB_0c0c2812:
      in_r3 = *(undefined4 **)(unaff_r7 + 0x24);
    }
    in_r3 = (undefined4 *)((int)in_r3 + uVar11);
    if (*(undefined4 **)(unaff_r7 + 0x20) <= in_r3) {
      return;
    }
  } while( true );
}


