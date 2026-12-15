// FUN_0c9124aa @ 0xc9124aa  (thumb)

undefined4 FUN_0c9124aa(uint param_1,undefined2 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined1 uStack_28;
  undefined3 uStack_27;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 *puStack_14;
  
  puStack_14 = &uStack_2c;
  _uStack_28 = CONCAT31((int3)((uint)param_4 >> 8),param_3);
  if (param_1 < 0xeb) {
    if ((param_1 - 1 < 0xe8) && (param_1 != 0x30)) {
      return 0xffffffea;
    }
  }
  else if (param_1 != 0x224) {
    return 0xffffffea;
  }
  _uStack_2c = CONCAT22((short)param_1,param_2);
  uStack_24 = param_4;
  uStack_20 = param_4;
  uStack_1c = param_4;
  uStack_18 = param_4;
  FUN_0ca4ef40(6,0,0x2ccda27c,0x2ccda198,0x2ce067b8,param_1);
  uVar1 = FUN_0c9122c8(&uStack_28);
  return uVar1;
}


