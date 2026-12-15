// FUN_0c5c9c90 @ 0xc5c9c90  (thumb)

void FUN_0c5c9c90(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  if (*(char *)(param_1 + 0x40) == '\0') {
    uStack_4 = 0x2cc3b160;
    iVar2 = FUN_0ca4efc4();
    if (iVar2 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(3,0,0x2cc3b1e0,&puStack_24);
    }
    return;
  }
  FUN_0c54f0a8(param_1,0x2cd80e48,0,0,3);
  FUN_0c54f0a8(param_1,0x2cdbc2b4,0,0,0);
  uVar3 = (uint)*(ushort *)(param_1 + 0x42);
  if (uVar3 - 9 < 2) {
    FUN_0c54f0a8(param_1,0x2cdbc28c,0,0,0);
    uVar3 = (uint)*(ushort *)(param_1 + 0x42);
  }
  if (uVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc3b1fc,0x2cc3b160);
    uVar3 = 1;
  }
  func_0x0c5963a0(*(undefined4 *)(param_1 + 0x2c));
  func_0x0c596588(*(undefined4 *)(param_1 + 0x2c),uVar3);
  func_0x0c595e48(*(undefined4 *)(param_1 + 0x2c),0);
  uVar4 = *(undefined4 *)(param_1 + 0x2c);
  uStack_28 = 0;
  puStack_24 = (undefined4 *)0x0;
  iStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca61a5c(2,&uStack_28);
  uVar1 = iStack_20 / 1000000;
  func_0x0c596850(uVar4,uStack_28 * 0x7d,uStack_28 * 1000 + uVar1,
                  (((int)puStack_24 +
                   (((((int)puStack_24 << 5 | uStack_28 >> 0x1b) - (int)puStack_24) -
                    (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                   (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
                  ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar1));
  FUN_0ca4ef40(6,0,0x2cc3b220,0x2cc3b160,uVar3);
  return;
}


