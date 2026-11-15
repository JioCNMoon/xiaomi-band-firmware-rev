// min_roller_event @ 0xc156f80  (thumb)

undefined4
min_roller_event(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,uint param_4,
                uint param_5)

{
  byte *pbVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  byte *pbVar7;
  int iStack_b4;
  undefined1 *puStack_b0;
  byte *pbStack_ac;
  undefined1 auStack_a8 [132];
  
  iStack_b4 = 0x80;
  pbVar7 = (byte *)*param_2;
  puStack_b0 = auStack_a8;
  if (param_5 != 0) {
    param_5 = 1;
    auStack_a8[0] = 0x23;
  }
  while( true ) {
    puVar2 = puStack_b0;
    puVar3 = puStack_b0 + param_5;
    pbStack_ac = pbVar7;
    if ((int)param_4 < 0x80) {
      param_5 = param_5 + 1;
      *puVar3 = (char)param_4;
    }
    else {
      iVar4 = func_0x0c180dd4(puVar3,param_4);
      param_5 = param_5 + iVar4;
    }
    pbVar5 = pbStack_ac + 1;
    param_4 = (uint)*pbStack_ac;
    if (param_4 == 0x5c) {
      pbVar1 = pbStack_ac + 1;
      pbStack_ac = pbVar5;
      if (*pbVar1 == 0x75) {
        param_4 = func_0x0c17d984(&pbStack_ac,1);
        *param_3 = 1;
      }
    }
    else {
      pbStack_ac = pbVar5;
      if (0x7f < param_4) {
        param_4 = func_0x0c180e78(pbVar7,6,&pbStack_ac);
      }
    }
    iVar4 = FUN_0c14ace0(param_4);
    if (iVar4 == 0) break;
    pbVar7 = pbStack_ac;
    if ((iStack_b4 - 6U <= param_5) &&
       (iVar4 = on_destroy(*param_1,&puStack_b0,&iStack_b4,auStack_a8), iVar4 != 0)) {
      uVar6 = 0;
LAB_0c15703a:
      if (puStack_b0 != auStack_a8) {
        FUN_0c14ad84(*param_1);
      }
      *param_2 = pbVar7;
      return uVar6;
    }
  }
  uVar6 = FUN_0c14ea18(*param_1,puVar2,param_5);
  goto LAB_0c15703a;
}


