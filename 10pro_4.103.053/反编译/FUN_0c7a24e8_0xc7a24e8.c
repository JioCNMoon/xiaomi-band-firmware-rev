// FUN_0c7a24e8 @ 0xc7a24e8  (thumb)

void FUN_0c7a24e8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  int *unaff_r4;
  uint *puVar6;
  int unaff_r5;
  int unaff_r6;
  undefined4 uVar7;
  int unaff_r7;
  uint unaff_r8;
  undefined4 uVar8;
  
  puVar6 = (uint *)(unaff_r4 + 2);
  puVar4 = (uint *)((int)puVar6 + *unaff_r4 * 0x12);
  if ((*unaff_r4 * 9 & 0x7fffffffU) != 0) {
    do {
      if (unaff_r8 == *puVar6) {
        if (unaff_r8 < 0x54) {
          iVar3 = FUN_0c7981ec();
          if (iVar3 == 0) {
            FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
            iVar3 = 0;
          }
          else {
            iVar3 = *(int *)(iVar3 + 0xc);
          }
          iVar1 = *(int *)((int)puVar6 + 6);
          if ((*(int *)((int)puVar6 + 6) == 0) && (iVar1 = iVar3, *puVar6 == 10)) {
            *(int *)(unaff_r7 + 4) = iVar3;
            iVar1 = FUN_0c5f480c();
            if (iVar1 == 0) {
              iVar1 = *(int *)(unaff_r7 + 4);
            }
          }
        }
        else {
          iVar1 = 0;
        }
        if (unaff_r8 == 0x19) {
          if (unaff_r5 == 0) {
            return;
          }
          *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x2c);
          *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x18);
          *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x14);
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x10);
          *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xc);
          if (iVar1 == 6) {
            uVar2 = 0x2cc986dc;
          }
          else {
            if (iVar1 == 7) {
              FUN_0ca41974(0x2cc986dc);
              uVar2 = FUN_0ca41974(0x2cc986bc);
              *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
              FUN_0ca46938();
              return;
            }
            if (iVar1 != 5) {
              return;
            }
            uVar2 = 0x2cc986bc;
          }
          iVar1 = FUN_0ca41974(uVar2);
          uVar2 = 0x2cbe8de4;
          uVar5 = *(undefined4 *)(unaff_r7 + 0x1c);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x28);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x2c);
        }
        else {
          if (unaff_r5 == 0) {
            return;
          }
          *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x2c);
          *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x1c);
          *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x18);
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x14);
          *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x10);
          *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
          if (((iVar1 != 2) && (iVar1 != 4)) && (iVar1 != 1)) {
            return;
          }
          uVar2 = FUN_0ca41990(uRam2cddd2dc,uRam2cddd2e0,iVar1);
          uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
          uVar7 = *(undefined4 *)(unaff_r7 + 0x24);
          uVar8 = *(undefined4 *)(unaff_r7 + 0x2c);
        }
        *(int *)(unaff_r7 + 0x2c) = iVar1;
        *(undefined4 *)(unaff_r7 + 0x28) = uVar2;
        *(undefined4 *)(unaff_r7 + 0x24) = uVar8;
        *(undefined4 *)(unaff_r7 + 0x20) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x1c) = uVar5;
        if (unaff_r6 == 0) {
          FUN_0ca49f88(unaff_r7 + -8);
        }
        else {
          FUN_0ca49bf8(unaff_r7 + -8,unaff_r5);
        }
        *(int *)(unaff_r7 + -0xc) = unaff_r7 + 0x2c;
        FUN_0ca4bfd4(unaff_r7 + -8,*(undefined4 *)(unaff_r7 + 0x28));
        return;
      }
      puVar6 = (uint *)((int)puVar6 + 0x12);
    } while (puVar6 != puVar4);
  }
  return;
}


