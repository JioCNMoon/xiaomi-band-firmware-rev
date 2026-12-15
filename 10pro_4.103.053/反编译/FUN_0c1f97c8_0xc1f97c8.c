// FUN_0c1f97c8 @ 0xc1f97c8  (thumb)

uint FUN_0c1f97c8(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(6,0,0x2cbd69d4);
    uVar1 = FUN_0c9f4d60(uRam201008bc);
    uVar2 = FUN_0c9f4d60(uRam201008c0);
    uVar1 = uVar1 | uVar2;
    FUN_0ca545cc(5000);
    uVar3 = 0x2ccef974;
  }
  else {
    FUN_0ca4ef40(6,0,0x2cbd69b8);
    uVar1 = FUN_0c9f5058(uRam201008c0);
    uVar2 = FUN_0c9f5058(uRam201008bc);
    uVar1 = uVar1 | uVar2;
    FUN_0ca545cc(5000);
    uVar3 = 0x2ccccea4;
  }
  if (-1 < (int)uVar1) {
    return uVar1;
  }
  FUN_0ca4ef40(3,0,0x2cbd69f0,uVar3,uVar1);
  return uVar1;
}


