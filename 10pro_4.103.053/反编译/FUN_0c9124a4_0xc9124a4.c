// FUN_0c9124a4 @ 0xc9124a4  (thumb)

undefined4 FUN_0c9124a4(uint param_1)

{
  undefined4 uVar1;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 *puStack_14;
  
  puStack_14 = &uStack_2c;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_28 = 3;
  if (param_1 < 0xeb) {
    if ((param_1 - 1 < 0xe8) && (param_1 != 0x30)) {
      return 0xffffffea;
    }
  }
  else if (param_1 != 0x224) {
    return 0xffffffea;
  }
  _uStack_2c = CONCAT22((short)param_1,2);
  FUN_0ca4ef40(6,0,0x2ccda27c,0x2ccda198,0x2ce067b8,param_1);
  uVar1 = FUN_0c9122c8(&uStack_28);
  return uVar1;
}


