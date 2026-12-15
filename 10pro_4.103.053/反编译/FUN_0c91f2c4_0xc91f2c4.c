// FUN_0c91f2c4 @ 0xc91f2c4  (thumb)

void FUN_0c91f2c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  undefined1 uStack_35;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 auStack_24 [2];
  
  uStack_34 = 0;
  iStack_30 = FUN_0c922f34(param_1,&uStack_34);
  if (-1 < iStack_30) {
    uVar2 = param_4 - 6U & 0xff;
    uStack_2c = 0;
    uStack_28 = 0;
    if (uVar2 < 4) {
      iVar1 = (**(code **)(uVar2 * 4 + 0x2ce08edc))(uStack_34,&uStack_28,&uStack_2c);
      if (iVar1 < 0) {
        FUN_0ca4ef40(6,0,0x2ccdcab0,0x2cbe45d0,0x2ce08f2c,iVar1);
        iStack_30 = -1;
        FUN_0c92304c(uStack_34);
        goto joined_r0x0c91f37a;
      }
      uStack_35 = 0;
      auStack_24[0] = 0;
      FUN_0c922eb4(uStack_2c,&uStack_35,auStack_24);
      uVar2 = param_4 - 7U & 0xff;
      if (uVar2 < 3) {
        pcVar3 = *(code **)(uVar2 * 4 + 0x2ce08ed0);
      }
      else {
        pcVar3 = (code *)&UNK_0c91f51d;
      }
      (*pcVar3)(uStack_28,iStack_30,uStack_35,auStack_24[0],param_2,param_3);
    }
    else {
      FUN_0ca4ef40(6,0,0x2ccdca78,0x2cbe45d0,0x2ce08f2c,param_4);
      iStack_30 = -1;
    }
  }
  FUN_0c92304c(uStack_34);
joined_r0x0c91f37a:
  if (-1 < iStack_30) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccdcb48,0x2cbe45d0,0x2ce08f00);
  return;
}


