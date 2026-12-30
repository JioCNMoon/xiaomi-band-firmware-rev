// FUN_0c6575c4 @ 0xc6575c4  (thumb)

undefined4 FUN_0c6575c4(byte *param_1)

{
  undefined4 uVar1;
  byte bStack_20;
  byte bStack_1f;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined1 *puStack_18;
  undefined1 uStack_14;
  
  if (param_1 != (byte *)0x0) {
    puStack_18 = &bStack_20;
    bStack_1f = param_1[2];
    bStack_20 = (byte)((param_1[1] & 1) << 3) | (byte)((param_1[3] & 1) << 4) | *param_1 & 7;
    uStack_14 = 2;
    uStack_1c = 0x502;
    uStack_1a = 2;
    uVar1 = FUN_0c658e58(&uStack_1c);
    return uVar1;
  }
  return 0xff;
}


