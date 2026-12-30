// FUN_0c4ab924 @ 0xc4ab924  (thumb)

bool FUN_0c4ab924(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    func_0x0c434630(0x12,0x2c7aba9a,param_3,0x52,param_1,param_2);
    param_1 = FUN_0c064b8a(0x2c7abb78,0x16d,0x2c7abab8);
  }
  iVar1 = FUN_0c4ab5fc();
  uVar2 = FUN_0c4ab670(param_1);
  return (1 << (uVar2 & 0xff) & **(uint **)(iVar1 * 4 + 0x2c7abc34)) != 0;
}


