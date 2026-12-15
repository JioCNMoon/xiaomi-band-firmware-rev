// FUN_0c1ded90 @ 0xc1ded90  (thumb)

undefined4 FUN_0c1ded90(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  byte bStack_5c;
  
  FUN_0ca46938(auStack_64,4,0x2cc8e008,param_1);
  iVar1 = FUN_0c54c4dc(0x2cbcb900,auStack_64);
  if (iVar1 == 0) {
    FUN_0c54c278();
    bStack_5c = (byte)param_1 & 0xf | (byte)(param_2 << 4) & 0x1f | bStack_5c & 0xe0;
    auStack_60[0] = 3;
    if (iRam200cec7c != -1) {
      uVar3 = (uint)uRam2ce06850;
      uVar2 = FUN_0c287554(iRam200cec7c,auStack_60,uVar3);
      if (uVar3 == uVar2) {
        return 0;
      }
      return 0xffffffff;
    }
    FUN_0ca4ef40(3,0,0x2cbcd558,0x2cbcb8a4,0x2cbc8e0c,0x2cd78888);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cbcd57c,0x2cbcb8a4,0x2cbc8e0c,0x2cd787f8,0x2cbcb900);
  }
  return 0xffffffff;
}


