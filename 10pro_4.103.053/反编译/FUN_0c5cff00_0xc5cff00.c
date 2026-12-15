// FUN_0c5cff00 @ 0xc5cff00  (thumb)

void FUN_0c5cff00(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uStack_28;
  undefined4 *puStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  if (*(char *)(param_1 + 0x71) != '\x01') {
    uStack_4 = 0x2cc30850;
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(6,0,0x2cc3c754,&puStack_24);
    }
    return;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x2c);
  uStack_28 = 0;
  puStack_24 = (undefined4 *)0x0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca61a5c(1,&uStack_28);
  uVar2 = (uint)((ulonglong)uStack_28 * 1000000000);
  func_0x0c595fd0(uVar3,uStack_20,uVar2 + uStack_20,
                  (int)puStack_24 * 1000000000 + (int)((ulonglong)uStack_28 * 1000000000 >> 0x20) +
                  ((int)uStack_20 >> 0x1f) + (uint)CARRY4(uVar2,uStack_20),
                  *(undefined8 *)(param_1 + 0x80));
  if ((*(int *)(param_1 + 0x4c) != 0) && (*(int *)(param_1 + 0x50) != 0)) {
    FUN_0c5cef58(2);
    FUN_0c5613e4(*(undefined4 *)(param_1 + 0x50));
    *(undefined1 *)(param_1 + 0x54) = 0;
  }
  return;
}


