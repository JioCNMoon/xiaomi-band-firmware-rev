// FUN_0c0c2590 @ 0xc0c2590  (thumb)

void FUN_0c0c2590(void)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint in_r3;
  undefined4 unaff_r4;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *unaff_r6;
  undefined4 *puVar10;
  int unaff_r7;
  undefined4 unaff_r8;
  int iVar11;
  undefined4 *unaff_r11;
  
  *(undefined4 *)(unaff_r7 + 0x28) = unaff_r8;
  iVar11 = *(int *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x20) = unaff_r4;
  do {
    if (unaff_r11 < unaff_r6) {
      *(undefined4 **)(unaff_r7 + 0x24) = unaff_r6;
      do {
        while( true ) {
          puVar9 = (undefined4 *)((int)unaff_r6 - in_r3);
          iVar2 = (**(code **)(unaff_r7 + 0x2c))(puVar9,unaff_r6);
          if (iVar2 < 1) goto LAB_0c0c262e;
          if (iVar11 != 0) break;
          uVar6 = *unaff_r6;
          *unaff_r6 = *puVar9;
          *puVar9 = uVar6;
LAB_0c0c25b8:
          unaff_r6 = puVar9;
          if (puVar9 <= unaff_r11) goto LAB_0c0c262e;
        }
        if (iVar11 == 1) {
          if ((*(uint *)(unaff_r7 + 0x14) < 0x7ffffffb) &&
             ((unaff_r6 + 2 <= puVar9 || ((int)(8 - in_r3) < 1)))) {
            uVar3 = in_r3 >> 3;
            puVar4 = puVar9;
            puVar8 = unaff_r6;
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
            } while ((undefined4 *)((in_r3 & 0xfffffff8) + (int)unaff_r6) != puVar8);
            if (*(int *)(unaff_r7 + 0x1c) != uVar3 * 2) {
              uVar6 = unaff_r6[uVar3 * 2];
              unaff_r6[uVar3 * 2] = puVar9[uVar3 * 2];
              puVar9[uVar3 * 2] = uVar6;
            }
          }
          else {
            iVar2 = *(int *)(unaff_r7 + 0x1c);
            puVar4 = puVar9;
            do {
              uVar6 = *unaff_r6;
              iVar2 = iVar2 + -1;
              *unaff_r6 = *puVar4;
              *puVar4 = uVar6;
              puVar4 = puVar4 + 1;
              unaff_r6 = unaff_r6 + 1;
            } while (0 < iVar2);
          }
          goto LAB_0c0c25b8;
        }
        if (0x7ffffffa < *(uint *)(unaff_r7 + 0x18)) {
          puVar4 = puVar9;
          do {
            uVar1 = *(undefined1 *)unaff_r6;
            puVar8 = (undefined4 *)((int)unaff_r6 + 1);
            *(undefined1 *)unaff_r6 = *(undefined1 *)puVar4;
            *(undefined1 *)puVar4 = uVar1;
            puVar4 = (undefined4 *)((int)puVar4 + 1);
            unaff_r6 = puVar8;
          } while (0 < (int)((int)puVar9 + (in_r3 * 2 - (int)puVar8)));
          goto LAB_0c0c25b8;
        }
        puVar8 = (undefined4 *)((int)unaff_r6 + *(int *)(unaff_r7 + 0x28));
        puVar4 = puVar9;
        do {
          uVar6 = *unaff_r6;
          puVar10 = unaff_r6 + 1;
          *unaff_r6 = *puVar4;
          *puVar4 = uVar6;
          puVar4 = puVar4 + 1;
          unaff_r6 = puVar10;
        } while (puVar8 != puVar10);
        uVar3 = *(uint *)(unaff_r7 + 0x28);
        if (in_r3 == uVar3) goto LAB_0c0c25b8;
        uVar1 = *(undefined1 *)puVar8;
        *(undefined1 *)puVar8 = *(undefined1 *)((int)puVar9 + uVar3);
        *(undefined1 *)((int)puVar9 + uVar3) = uVar1;
        if ((int)(in_r3 - uVar3) < 2) goto LAB_0c0c25b8;
        uVar1 = *(undefined1 *)((int)puVar8 + 1);
        *(undefined1 *)((int)puVar8 + 1) = *(undefined1 *)((int)puVar9 + uVar3 + 1);
        *(undefined1 *)((int)puVar9 + uVar3 + 1) = uVar1;
        if (in_r3 - uVar3 == 2) goto LAB_0c0c25b8;
        uVar1 = *(undefined1 *)((int)puVar8 + 2);
        *(undefined1 *)((int)puVar8 + 2) = *(undefined1 *)((int)puVar9 + uVar3 + 2);
        *(undefined1 *)((int)puVar9 + uVar3 + 2) = uVar1;
        unaff_r6 = puVar9;
      } while (unaff_r11 < puVar9);
LAB_0c0c262e:
      unaff_r6 = *(undefined4 **)(unaff_r7 + 0x24);
    }
    unaff_r6 = (undefined4 *)((int)unaff_r6 + in_r3);
    if (*(undefined4 **)(unaff_r7 + 0x20) <= unaff_r6) {
      return;
    }
  } while( true );
}


