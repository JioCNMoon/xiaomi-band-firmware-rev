// FUN_0c273700 @ 0xc273700  (thumb)

void FUN_0c273700(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_3 == 0) {
    uVar1 = 3;
    uVar2 = 0x2c6b9fca;
  }
  else {
    bRam200cdb42 = bRam200cdb42 + 1;
    if (3 < bRam200cdb42) {
      bRam200cdb42 = 0;
      FUN_0c1c11e4(param_3,&UNK_0c2f36ad);
      dateYearDigit2(param_1,param_2);
      return;
    }
    FUN_0c25b7d8(7);
    uVar1 = 6;
    uVar2 = 0x2c6b9fe0;
  }
  FUN_0c06b0e8(uVar1,uVar2,0x2c6bf31a,0x2c6bcc50);
  return;
}


