// FUN_0c9e1898 @ 0xc9e1898  (thumb)

int FUN_0c9e1898(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iStack_20;
  undefined4 uStack_1c;
  
  iStack_20 = param_3;
  uStack_1c = param_4;
  FUN_0ca1f80c(param_1,param_2,&iStack_20,0x2ccf55c0,0);
  FUN_0ca1f80c(param_1,param_2,&iStack_20,0x2ccf55d0,2,0x62);
  FUN_0ca1f80c(param_1,param_2,&iStack_20,0x2ccf55e4,0,0);
  FUN_0ca1f80c(param_1,param_2,&iStack_20,0x2ccf55f8);
  uVar3 = 0x2ccf5604;
  FUN_0ca1f80c(param_1,param_2,&iStack_20,0x2cc2eadc,0x2ccf5610,0x2ccf5604);
  if ((((int)(uRame000ed6c << 0x10) < 0) || ((uRame000ed6c & 0xe000) == 0)) &&
     ((iRame000ed70 << 8 < 0 || ((uint)(iRame000ed70 << 8) >> 0x1c < 3)))) {
    FUN_0ca1f80c(param_1,param_2,&iStack_20,0x2cbf3794,0x2ccf5618,uVar3);
  }
  if ((-1 < (int)(uRame000ed60 << 4)) && ((uRame000ed60 & 0xf000000) == 0x1000000)) {
    FUN_0ca1f80c(param_1,param_2,&iStack_20,0x2cbf3794,0x2ccf561c,uVar3);
  }
  FUN_0ca1f80c(param_1,param_2,&iStack_20,0x2cbf3794,0x2ccf5624,uVar3);
  if ((-1 < (int)(uRame000ed68 << 0x1c)) && ((uRame000ed68 & 0xf) == 1)) {
    FUN_0ca1f80c(param_1,param_2,&iStack_20,0x2cbf3794,0x2ccf562c,uVar3);
  }
  FUN_0ca1f80c(param_1,param_2,&iStack_20,0x2cbf3794,0x2ccf5634);
  uVar3 = 0x2ccf5648;
  uVar4 = 0x2ccf563c;
  FUN_0ca1f80c(param_1,param_2,&iStack_20,0x2cbebd38,0x2ccf5650,0x2ccf5648,0x2ccf563c);
  if ((-1 < (int)(uRame000ef44 << 8)) && ((uRame000ef44 & 0xf00000) == 0x100000)) {
    FUN_0ca1f80c(param_1,param_2,&iStack_20,0x2cbf3794,0x2ccf5658,uVar3,uVar4);
  }
  uVar1 = uRame000ed00;
  uVar2 = uRame000ed00 & 0xf;
  FUN_0ca1f80c(param_1,param_2,&iStack_20,0x2ccf5660,0x2ccf56a0,uVar2,0x2ccf5698,0x2ccf5694);
  FUN_0ca1f80c(param_1,param_2,&iStack_20,0x2ccf56a8,uVar1 >> 0x18,(uVar1 << 8) >> 0x1c,
               (uVar1 << 0x10) >> 0x14,uVar2);
  return -iStack_20;
}


