// FUN_0c1603b6 @ 0xc1603b6  (FUN_0c3a2658)

undefined1 FUN_0c1603b6(undefined4 param_1,byte param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  bool bVar4;
  byte bStack_18;
  byte bStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined4 uStack_14;
  uint uStack_10;
  
  bVar4 = (int)(param_3 << 0x15) < 0;
  uVar3 = param_3;
  if (bVar4) {
    uVar3 = 2;
  }
  bStack_18 = (byte)param_1;
  bVar1 = bStack_18 & 0xfc;
  if (!bVar4) {
    uVar3 = (uVar3 << 0x17) >> 0x1f;
  }
  uStack_15 = (undefined1)((uint)param_1 >> 0x18);
  _bStack_18 = CONCAT12((char)uVar3,
                        CONCAT11((byte)(((param_3 ^ 0x200) << 0x16) >> 0x1f),param_2 & 1 | bVar1));
  uStack_14 = param_4;
  uStack_10 = param_3;
  uVar2 = func_0x0c16f580(param_1,&bStack_18);
  return uVar2;
}


