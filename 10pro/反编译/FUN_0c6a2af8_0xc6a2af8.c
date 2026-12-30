// FUN_0c6a2af8 @ 0xc6a2af8  (thumb)

undefined8 FUN_0c6a2af8(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined4 *puVar3;
  undefined8 in_d0;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 auStack_90 [5];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 auStack_50 [5];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 *puVar2;
  
  auStack_90[0] = uRam2cd5fb08;
  auStack_90[1] = uRam2cd5fb0c;
  auStack_90[2] = uRam2cd5fb10;
  auStack_90[3] = uRam2cd5fb14;
  auStack_90[4] = uRam2cd5fb18;
  uStack_7c = uRam2cd5fb1c;
  uStack_78 = uRam2cd5fb20;
  uStack_74 = uRam2cd5fb24;
  uStack_70 = uRam2cd5fb28;
  uStack_6c = uRam2cd5fb2c;
  uStack_68 = uRam2cd5fb30;
  uStack_64 = uRam2cd5fb34;
  uStack_60 = uRam2cd5fb38;
  uStack_5c = uRam2cd5fb3c;
  uStack_58 = uRam2cd5fb40;
  uStack_54 = uRam2cd5fb44;
  auStack_50[0] = uRam2cd5fb48;
  auStack_50[1] = uRam2cd5fb4c;
  auStack_50[2] = uRam2cd5fb50;
  auStack_50[3] = uRam2cd5fb54;
  auStack_50[4] = uRam2cd5fb58;
  uStack_3c = uRam2cd5fb5c;
  uStack_38 = uRam2cd5fb60;
  uStack_34 = uRam2cd5fb64;
  uStack_30 = uRam2cd5fb68;
  uStack_2c = uRam2cd5fb6c;
  uStack_28 = uRam2cd5fb70;
  uStack_24 = uRam2cd5fb74;
  puVar1 = param_1;
  puVar3 = auStack_50;
  do {
    puVar2 = puVar1 + 1;
    uVar4 = _fusion_async_cb(*puVar3,puVar3[1],*(undefined4 *)puVar1,
                             *(undefined4 *)((int)puVar1 + 4));
    in_d0 = FUN_0c67db3c((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)uVar4,
                         (int)((ulonglong)uVar4 >> 0x20));
    puVar1 = puVar2;
    puVar3 = puVar3 + 2;
  } while (param_1 + 6 != puVar2);
  func_0x0c4c7d80(param_1 + 1,param_1,0x28);
  *param_1 = in_d0;
  uVar4 = 0;
  puVar3 = auStack_90;
  puVar1 = param_1;
  do {
    puVar2 = puVar1 + 1;
    uVar5 = _fusion_async_cb(*puVar3,puVar3[1],*(undefined4 *)puVar1,
                             *(undefined4 *)((int)puVar1 + 4));
    uVar4 = fusion_center_subscribe_all
                      ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar5,
                       (int)((ulonglong)uVar5 >> 0x20));
    puVar3 = puVar3 + 2;
    puVar1 = puVar2;
  } while (puVar2 != param_1 + 7);
  return uVar4;
}


