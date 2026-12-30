// FeatureGetProtoHandle @ 0xc2fbf00  (thumb)

int FeatureGetProtoHandle
              (undefined1 param_1,undefined4 *param_2,undefined4 param_3,undefined2 param_4,
              undefined4 param_5,undefined2 param_6)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_40 [4];
  undefined1 uStack_3c;
  undefined4 uStack_3b;
  undefined2 uStack_37;
  undefined1 uStack_35;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined2 uStack_27;
  undefined2 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_2 != (undefined4 *)0x0) {
    uStack_3b = *param_2;
    uStack_34 = param_2[2];
    uStack_3c = *(undefined1 *)((int)param_2 + 6);
    uStack_30 = *(undefined2 *)(param_2 + 3);
    uStack_35 = *(undefined1 *)((int)param_2 + 7);
    uStack_37 = *(undefined2 *)(param_2 + 1);
    uStack_2c = param_2[4];
    uStack_2e = *(undefined1 *)((int)param_2 + 0xe);
    uStack_27 = *(undefined2 *)(param_2 + 6);
    uStack_28 = *(undefined1 *)((int)param_2 + 0xf);
    uStack_14 = param_2[5];
    uStack_18 = param_5;
    uStack_1c = param_6;
    auStack_40[0] = param_1;
    uStack_24 = param_4;
    uStack_20 = param_3;
    iVar1 = FUN_0c757988(auStack_40);
    if (iVar1 != 0) {
      iVar2 = FUN_0c3042a4(3);
      if (iVar2 != 0) {
        FUN_0c130d20(3,0x2cb55680,0x2ccff2bc,iVar1);
      }
      iVar1 = 1;
    }
    return iVar1;
  }
  return 7;
}


