// FUN_0c1ca65c @ 0xc1ca65c  (thumb)

undefined4 FUN_0c1ca65c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_2 < 2) {
    FUN_0ca4ef40(6,0,0x2cbc35b0);
    FUN_0ca4ef40(6,0,0x2cbc35e8);
    FUN_0ca4ef40(6,0,0x2cbc3620);
    uVar5 = 0xfffffffa;
  }
  else {
    iVar1 = FUN_0ca4803c(*param_3);
    iVar2 = FUN_0ca4803c(param_3[1]);
    iVar3 = iVar1;
    if (iVar1 != 0) {
      iVar3 = 1;
    }
    iVar4 = iVar2;
    if (iVar2 != 0) {
      iVar4 = 1;
    }
    iVar3 = FUN_0c34b198(uRam200fde64,iVar3,iVar4);
    if (iVar3 == 0) {
      uVar5 = 0x2cc80ae0;
      if (iVar2 == 0) {
        uVar6 = 0x2cbc35a4;
      }
      else {
        uVar6 = 0x2cc80ae0;
      }
      if (iVar1 == 0) {
        uVar5 = 0x2cbc35a4;
      }
      FUN_0ca4ef40(6,0,0x2cbc3680,uVar5,uVar6);
      uVar5 = 0;
    }
    else {
      FUN_0ca4ef40(6,0,0x2cbc3658,iVar3);
      uVar5 = 0xfffffff7;
    }
  }
  return uVar5;
}


