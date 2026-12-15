// FUN_0c36ca6c @ 0xc36ca6c  (thumb)

undefined4 FUN_0c36ca6c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uStack_24;
  undefined1 auStack_20 [8];
  
  uStack_24 = 1;
  if (param_2 < 2) {
    uVar3 = 0xfffffffa;
  }
  else {
    uVar3 = *param_3;
    FUN_0ca4ef40(6,0,0x2cc04a38,0x2cda1bc8,uVar3);
    iVar2 = FUN_0c347cb4(*param_3,auStack_20);
    if (iVar2 < 0) {
      uVar3 = 0xfffffffb;
    }
    else {
      uVar1 = FUN_0ca48520(param_3[1],0,0x10);
      uStack_24 = CONCAT11(uVar1,(undefined1)uStack_24);
      FUN_0ca4ef40(6,0,0x2cc04a54,uVar1,uVar3);
      iVar2 = FUN_0c34dfdc(param_1,auStack_20,1,&uStack_24,2);
      if (iVar2 == 0) {
        uStack_24 = uStack_24 & 0xff;
        iVar2 = FUN_0c34dfdc(param_1,auStack_20,1,&uStack_24,2);
        if (iVar2 == 0) {
          return 0;
        }
      }
      uVar3 = 0xfffffff7;
    }
  }
  return uVar3;
}


