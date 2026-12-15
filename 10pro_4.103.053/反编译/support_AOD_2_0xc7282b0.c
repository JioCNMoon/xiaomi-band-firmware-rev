// support_AOD_2 @ 0xc7282b0  (thumb)

void support_AOD_2(undefined4 param_1)

{
  undefined4 *puVar1;
  
  FUN_0c727e90();
  FUN_0ca4ef40(6,0,0x2cc81a8c,0x2cc805e4,0x2cdd7c94);
  puVar1 = (undefined4 *)func_0x0c597408(param_1);
  (**(code **)(puVar1[0xc] + 0x40))(puVar1[0xc],*(undefined4 *)(puVar1[10] * 8 + 0x2cdd7ce4));
  func_0x0c596cf0(*puVar1,1);
  func_0x0c596cf0(puVar1[1],1);
  func_0x0c596cf0(puVar1[2],1);
  func_0x0c596cf0(puVar1[3],1);
  func_0x0c5964b8(puVar1[6],1);
  func_0x0c596470(puVar1[0xb]);
  (*(code *)0x1c064fed)(puVar1[0xb]);
  return;
}


