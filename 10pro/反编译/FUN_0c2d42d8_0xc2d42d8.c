// FUN_0c2d42d8 @ 0xc2d42d8  (thumb)

void FUN_0c2d42d8(void)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int in_r3;
  undefined1 *puVar5;
  undefined1 *unaff_r4;
  int unaff_r5;
  int iVar6;
  int unaff_r8;
  int unaff_r9;
  int iVar7;
  
  (**(code **)(in_r3 + 0x18))();
  if (unaff_r4 != (undefined1 *)0x0) {
    puVar5 = unaff_r4 + unaff_r9;
    if ((((unaff_r4 < puVar5) && (*unaff_r4 = 0, unaff_r4 + 1 < puVar5)) &&
        (unaff_r4[1] = 0, unaff_r4 + 2 < puVar5)) && (unaff_r4[2] = 0, unaff_r4 + 3 < puVar5)) {
      puVar1 = unaff_r4 + unaff_r9 + -4;
      puVar5 = unaff_r4;
      do {
        puVar5[3] = 0;
        if (((puVar5 == puVar1) || (puVar5[4] = 0, puVar5 == puVar1)) ||
           (puVar5[5] = 0, puVar5 == puVar1)) break;
        puVar5[6] = 0;
        puVar5 = puVar5 + 4;
      } while (puVar5 != unaff_r4 + unaff_r9);
    }
    iVar6 = *(int *)(unaff_r5 + 0x60);
    if (*(int *)(unaff_r5 + 0x50) != 0) {
      uVar4 = 0;
      uVar2 = unaff_r8 - 1;
      do {
        while( true ) {
          *(undefined4 *)(iVar6 + 0x20) = 0;
          *(undefined4 *)(iVar6 + 0x24) = 0;
          uVar3 = *(uint *)(iVar6 + 4) & uVar2;
          iVar7 = *(int *)(unaff_r4 + uVar3 * 4);
          *(int *)(iVar6 + 0x20) = iVar7;
          if (iVar7 != 0) {
            *(int *)(iVar7 + 0x24) = iVar6;
          }
          *(int *)(unaff_r4 + uVar3 * 4) = iVar6;
          iVar6 = *(int *)(iVar6 + 0x18);
          if (*(uint *)(unaff_r5 + 0x50) <= uVar4 + 1) goto LAB_0c2d43e8;
          *(undefined4 *)(iVar6 + 0x20) = 0;
          *(undefined4 *)(iVar6 + 0x24) = 0;
          uVar3 = *(uint *)(iVar6 + 4) & uVar2;
          iVar7 = *(int *)(unaff_r4 + uVar3 * 4);
          *(int *)(iVar6 + 0x20) = iVar7;
          if (iVar7 != 0) {
            *(int *)(iVar7 + 0x24) = iVar6;
          }
          *(int *)(unaff_r4 + uVar3 * 4) = iVar6;
          iVar6 = *(int *)(iVar6 + 0x18);
          if (*(uint *)(unaff_r5 + 0x50) <= uVar4 + 2) goto LAB_0c2d43e8;
          *(undefined4 *)(iVar6 + 0x20) = 0;
          *(undefined4 *)(iVar6 + 0x24) = 0;
          uVar3 = *(uint *)(iVar6 + 4) & uVar2;
          iVar7 = *(int *)(unaff_r4 + uVar3 * 4);
          *(int *)(iVar6 + 0x20) = iVar7;
          if (iVar7 != 0) {
            *(int *)(iVar7 + 0x24) = iVar6;
          }
          *(int *)(unaff_r4 + uVar3 * 4) = iVar6;
          iVar6 = *(int *)(iVar6 + 0x18);
          if (*(uint *)(unaff_r5 + 0x50) <= uVar4 + 3) goto LAB_0c2d43e8;
          *(undefined4 *)(iVar6 + 0x20) = 0;
          *(undefined4 *)(iVar6 + 0x24) = 0;
          uVar3 = *(uint *)(iVar6 + 4) & uVar2;
          iVar7 = *(int *)(unaff_r4 + uVar3 * 4);
          *(int *)(iVar6 + 0x20) = iVar7;
          if (iVar7 == 0) break;
          *(int *)(iVar7 + 0x24) = iVar6;
          *(int *)(unaff_r4 + uVar3 * 4) = iVar6;
          uVar4 = uVar4 + 4;
          iVar6 = *(int *)(iVar6 + 0x18);
          if (*(uint *)(unaff_r5 + 0x50) <= uVar4) goto LAB_0c2d43e8;
        }
        *(int *)(unaff_r4 + uVar3 * 4) = iVar6;
        uVar4 = uVar4 + 4;
        iVar6 = *(int *)(iVar6 + 0x18);
      } while (uVar4 < *(uint *)(unaff_r5 + 0x50));
    }
LAB_0c2d43e8:
    FUN_0c2d1f94();
    *(int *)(unaff_r5 + 0x54) = unaff_r8;
    *(undefined1 **)(unaff_r5 + 0x58) = unaff_r4;
  }
  return;
}


