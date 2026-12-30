// FUN_0c498ab6 @ 0xc498ab6  (thumb)

undefined1 FUN_0c498ab6(undefined4 param_1,byte param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uStack_10;
  byte bStack_e;
  undefined1 uStack_d;
  undefined4 uStack_c;
  
  uStack_10._0_1_ = (byte)param_1;
  bVar1 = (byte)uStack_10 & 0xfc;
  uStack_d = (undefined1)((uint)param_1 >> 0x18);
  _uStack_10 = CONCAT12((byte)((param_3 << 0x17) >> 0x1f),
                        CONCAT11((byte)(((param_3 ^ 0x200) << 0x16) >> 0x1f),bVar1 | param_2 & 1));
  uStack_c = param_4;
  uVar2 = FUN_0c4ab978(param_1,&uStack_10);
  return uVar2;
}


