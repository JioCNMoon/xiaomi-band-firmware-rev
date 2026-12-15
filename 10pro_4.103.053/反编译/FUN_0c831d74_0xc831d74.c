// FUN_0c831d74 @ 0xc831d74  (thumb)

void FUN_0c831d74(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined *puStack_114;
  undefined4 uStack_10c;
  undefined4 uStack_f4;
  int aiStack_b0 [8];
  undefined4 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  
  if (iRam20115a08 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9bca4,0x2ccb1358,0x2cded690);
    return;
  }
  iVar1 = FUN_0c895dfc(uRam201159f8);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded690,0x2ccb2b50);
    return;
  }
  iVar2 = func_0x0c597210(iVar1,0);
  uVar6 = *(undefined4 *)(param_3 + 0x54);
  func_0x0c595d30(&uStack_128);
  uStack_f4 = 0x1c2;
  uStack_124 = 0xc830d45;
  puStack_114 = &UNK_0c832011;
  uStack_128 = param_1;
  uStack_10c = param_2;
  FUN_0c870b80();
  FUN_0c870cb4(uVar6,&uStack_128);
  if (iVar2 != 0) {
    func_0x0c595d30(aiStack_b0);
    uStack_88 = 0;
    uStack_84 = 0xcf000000;
    fStack_80 = -50.0;
    aiStack_b0[1] = 0xc831fad;
    uStack_7c = 200;
    aiStack_b0[0] = iVar2;
    FUN_0c870cb4(uVar6,aiStack_b0);
  }
  if ((iRam20115a08 != 0) && (iVar2 = func_0x0c597850(), iVar2 == 0x196)) {
    func_0x0c595d30(aiStack_b0);
    uStack_88 = 0;
    uStack_84 = 0xcf000000;
    aiStack_b0[0] = iRam20115a08;
    aiStack_b0[1] = 0xc831fad;
    fStack_80 = 74.0;
    uStack_7c = 200;
    FUN_0c870cb4(uVar6,aiStack_b0);
  }
  iVar1 = func_0x0c597210(iVar1,1);
  if (iVar1 != 0) {
    func_0x0c596cf0(iVar1,1);
  }
  iVar2 = FUN_0c899f14(uRam201159f8);
  iVar3 = FUN_0c895cec(uRam201159f8);
  iVar1 = iVar3;
  if (iVar3 < 2) {
    iVar1 = 2;
  }
  iVar5 = iVar3 + 2;
  iVar1 = iVar1 + -2;
  if (iVar2 <= iVar5) {
    iVar5 = iVar2 + -1;
  }
  if (iVar1 <= iVar5) {
    do {
      if ((((iVar3 != iVar1) && (iVar2 = FUN_0c899f88(uRam201159f8,iVar1), iVar2 != 0)) &&
          (*(int *)(iVar2 + 0x30) != 0)) &&
         (iVar4 = func_0x0c597210(*(int *)(iVar2 + 0x30),1), iVar4 != 0)) {
        if (iVar1 < iVar3) {
          iVar4 = -*(int *)(iVar4 + 0x24);
        }
        else {
          iVar4 = 0x150 - *(int *)(iVar4 + 0x1c);
        }
        func_0x0c595d30(aiStack_b0);
        aiStack_b0[0] = *(int *)(iVar2 + 0x30);
        fStack_80 = (float)(longlong)iVar4;
        uStack_7c = 0x1c2;
        uStack_64 = 0x2a3;
        uStack_90 = 0x1c05e7c5;
        uStack_88 = 0;
        uStack_60 = 0x400015c;
        aiStack_b0[1] = 0xc831719;
        uStack_84 = 0xcf000000;
        FUN_0c870cb4(uVar6,aiStack_b0);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 <= iVar5);
  }
  return;
}


