// FUN_0c4ab920 @ 0xc4ab920  (thumb)

bool FUN_0c4ab920(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  if (0x51 < param_1) {
    func_0x0c434630(0x12,0x2c7aba9a,param_1,0x52,param_1,param_2);
    param_1 = FUN_0c064b8a(0x2c7abb78,0x16d,0x2c7abab8);
  }
  iVar1 = FUN_0c4ab5fc();
  uVar2 = FUN_0c4ab670(param_1);
  return (1 << (uVar2 & 0xff) & **(uint **)(iVar1 * 4 + 0x2c7abc34)) != 0;
}


