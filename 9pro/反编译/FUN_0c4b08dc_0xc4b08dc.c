// FUN_0c4b08dc @ 0xc4b08dc  (thumb)

uint FUN_0c4b08dc(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint *puVar3;
  
  if (param_1 < 4) goto LAB_0c4b08f8;
  func_0x0c434630(0x11,0x2c7acffa,param_1,param_4,param_4);
  uVar1 = 0x2b5;
  uVar2 = 0x2c7ad00e;
  while( true ) {
    param_1 = FUN_0c064b8a(0x2c7ad292,uVar1,uVar2);
LAB_0c4b08f8:
    puVar3 = *(uint **)(param_1 * 0xc + 0x2c7ad3c0);
    if (-1 < (int)(puVar3[0x12] << 0x1f)) break;
    func_0x0c434630(0x11,0x2c7ad169);
    uVar1 = 0x2b6;
    uVar2 = 0x2c7ad186;
  }
  return *puVar3 & 0xff;
}


