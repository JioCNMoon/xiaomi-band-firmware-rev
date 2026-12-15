// FUN_0c1eb112 @ 0xc1eb112  (thumb)

void FUN_0c1eb112(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  uint uVar1;
  uint uStack_20;
  undefined4 uStack_1c;
  
  uRam200fe542 = param_4;
  uVar1 = FUN_0c1dd2d4(param_1,0,2);
  if (uVar1 != 0xffff) {
    uStack_1c = CONCAT22(uRam200fe542,uRam200fe540);
    uStack_20 = uVar1 & 0xffff | (uint)uRam200fe53e << 0x10;
    FUN_0c1e3d24(uVar1,0,&uStack_20,8);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cbd0e60,0x2cbcb8a4,0x2cbd0cec,0x2cd7a9b4);
  return;
}


