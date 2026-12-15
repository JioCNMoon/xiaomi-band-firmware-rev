// FUN_0c5c9dc4 @ 0xc5c9dc4  (thumb)

void FUN_0c5c9dc4(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  iVar4 = *(int *)(param_1 + 0x2c);
  if (iVar4 != 0) {
    uStack_28 = 0;
    puStack_24 = (undefined4 *)0x0;
    iStack_20 = 0;
    uStack_1c = 0;
    FUN_0ca61a5c(2,&uStack_28);
    uVar1 = iStack_20 / 1000000;
    func_0x0c5966e8(iVar4,uStack_28 * 0x7d,uStack_28 * 1000 + uVar1,
                    (((int)puStack_24 +
                     (((((int)puStack_24 << 5 | uStack_28 >> 0x1b) - (int)puStack_24) -
                      (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                     (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
                    ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar1));
    func_0x0c5963a0(*(undefined4 *)(param_1 + 0x2c));
  }
  if (*(char *)(param_1 + 0x40) == '\0') {
    uVar2 = 3;
    uVar3 = 0x2cc3b230;
  }
  else {
    FUN_0c54f124(param_1,0x2cd80e48,0,3);
    FUN_0c54f124(param_1,0x2cdbc2b4,0);
    if ((ushort)(*(short *)(param_1 + 0x42) - 9U) < 2) {
      FUN_0c54f0fc(param_1,0x2cdbc28c,0);
    }
    uVar2 = 6;
    uVar3 = 0x2cc3b248;
  }
  uStack_4 = 0x2cc3b160;
  iVar4 = FUN_0ca4efc4();
  if (iVar4 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(uVar2,0,uVar3,&puStack_24);
  }
  return;
}


