// FUN_0c918850 @ 0xc918850  (thumb)

void FUN_0c918850(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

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
  if (iStack_30 < 0) {
    FUN_0ca4ef40(3,0,0x2ccdbad0,0x2cbe45d0,0x2ce081e4);
  }
  else {
    uVar2 = param_4 - 4U & 0xff;
    uStack_2c = 0;
    uStack_28 = 0;
    if (uVar2 < 3) {
      iVar1 = (**(code **)(uVar2 * 4 + 0x2ce08188))(uStack_34,&uStack_28,&uStack_2c,&iStack_30);
      if (iVar1 < 0) {
        FUN_0ca4ef40(6,0,0x2ccdbb24,0x2cbe45d0,0x2ce081e4,iVar1);
        iStack_30 = -1;
        FUN_0c92304c(uStack_34);
        goto joined_r0x0c9188f8;
      }
      uStack_35 = 0;
      auStack_24[0] = 0;
      FUN_0c922eb4(uStack_2c,&uStack_35,auStack_24);
      if (param_4 == 5) {
        pcVar3 = (code *)&UNK_0c918cf1;
      }
      else {
        pcVar3 = (code *)&UNK_0c918f15;
        if (param_4 != 6) {
          pcVar3 = (code *)&UNK_0c918ac9;
        }
      }
      (*pcVar3)(uStack_28,iStack_30,uStack_35,auStack_24[0],param_2,param_3);
    }
    else {
      FUN_0ca4ef40(6,0,0x2ccdbaec,0x2cbe45d0,0x2ce081e4,param_4);
      iStack_30 = -1;
    }
  }
  FUN_0c92304c(uStack_34);
joined_r0x0c9188f8:
  if (-1 < iStack_30) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccdbbd4,0x2cbe45d0,0x2ce081b0);
  return;
}


