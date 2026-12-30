// FeatureInvokeCallbackCount @ 0xc2fc1ca  (thumb)

int FeatureInvokeCallbackCount
              (undefined4 *param_1,undefined1 param_2,uint param_3,undefined4 param_4)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int unaff_r5;
  undefined4 uVar5;
  char acStack_20 [4];
  undefined4 uStack_1c;
  undefined2 uStack_18;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined4 uStack_14;
  
  uStack_1c = *param_1;
  uVar1 = *(undefined2 *)(param_1 + 1);
  uStack_18 = uVar1;
  uStack_16 = param_2;
  if (param_3 < 4) {
    uStack_15 = (undefined1)param_3;
    uStack_14 = param_4;
    iVar3 = FUN_0c757d5c(&uStack_1c);
    if (iVar3 != 0) {
      iVar4 = FUN_0c3042a4(3);
      if (iVar4 != 0) {
        FUN_0c130d20(3,0x2cb557e8,0x2ccff1c8,iVar3);
      }
      iVar3 = 1;
    }
    return iVar3;
  }
  uVar5 = 0xc2fc21d;
  FUN_0c124180(0x2cb55248,0x45,0);
  cVar2 = acStack_20[unaff_r5];
  *(short *)(extraout_r1 * 2) = (short)cVar2;
  if (cVar2 != 0) {
    iVar3 = FUN_0c757da0((int)cVar2,extraout_r1,0,0,param_4,uVar1,acStack_20,uVar5);
    if (iVar3 == 0) {
      return 0;
    }
    iVar4 = FUN_0c3042a4(3);
    if (iVar4 != 0) {
      FUN_0c130d20(3,0x2cb5580c,0x2ccff1b0,iVar3);
    }
    return 1;
  }
  return 7;
}


