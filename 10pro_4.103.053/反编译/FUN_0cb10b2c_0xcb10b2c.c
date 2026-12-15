// FUN_0cb10b2c @ 0xcb10b2c  (thumb)

undefined4 FUN_0cb10b2c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x84);
    puVar2 = *(undefined4 **)(param_1 + 0x80);
    FUN_0cad334c(0x395516a4,0xc0317430,0x2ce8dcc0,0x2ce8dca0,param_2,uVar1,0x10,8);
    FUN_0cacf994(uVar1,8);
    FUN_0cad334c(0x3852150e,0xbf380fc2,0x2ce8dc90,0x2ce8dc8c,uVar1,puVar2,8,1);
    return *puVar2;
  }
  return 0;
}


