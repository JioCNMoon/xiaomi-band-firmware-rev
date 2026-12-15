// FUN_0cb1dc68 @ 0xcb1dc68  (thumb)

void FUN_0cb1dc68(int param_1,int param_2,uint param_3,int param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  
  FUN_0cb2a138(0x2cd13768,0x2cbbff2c,0x2cd13724,0x2ce92c94,0xbf,param_1);
  FUN_0cb2a138(0x2cd13790,0x2cbbff2c,0x2cd13724,0x2ce92c94,0xc0,param_3);
  for (uVar2 = 0; uVar1 = func_0x0cbbb1f8(param_1), uVar2 < uVar1; uVar2 = uVar2 + 1) {
    *(byte *)(param_4 + uVar2) =
         *(byte *)(param_1 + uVar2) ^ *(byte *)(param_2 + (uVar2 - param_3 * (uVar2 / param_3)));
  }
  *param_5 = uVar1;
  return;
}


