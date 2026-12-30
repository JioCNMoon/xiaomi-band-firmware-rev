// FUN_0c3d2fa4 @ 0xc3d2fa4  (thumb)

void FUN_0c3d2fa4(void)

{
  uint uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 *unaff_r5;
  uint uVar3;
  uint uVar4;
  uint *unaff_r7;
  uint uVar5;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  undefined4 uStack00000038;
  undefined4 uStack0000003c;
  undefined4 uStack00000040;
  uint uStack00000044;
  uint uStack00000048;
  uint uStack0000004c;
  uint uStack00000050;
  uint uStack00000054;
  uint uStack00000058;
  uint uStack0000005c;
  uint uStack00000060;
  
  uStack00000060 = (uint)*(byte *)(unaff_r4 + 0xab);
  uStack0000005c = (uint)*(byte *)(unaff_r4 + 0xa8);
  uStack00000058 = (uint)*(byte *)(unaff_r4 + 0xa9);
  uStack00000054 = (uint)*(byte *)(unaff_r4 + 0xaa);
  uStack00000050 = (uint)*(ushort *)((int)unaff_r5 + 0x22);
  uStack0000004c = (uint)*(ushort *)(unaff_r5 + 8);
  uStack00000048 = (uint)*(ushort *)((int)unaff_r5 + 0x1e);
  uStack00000044 = (uint)*(ushort *)(unaff_r5 + 7);
  uStack00000040 = unaff_r5[6];
  uStack0000003c = unaff_r5[5];
  uStack00000038 = unaff_r5[4];
  uStack00000034 = unaff_r5[3];
  uStack00000030 = unaff_r5[2];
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
    uVar3 = *unaff_r7;
    uVar1 = unaff_r7[1];
    iVar2 = uVar1 + ((((uVar1 << 5 | uVar3 >> 0x1b) - uVar1) - (uint)(uVar3 * 0x20 < uVar3)) * 0x200
                    | uVar3 * 0x1f >> 0x17) + (uint)CARRY4(uVar3 * 0x3e00,uVar3);
    uVar5 = (int)unaff_r7[2] / 1000;
    uVar4 = uVar3 * 1000000 + uVar5;
    uVar5 = uVar1 + (((iVar2 * 0x40 | uVar3 * 0x3e01 >> 0x1a) - iVar2) -
                    (uint)(uVar3 * 0xf8040 < uVar3 * 0x3e01)) + (uint)CARRY4(uVar3 * 999999,uVar3) +
            ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar3 * 1000000,uVar5);
    if ((*(uint *)(unaff_r4 + 0x3c) != (uint)*(byte *)(unaff_r4 + 0xaa)) ||
       ((uint)(uVar4 - *(uint *)(unaff_r4 + 0x48) < 1000000) <=
        -((uVar5 - *(int *)(unaff_r4 + 0x4c)) - (uint)(uVar4 < *(uint *)(unaff_r4 + 0x48))))) {
      unaff_r7[2] = (uint)*(byte *)(unaff_r4 + 0xaa);
      unaff_r7[3] = 0;
      unaff_r7[4] = 0;
      unaff_r7[5] = 0;
      *unaff_r7 = uVar4;
      unaff_r7[1] = uVar5;
      FUN_0c3d2b88();
      FUN_0c3d2d94();
      uVar1 = unaff_r7[2];
      *(uint *)(unaff_r4 + 0x48) = uVar4;
      *(uint *)(unaff_r4 + 0x3c) = uVar1;
      *(uint *)(unaff_r4 + 0x4c) = uVar5;
      return;
    }
  }
  return;
}


