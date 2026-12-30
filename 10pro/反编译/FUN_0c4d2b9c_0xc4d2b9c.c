// FUN_0c4d2b9c @ 0xc4d2b9c  (thumb)

void FUN_0c4d2b9c(uint param_1)

{
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  if ((puRam20114a80 != (ushort *)0x0) && (param_1 < *puRam20114a80)) {
    uStack_20 = *(undefined4 *)(puRam20114a80 + param_1 * 8 + 4);
    *(byte *)(puRam20114a80 + param_1 * 8 + 8) = (byte)puRam20114a80[param_1 * 8 + 8] | 1;
    uStack_1c = 0;
    FUN_0c130d20(6,0x2cbb76b8,0x2cb7aa24,0x2cd291d0,0,0x224);
    FUN_0c4d235c(0xb,9,&uStack_20,8);
    FUN_0c130d20(6,0x2cbb7730,0x2cb7aa24,0x2cd291a4,4);
    uRam200d51ac = 4;
    FUN_0c981584(0xf0008,0,1);
    return;
  }
  FUN_0c130d20(3,0x2cbb7850,0x2cb7aa24,0x2cd29168,param_1);
  return;
}


