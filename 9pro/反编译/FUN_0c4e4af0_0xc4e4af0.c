// FUN_0c4e4af0 @ 0xc4e4af0  (thumb)

undefined4 FUN_0c4e4af0(undefined2 *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  uint uVar4;
  
  bVar3 = FUN_0c4e4a50();
  uVar2 = uRam2c7bdf7a;
  uVar1 = uRam2c7bdf76;
  uVar4 = (uint)bVar3;
  if (uVar4 < 3) {
    if (-1 < (int)uVar4) {
      *param_1 = uRam2c7bdf74;
      *(undefined1 *)(param_1 + 1) = uVar1;
      return 0;
    }
  }
  else if (uVar4 - 3 < 3) {
    *param_1 = uRam2c7bdf78;
    *(undefined1 *)(param_1 + 1) = uVar2;
    return 0;
  }
  return 0x13;
}


