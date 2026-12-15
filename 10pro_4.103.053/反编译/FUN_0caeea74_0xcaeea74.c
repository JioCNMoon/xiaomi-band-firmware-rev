// FUN_0caeea74 @ 0xcaeea74  (thumb)

undefined8 FUN_0caeea74(undefined8 *param_1)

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
  
  auStack_90[0] = uRam2ce5c3a0;
  auStack_90[1] = uRam2ce5c3a4;
  auStack_90[2] = uRam2ce5c3a8;
  auStack_90[3] = uRam2ce5c3ac;
  auStack_90[4] = uRam2ce5c3b0;
  uStack_7c = uRam2ce5c3b4;
  uStack_78 = uRam2ce5c3b8;
  uStack_74 = uRam2ce5c3bc;
  uStack_70 = uRam2ce5c3c0;
  uStack_6c = uRam2ce5c3c4;
  uStack_68 = uRam2ce5c3c8;
  uStack_64 = uRam2ce5c3cc;
  uStack_60 = uRam2ce5c3d0;
  uStack_5c = uRam2ce5c3d4;
  uStack_58 = uRam2ce5c3d8;
  uStack_54 = uRam2ce5c3dc;
  auStack_50[0] = uRam2ce5c3e0;
  auStack_50[1] = uRam2ce5c3e4;
  auStack_50[2] = uRam2ce5c3e8;
  auStack_50[3] = uRam2ce5c3ec;
  auStack_50[4] = uRam2ce5c3f0;
  uStack_3c = uRam2ce5c3f4;
  uStack_38 = uRam2ce5c3f8;
  uStack_34 = uRam2ce5c3fc;
  uStack_30 = uRam2ce5c400;
  uStack_2c = uRam2ce5c404;
  uStack_28 = uRam2ce5c408;
  uStack_24 = uRam2ce5c40c;
  puVar1 = param_1;
  puVar3 = auStack_50;
  do {
    puVar2 = puVar1 + 1;
    uVar4 = FUN_0ca9d40c(*puVar3,puVar3[1],*(undefined4 *)puVar1,*(undefined4 *)((int)puVar1 + 4));
    in_d0 = FUN_0ca9d09c((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)uVar4,
                         (int)((ulonglong)uVar4 >> 0x20));
    puVar1 = puVar2;
    puVar3 = puVar3 + 2;
  } while (param_1 + 6 != puVar2);
  func_0x0cbbb490(param_1 + 1,param_1,0x28);
  *param_1 = in_d0;
  uVar4 = 0;
  puVar3 = auStack_90;
  puVar1 = param_1;
  do {
    puVar2 = puVar1 + 1;
    uVar5 = FUN_0ca9d40c(*puVar3,puVar3[1],*(undefined4 *)puVar1,*(undefined4 *)((int)puVar1 + 4));
    uVar4 = FUN_0ca9d0a0((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar5,
                         (int)((ulonglong)uVar5 >> 0x20));
    puVar3 = puVar3 + 2;
    puVar1 = puVar2;
  } while (puVar2 != param_1 + 7);
  return uVar4;
}


