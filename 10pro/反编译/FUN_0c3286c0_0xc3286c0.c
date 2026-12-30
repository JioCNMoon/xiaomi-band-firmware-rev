// FUN_0c3286c0 @ 0xc3286c0  (thumb)

undefined8 FUN_0c3286c0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (undefined4 *)0x0)) {
    uVar7 = 0;
  }
  else {
    uVar1 = *param_2;
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    uVar5 = *param_1;
    uVar6 = param_1[1];
    uVar7 = *(undefined8 *)(param_1 + 2);
    uVar8 = _fusion_async_cb(uVar5,uVar6,uVar1,uVar2);
    uStack_58 = (undefined4)uVar7;
    uStack_54 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar7 = _fusion_async_cb(uStack_58,uStack_54,uVar3,uVar4);
    uVar7 = fusion_center_subscribe_all
                      ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,
                       (int)((ulonglong)uVar7 >> 0x20));
    uVar8 = _fusion_async_cb(uVar1,uVar2,uStack_58,uStack_54);
    uVar9 = _fusion_async_cb(uVar5,uVar6,uVar3,uVar4);
    FUN_0c67db3c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                 (int)((ulonglong)uVar9 >> 0x20));
  }
  return uVar7;
}


