// FUN_0c349378 @ 0xc349378  (thumb)

undefined4 FUN_0c349378(void)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r6;
  uint uVar2;
  uint *unaff_r7;
  uint uVar3;
  int iVar4;
  
  FUN_0c142194();
  uVar3 = *unaff_r7;
  uVar1 = unaff_r7[1];
  iVar4 = uVar1 + ((((uVar1 << 5 | uVar3 >> 0x1b) - uVar1) - (uint)(uVar3 * 0x20 < uVar3)) * 0x200 |
                  uVar3 * 0x1f >> 0x17) + (uint)CARRY4(uVar3 * 0x3e00,uVar3);
  uVar2 = (int)((longlong)unaff_r6 * (longlong)(int)unaff_r7[2] >> 0x26) -
          ((int)unaff_r7[2] >> 0x1f);
  FUN_0c130d20(6,0x2cb6d084,uVar3 * 1000000 + uVar2,
               uVar1 + (((iVar4 * 0x40 | uVar3 * 0x3e01 >> 0x1a) - iVar4) -
                       (uint)(uVar3 * 0xf8040 < uVar3 * 0x3e01)) +
                       (uint)CARRY4(uVar3 * 999999,uVar3) +
               ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3 * 1000000,uVar2));
  FUN_0c14a59c(0,unaff_r4 + 400,&UNK_0c407da5);
  return 0;
}


