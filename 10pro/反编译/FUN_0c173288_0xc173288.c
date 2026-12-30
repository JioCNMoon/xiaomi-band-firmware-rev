// FUN_0c173288 @ 0xc173288  (thumb)

uint FUN_0c173288(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint *puVar3;
  
  if (param_1 < 4) goto LAB_0c1732a4;
  func_0x0c4c83c0(0x11,0x2cccfd7a,param_1,param_4,param_4);
  uVar1 = 0x2b5;
  uVar2 = 0x2cccfd8e;
  while( true ) {
    param_1 = FUN_0c124180(0x2ccdaf81,uVar1,uVar2);
LAB_0c1732a4:
    puVar3 = *(uint **)(param_1 * 0xc + 0x2ccdb008);
    if (-1 < (int)(puVar3[0x12] << 0x1f)) break;
    func_0x0c4c83c0(0x11,0x2cccfee9);
    uVar1 = 0x2b6;
    uVar2 = 0x2cccff06;
  }
  return *puVar3 & 0xff;
}


