// FUN_0c347e78 @ 0xc347e78  (thumb)

void FUN_0c347e78(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *unaff_r7;
  
  FUN_0c135d0c(0x1c2);
  FUN_0c142194();
  uVar4 = *unaff_r7;
  uVar3 = unaff_r7[1];
  iVar2 = uVar3 + ((((uVar3 << 5 | uVar4 >> 0x1b) - uVar3) - (uint)(uVar4 * 0x20 < uVar4)) * 0x200 |
                  uVar4 * 0x1f >> 0x17) + (uint)CARRY4(uVar4 * 0x3e00,uVar4);
  uVar1 = (int)unaff_r7[2] / 1000;
  FUN_0c130d20(6,0x2cb6cd10,uVar4 * 1000000 + uVar1,
               uVar3 + (((iVar2 * 0x40 | uVar4 * 0x3e01 >> 0x1a) - iVar2) -
                       (uint)(uVar4 * 0xf8040 < uVar4 * 0x3e01)) +
                       (uint)CARRY4(uVar4 * 999999,uVar4) +
               ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar4 * 1000000,uVar1));
  return;
}


