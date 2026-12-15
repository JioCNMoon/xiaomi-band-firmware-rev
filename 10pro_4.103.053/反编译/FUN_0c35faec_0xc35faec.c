// FUN_0c35faec @ 0xc35faec  (thumb)

int FUN_0c35faec(undefined4 param_1,int param_2,int param_3,int param_4,byte param_5)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int aiStack_30 [8];
  
  aiStack_30[7] = (int)param_5;
  if (param_2 != 0) {
    aiStack_30[5] = 3;
    iVar2 = param_4 << 0x1b;
    bVar3 = iVar2 < 0;
    iVar1 = param_3;
    if (bVar3) {
      iVar1 = 0x10;
      iVar2 = 0x30;
    }
    aiStack_30[6] = 0;
    if (!bVar3) {
      iVar2 = 0x20;
      iVar1 = aiStack_30[6];
    }
    aiStack_30[6] = iVar1;
    if (param_4 << 0x1a < 0) {
      aiStack_30[6] = iVar2;
    }
    aiStack_30[2] = 0;
    aiStack_30[3] = 0;
    aiStack_30[1] = 0;
    aiStack_30[4] = 0;
    aiStack_30[0] = param_3;
    iVar1 = FUN_0cb8d778(param_2,aiStack_30,aiStack_30[7]);
    if (iVar1 != 0) {
      iVar2 = FUN_0c367338(3);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfed8c,0x2cda0cb8,iVar1);
      }
      iVar1 = 1;
    }
    return iVar1;
  }
  return 7;
}


