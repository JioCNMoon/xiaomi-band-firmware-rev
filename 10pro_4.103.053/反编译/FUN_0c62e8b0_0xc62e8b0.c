// FUN_0c62e8b0 @ 0xc62e8b0  (thumb)

void FUN_0c62e8b0(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_e0 [8];
  undefined2 uStack_d8;
  undefined2 uStack_d4;
  
  if (param_1 == 0) {
    func_0x0c596e18(auStack_e0,0,200);
    auStack_e0[0] = 2;
    uStack_d8 = 0xa01;
    uStack_d4 = CONCAT11(1,(undefined1)uStack_d4);
    uVar1 = FUN_0c903338(auStack_e0);
    FUN_0ca4ef40(6,0,0x2cc4ef2c,0x2cc4e0d8,0x2cdc7b44,0,uVar1);
    FUN_0c8ee588(iRam201066d4);
    iRam201066d4 = 0;
  }
  else {
    if (iRam201066d4 != 0) {
      FUN_0ca4ef40(4,0,0x2cc4ef0c,0x2cc4e0d8,0x2cdc7b44);
      return;
    }
    func_0x0c596e18(auStack_e0,0,200);
    auStack_e0[0] = 2;
    uStack_d8 = 0xa01;
    uStack_d4 = 0x101;
    uVar1 = FUN_0c903338(auStack_e0);
    FUN_0ca4ef40(6,0,0x2cc4ef2c,0x2cc4e0d8,0x2cdc7b44,1,uVar1);
    iRam201066d4 = FUN_0c8ee4cc(0x2cd80e48,1,0xc62e6c5,0);
  }
  return;
}


