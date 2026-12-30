// FUN_0c9ae210 @ 0xc9ae210  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9ae210(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 in_stack_ffffffd0;
  undefined4 uVar5;
  ulonglong uVar4;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  
  uVar5 = (undefined4)((ulonglong)in_stack_ffffffd0 >> 0x20);
  FUN_0c2239dc(0x2013ef30);
  iRam2013ef28 = iRam2013ef28 + 1;
  uVar4 = CONCAT44(uVar5,iRam2013ef28);
  FUN_0c130d20(4,0x2ccacb74,0x2cb88b28,_FUN_0c9ae4c4,iRam2013ef28);
  if (iRam2013ef28 == 1) {
    FUN_0c130d20(4,0x2ccacba4,0x2cb88b28,_FUN_0c9ae4f8,uVar4);
    immediate();
    FUN_0c130d20(4,0x2ccacbc0,0x2cb88b28,_FUN_0c9ae4f8);
    FUN_0c981584(0xc,0x2013ef1d,0);
    FUN_0c130d20(4,0x2ccacbe8,0x2cb88b28,_FUN_0c9ae4f8);
    auStack_28[0] = 1;
    if (iRam200eb788 < 0) {
      uVar4 = 0;
      uStack_24 = 0;
      iRam200eb788 = FUN_0c22965c(0x2cdc30c0,0,&uStack_24,5,0);
      if (iRam200eb788 < 0) {
        FUN_0c130d20(3,0x2cb88134,0x2cb88b28,_FUN_0c9ae534);
      }
      FUN_0c135d0c(10000);
    }
    uVar3 = (uint)uRam2cdc30c4;
    uVar1 = FUN_0c2297a0(iRam200eb788,auStack_28,uVar3);
    if (uVar1 == uVar3) {
      FUN_0c130d20(4,0x2ccacc0c,0x2cb88b28,_FUN_0c9ae4f8);
    }
    else {
      FUN_0c130d20(3,0x2ccacc44,0x2cb88b28,_FUN_0c9ae4f8);
    }
    iVar2 = FUN_0c98129c();
    if (((iVar2 != 1) && (iVar2 = FUN_0c98129c(), iVar2 != 2)) &&
       (iVar2 = FUN_0c9dcfc8(), iVar2 == 0)) {
      FUN_0c130d20(4,0x2ccacc7c,0x2cb88b28,_FUN_0c9ae4f8);
      uStack_24 = 0xf;
      iStack_20 = iVar2;
      iStack_1c = iVar2;
      FUN_0c9e0aac(&uStack_24);
    }
    uVar1 = (uint)bRam2013f13a;
    if (uVar1 == 0) {
      iVar2 = 1000;
    }
    else {
      uVar4 = (ulonglong)uVar1;
      FUN_0c130d20(4,0x2ccacc9c,0x2cb88b28,_FUN_0c9ae4f8,uVar1);
      iVar2 = (uint)bRam2013f13a * 1000;
    }
    FUN_0c130d20(4,0x2ccaccc8,0x2cb88b28,_FUN_0c9ae4f8,uVar4);
    FUN_0c21bd0c(uRam2013ef10);
    FUN_0c223b84(0x2013ef30,&UNK_0ca6e211,iVar2,0,0);
    return;
  }
  if (iRam2013ef28 != 2) {
    if (iRam2013ef28 != 3) {
      FUN_0c130d20(4,0x2ccace30,0x2cb88b28,_FUN_0c9ae4c4,uVar4);
      FUN_0c180398(0x2cb2c870);
      return;
    }
    FUN_0c130d20(4,0x2ccacd24,0x2cb88b28,_FUN_0c9ae4d8,uVar4);
    CURLOPT_SSLKEY();
    FUN_0c130d20(4,0x2ccacd40,0x2cb88b28,_FUN_0c9ae4d8);
    FUN_0c180398(0x2cbfaeb4);
    if (cRam2013ef1e == '\0') {
      FUN_0c130d20(4,0x2ccacde0,0x2cb88b28,_FUN_0c9ae4d8,uRam2013ef24,uRam2013ef20);
      FUN_0c180398(uRam2013ef24);
    }
    else {
      FUN_0c130d20(4,0x2ccacd5c,0x2cb88b28,_FUN_0c9ae4d8);
      auStack_28[0] = 0;
      if (iRam200eb788 < 0) {
        uStack_24 = 0;
        iRam200eb788 = FUN_0c22965c(0x2cdc30c0,0,&uStack_24,5,0);
        if (iRam200eb788 < 0) {
          FUN_0c130d20(3,0x2cb88134,0x2cb88b28,_FUN_0c9ae534);
        }
        FUN_0c135d0c(10000);
      }
      uVar3 = (uint)uRam2cdc30c4;
      uVar1 = FUN_0c2297a0(iRam200eb788,auStack_28,uVar3);
      if (uVar1 == uVar3) {
        FUN_0c130d20(4,0x2ccacdb0,0x2cb88b28,_FUN_0c9ae4d8);
      }
      else {
        FUN_0c130d20(3,0x2ccacd80,0x2cb88b28,_FUN_0c9ae4d8);
        FUN_0c180398(0x2cb2c870);
      }
    }
    FUN_0c130d20(4,0x2ccace10,0x2cb88b28,_FUN_0c9ae4d8);
    FUN_0c21bd0c(uRam2013ef10);
    FUN_0c223b84(0x2013ef30,&UNK_0ca6e211,10000,0,0,0);
    return;
  }
  FUN_0c130d20(4,0x2ccacce8,0x2cb88b28,_FUN_0c9ae520,uVar4);
  FUN_0c180398(0x2cbfaea0);
  FUN_0c130d20(4,0x2ccacd04,0x2cb88b28,_FUN_0c9ae520);
  FUN_0c21bd0c(uRam2013ef10);
  FUN_0c223b84(0x2013ef30,&UNK_0ca6e211,1000,0,0,0);
  return;
}


