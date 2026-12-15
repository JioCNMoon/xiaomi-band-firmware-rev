// FUN_0cb35ff8 @ 0xcb35ff8  (thumb)

undefined4
FUN_0cb35ff8(int param_1,uint param_2,int param_3,uint param_4,int param_5,undefined4 param_6,
            undefined4 *param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_a4;
  undefined2 uStack_a0;
  undefined1 uStack_9e;
  int aiStack_80 [20];
  int aiStack_30 [6];
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1b3b4,0x2ce99048,0x62,0x2cd1b430);
    uVar1 = 99;
  }
  else if (((param_3 == 0) || (param_4 == 0)) || (6 < param_4)) {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1b3b4,0x2ce99048,99,0x2cd1b444);
    uVar1 = 99;
  }
  else {
    FUN_0cb2a138(0x2cd1b46c,0x2cbbff2c,0x2cd1b3b4,0x2ce99048,100,param_2);
    aiStack_30[0] = 0;
    aiStack_30[1] = 0;
    aiStack_30[2] = 0;
    aiStack_30[3] = 0;
    aiStack_30[4] = 0;
    aiStack_30[5] = 0;
    func_0x0cbbb510(aiStack_80,0,0x50);
    func_0x0cbbb510(&uStack_a0,0,0x20);
    for (iVar2 = 0; iVar2 < 6; iVar2 = iVar2 + 1) {
      aiStack_30[iVar2] = *(char *)(param_3 + iVar2) + -0x30;
    }
    if (param_2 < 10) {
      iVar2 = 10 - param_2;
      param_2 = 10;
    }
    else {
      iVar2 = 0;
    }
    for (iVar3 = 0; iVar3 < (int)param_2; iVar3 = iVar3 + 1) {
      if (iVar3 < iVar2) {
        aiStack_80[iVar3] = 0;
      }
      else {
        aiStack_80[iVar3] = *(char *)(param_1 + (iVar3 - iVar2)) + -0x30;
      }
    }
    func_0x0cbbb510(&uStack_a0,0,0x20);
    uStack_a0 = (undefined2)uRam2cd00160;
    uStack_9e = (undefined1)((uint)uRam2cd00160 >> 0x10);
    for (iVar2 = 0; iVar2 < (int)param_2; iVar2 = iVar2 + 1) {
      uStack_a4 = 0;
      FUN_0ca468b8(&uStack_a4,0x2cc8e008,(param_5 * aiStack_80[iVar2] + aiStack_30[iVar2 % 6]) % 10)
      ;
      FUN_0ca4ee80(&uStack_a0,&uStack_a4);
    }
    for (iVar2 = 0; iVar2 < 6; iVar2 = iVar2 + 1) {
      uStack_a4 = 0;
      FUN_0ca468b8(&uStack_a4,0x2cc8e008,aiStack_30[iVar2]);
      FUN_0ca4ee80(&uStack_a0,&uStack_a4);
    }
    uVar1 = func_0x0cbbb1f8(&uStack_a0);
    *param_7 = uVar1;
    func_0x0cbbb0c0(param_6,&uStack_a0);
    uVar1 = 0;
  }
  return uVar1;
}


