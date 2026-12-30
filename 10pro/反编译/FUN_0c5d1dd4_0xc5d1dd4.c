// FUN_0c5d1dd4 @ 0xc5d1dd4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5d1dd4(undefined4 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (param_2 != 0) {
    uRam2012215c = 0;
    FUN_0c130d20(6,0x2cbf5300,0x2cbb23e4,_FUN_0c5d1e6c,0x2cb96a90);
    FUN_0c981584(0x430005,uRam2012215c,1);
    uVar1 = FUN_0c5cf05c();
    FUN_0c5cf070(uVar1 & 0xfffffffc | 1,0);
    uVar2 = FUN_0c5d459c(param_2,param_3);
    if (iRam20122160 == 0) {
      iRam20122160 = FUN_0c9ae7d4(0x60000006,0x2cbf4690);
    }
    dollarsuperior(uVar2,0x430004,&UNK_0c691d65,param_2);
    dollarsuperior(uVar2,0x430002,&UNK_0c691d75,0);
    return;
  }
  FUN_0c130d20(3,0x2cbb7874,0x2cbb23e4,0x2cd41a20);
  return;
}


