// FUN_0c715798 @ 0xc715798  (thumb)

void FUN_0c715798(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar2 = FUN_0c7187ac(param_1,0x2010a6b0);
  if (iVar2 != 0) {
LAB_0c715806:
    uStack_28 = 0x2cdd69d0;
    uStack_24 = param_1;
    FUN_0ca4ef40(3,0,0x2cc7beec,0x2cc452d0);
    return;
  }
  if (param_2 != 0) {
    pcVar3 = (char *)(param_2 + -1);
    pcVar4 = (char *)(iRam2010a6c0 + -1);
    do {
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
      if (*pcVar3 != *pcVar4) {
        uStack_28 = 0x2cdd6a00;
        uStack_24 = param_1;
        FUN_0ca4ef40(3,0,0x2cc7c7c8,0x2cc452d0);
        uStack_28 = 0x2cdd6a00;
        FUN_0ca4ef40(3,0,0x2cc7c7f4,0x2cc452d0);
        uStack_28 = 0x2cdd6a00;
        FUN_0ca4ef40(3,0,0x2cc7c814,0x2cc452d0);
        goto LAB_0c715806;
      }
    } while (pcVar3 != (char *)(param_2 + 0x13));
  }
  iVar2 = FUN_0ca57fd4(param_4);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7c670,0x2cc452d0,0x2cdd68cc,param_4);
  }
  else {
    func_0x0c595e30(iVar2,param_3,param_4);
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_2c = 0x83;
    uStack_28 = param_4;
    iVar1 = FUN_0c286518(0x2010a454,param_1,&uStack_2c,0xc7151cd,0);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cc7c698,0x2cc452d0,0x2cdd68cc,iVar1);
      if ((iVar1 == -0x16) || (iVar1 == -0xc)) {
        FUN_0ca57f88(iVar2);
      }
    }
  }
  return;
}


