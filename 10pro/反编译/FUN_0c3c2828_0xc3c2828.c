// FUN_0c3c2828 @ 0xc3c2828  (thumb)

void FUN_0c3c2828(void)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined1 unaff_r5;
  uint unaff_r6;
  int iVar4;
  uint *unaff_r7;
  uint uVar5;
  uint uVar6;
  
  func_0x0c4c8980(unaff_r7 + 4);
  *unaff_r7 = unaff_r6;
  unaff_r7[1] = unaff_r6;
  unaff_r7[2] = unaff_r6;
  unaff_r7[3] = unaff_r6;
  *(undefined1 *)(unaff_r7 + 6) = 9;
  FUN_0c141fe0();
  uVar2 = uRam2cd464f8;
  uVar6 = *unaff_r7;
  uVar5 = unaff_r7[1];
  iVar4 = uVar5 + ((((uVar5 << 5 | uVar6 >> 0x1b) - uVar5) - (uint)(uVar6 * 0x20 < uVar6)) * 0x200 |
                  uVar6 * 0x1f >> 0x17) + (uint)CARRY4(uVar6 * 0x3e00,uVar6);
  uVar1 = (int)unaff_r7[2] / 1000;
  uVar3 = *(undefined4 *)(unaff_r4 + 0x28);
  unaff_r7[4] = uVar6 * 1000000 + uVar1;
  unaff_r7[5] = uVar5 + (((iVar4 * 0x40 | uVar6 * 0x3e01 >> 0x1a) - iVar4) -
                        (uint)(uVar6 * 0xf8040 < uVar6 * 0x3e01)) +
                        (uint)CARRY4(uVar6 * 999999,uVar6) +
                ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar6 * 1000000,uVar1);
  FUN_0c2297a0(uVar3,unaff_r7 + 4,uVar2);
  *(undefined1 *)(unaff_r4 + 0x46) = unaff_r5;
  FUN_0c130d20(6,0x2cb7b81c,0x2cb7b804);
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 100));
  LE_Set_Resolvable_Private_Address_Timeout();
  return;
}


