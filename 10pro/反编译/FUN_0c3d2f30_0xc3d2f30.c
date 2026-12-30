// FUN_0c3d2f30 @ 0xc3d2f30  (thumb)

void FUN_0c3d2f30(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  uint uVar4;
  uint uVar5;
  uint *unaff_r7;
  uint uVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_0c67e7f8();
  *(undefined8 *)(unaff_r4 + 0x90) = uVar7;
  *(bool *)(unaff_r4 + 0xa4) = cRam200ce7d9 == '\0';
  iVar3 = unaff_r5[2];
  *(int *)(unaff_r4 + 0x70) = iVar3;
  iVar2 = unaff_r5[3];
  *(int *)(unaff_r4 + 0x74) = iVar2;
  *(undefined4 *)(unaff_r4 + 0x78) = unaff_r5[4];
  *(undefined4 *)(unaff_r4 + 0x7c) = unaff_r5[5];
  if (iVar3 != 0 || iVar2 != 0) {
    *(int *)(unaff_r4 + 0x58) = *(int *)(unaff_r4 + 0x58) + 1;
    *(undefined4 *)(unaff_r4 + 0xa8) = 0;
    *(undefined4 *)(unaff_r4 + 0xac) = 0;
    *(undefined4 *)(unaff_r4 + 0xb0) = 0;
    if (*(int *)(unaff_r4 + 0xb8) == 0) {
      FUN_0c130d20(3,0x2cb7e420,0x2cb7e208);
    }
    else {
      FUN_0c6d8014();
    }
    *unaff_r7 = 0;
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
    unaff_r7[3] = 0;
    FUN_0c141fe0();
    FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0xa0));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x9c));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x98));
    FUN_0c67e7f8(*unaff_r5,unaff_r5[1],1000,0);
    LE_Set_Resolvable_Private_Address_Timeout();
    if (*(char *)(unaff_r4 + 0xaa) != cRam200ce7f8) {
      FUN_0c130d20(7,0x2cb7e474,0x2cb7e208);
      cRam200ce7f8 = *(char *)(unaff_r4 + 0xaa);
    }
    if (cRam200ce7f8 != '\0') {
      *unaff_r7 = 0;
      unaff_r7[1] = 0;
      unaff_r7[2] = 0;
      unaff_r7[3] = 0;
      FUN_0c141fe0(0);
      uVar4 = *unaff_r7;
      uVar1 = unaff_r7[1];
      iVar2 = uVar1 + ((((uVar1 << 5 | uVar4 >> 0x1b) - uVar1) - (uint)(uVar4 * 0x20 < uVar4)) *
                       0x200 | uVar4 * 0x1f >> 0x17) + (uint)CARRY4(uVar4 * 0x3e00,uVar4);
      uVar6 = (int)unaff_r7[2] / 1000;
      uVar5 = uVar4 * 1000000 + uVar6;
      uVar6 = uVar1 + (((iVar2 * 0x40 | uVar4 * 0x3e01 >> 0x1a) - iVar2) -
                      (uint)(uVar4 * 0xf8040 < uVar4 * 0x3e01)) + (uint)CARRY4(uVar4 * 999999,uVar4)
              + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar4 * 1000000,uVar6);
      if ((*(uint *)(unaff_r4 + 0x3c) != (uint)*(byte *)(unaff_r4 + 0xaa)) ||
         ((uint)(uVar5 - *(uint *)(unaff_r4 + 0x48) < 1000000) <=
          -((uVar6 - *(int *)(unaff_r4 + 0x4c)) - (uint)(uVar5 < *(uint *)(unaff_r4 + 0x48))))) {
        unaff_r7[2] = (uint)*(byte *)(unaff_r4 + 0xaa);
        unaff_r7[3] = 0;
        unaff_r7[4] = 0;
        unaff_r7[5] = 0;
        *unaff_r7 = uVar5;
        unaff_r7[1] = uVar6;
        FUN_0c3d2b88();
        FUN_0c3d2d94();
        uVar1 = unaff_r7[2];
        *(uint *)(unaff_r4 + 0x48) = uVar5;
        *(uint *)(unaff_r4 + 0x3c) = uVar1;
        *(uint *)(unaff_r4 + 0x4c) = uVar6;
        return;
      }
    }
  }
  return;
}


