// FUN_0c739edc @ 0xc739edc  (thumb)

void FUN_0c739edc(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    uVar3 = 0x2cdd8e0c;
    FUN_0ca4ef40(6,0,0x2cc85774,0x2cc87ddc,0x2cdd8e0c,0x2cc9bdb4);
    param_2 = 0x2cc8a3f0;
  }
  else {
    uVar3 = 0x2cdd8e0c;
    FUN_0ca4ef40(6,0,0x2cc85774,0x2cc87ddc,0x2cdd8e0c,param_2);
  }
  iVar2 = FUN_0c8fcb78();
  if (iVar2 == 0) {
    if (cRam20116d0c != '\0') {
      return;
    }
    iVar2 = FUN_0ca53f70(0x2cbcdc4c);
    if (iVar2 == 0) {
      FUN_0ca4ef40(6,0,0x2ccc400c,0x2ccc3704,0x2cdfb4f0);
      FUN_0ca2a488(0x2cbcdc4c);
    }
    FUN_0ca4ef40(6,0,0x2ccc4030,0x2ccc3704,0x2cdfb4f0,param_2);
    uRam20116d14 = 0x2ccc4050;
    uRam20116d0e = 0;
    iRam20116d10 = param_2;
    FUN_0c8f1664();
    uVar1 = uRam20116d88;
    FUN_0c280a18(0x20116e38);
    FUN_0c2789f0(uRam20116d00);
    FUN_0c280bc0(0x20116e38,&UNK_0c8a58d1,86400000,0,0,uVar3,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                 in_lr);
    iVar2 = FUN_0c8a4fe8(uVar1);
    if (iVar2 != 0) {
      FUN_0c8a522c(uVar1);
      FUN_0c8fa5b8();
      uRam20116eb9 = 1;
      uRam20116ea0 = FUN_0ca4fa14(0);
      uRam20116ea8 = FUN_0c8fadf4();
      uRam20116eb8 = uVar1;
    }
    uRam20116d0d = 4;
    cRam20116d0c = 1;
    uRam20116d18 = 0;
    FUN_0c280bc0(0x20116d20,&UNK_0c8a5361,0,0,0,0);
    return;
  }
  if (param_2 == 0) {
    param_2 = 0x2cbe70b8;
  }
  FUN_0ca4ef40(4,0,0x2ccc3fe0,0x2ccc3704,0x2cdfb4f0,param_2);
  return;
}


