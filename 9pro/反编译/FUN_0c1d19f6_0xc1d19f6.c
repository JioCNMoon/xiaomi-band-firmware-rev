// FUN_0c1d19f6 @ 0xc1d19f6  (thumb)

undefined4 FUN_0c1d19f6(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  
  uVar3 = (undefined1)(param_2 >> 0x10);
  uVar4 = (undefined1)(param_2 >> 0x18);
  uVar2 = param_2 & 0xffff;
  if (0x168 < uVar2) {
    uVar2 = uVar2 % 0x168;
  }
  if (99 < (param_2 << 8) >> 0x18) {
    uVar3 = 100;
  }
  if (99 < param_2 >> 0x18) {
    uVar4 = 100;
  }
  if ((*(ushort *)(param_1 + 0x24) == uVar2) &&
     (CONCAT11(uVar4,uVar3) == *(short *)(param_1 + 0x26))) {
    uVar1 = 0;
  }
  else {
    *(short *)(param_1 + 0x24) = (short)uVar2;
    *(undefined1 *)(param_1 + 0x26) = uVar3;
    *(undefined1 *)(param_1 + 0x27) = uVar4;
    FUN_0c1d194e(param_1);
    FUN_0c1bb38a(param_1);
    uVar1 = 1;
  }
  return uVar1;
}


