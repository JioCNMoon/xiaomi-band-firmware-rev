// FUN_0c72db84 @ 0xc72db84  (thumb)

void FUN_0c72db84(int param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  undefined1 auStack_118 [260];
  
  puVar1 = puRam2010c900;
  if (puRam2010c900 == (undefined4 *)0x0) {
    uVar2 = 0x2cdd83fc;
  }
  else {
    if (param_1 != 0) {
      FUN_0ca4ef40(3,0,0x2cc836f0,0x2cc87ddc,0x2cdd83fc);
      return;
    }
    bVar4 = param_3 < 0;
    if (bVar4) {
      param_3 = puRam2010c900[1];
    }
    *(undefined1 *)(puRam2010c900 + 2) = param_4;
    *puVar1 = param_2;
    if (!bVar4) {
      puVar1[1] = param_3;
    }
    FUN_0ca4ef40(6,0,0x2cc83708,0x2cc87ddc,0x2cdd83fc,param_2,param_4,param_3);
    puVar1 = puRam2010c900;
    if (puRam2010c900 != (undefined4 *)0x0) {
      func_0x0c596e18(auStack_118,0,0xff);
      FUN_0ca46938(auStack_118,0xff,0x2cc8373c,*puVar1);
      uVar2 = FUN_0c9012d4();
      iVar3 = FUN_0c281b38(uVar2,0x2cc83638,auStack_118,0xc72d9fd,0);
      if (iVar3 != 0) {
        FUN_0ca4ef40(3,0,0x2cc83740,0x2cc87ddc,0x2cdd83e8,0x2cc83638);
      }
      func_0x0c596e18(auStack_118,0,0xff);
      FUN_0ca46938(auStack_118,0xff,0x2cc8e008,*(undefined1 *)(puRam2010c900 + 2));
      uVar2 = FUN_0c9012d4();
      iVar3 = FUN_0c281b38(uVar2,0x2cc8366c,auStack_118,0xc72d9fd,0);
      if (iVar3 != 0) {
        FUN_0ca4ef40(3,0,0x2cc83740,0x2cc87ddc,0x2cdd83e8,0x2cc8366c);
      }
      func_0x0c596e18(auStack_118,0,0xff);
      FUN_0ca46938(auStack_118,0xff,0x2cc8373c,puRam2010c900[1]);
      uVar2 = FUN_0c9012d4();
      iVar3 = FUN_0c281b38(uVar2,0x2cc83650,auStack_118,0xc72d9fd,0);
      if (iVar3 == 0) {
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc83740,0x2cc87ddc,0x2cdd83e8,0x2cc83650);
      return;
    }
    uVar2 = 0x2cdd83e8;
  }
  FUN_0ca4ef40(3,0,0x2cc836d4,0x2cc87ddc,uVar2);
  return;
}


