// FUN_0c3fc114 @ 0xc3fc114  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_0c3fc114(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 auStack_88 [5];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 auStack_58 [5];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar6 = CONCAT44(param_4,param_3);
  auStack_58[0] = *_FUN_0c3fc1c0;
  auStack_58[1] = _FUN_0c3fc1c0[1];
  auStack_58[2] = _FUN_0c3fc1c0[2];
  auStack_58[3] = _FUN_0c3fc1c0[3];
  auStack_58[4] = _FUN_0c3fc1c0[4];
  uStack_44 = _FUN_0c3fc1c0[5];
  uStack_40 = _FUN_0c3fc1c0[6];
  uStack_3c = _FUN_0c3fc1c0[7];
  uStack_38 = _FUN_0c3fc1c0[8];
  uStack_34 = _FUN_0c3fc1c0[9];
  uStack_30 = _FUN_0c3fc1c0[10];
  uStack_2c = _FUN_0c3fc1c0[0xb];
  uStack_28 = _FUN_0c3fc1c0[0xc];
  uStack_24 = _FUN_0c3fc1c0[0xd];
  uStack_90 = _FUN_0c3fc1c0[0xe];
  uStack_8c = _FUN_0c3fc1c0[0xf];
  auStack_88[0] = _FUN_0c3fc1c0[0x10];
  auStack_88[1] = _FUN_0c3fc1c0[0x11];
  auStack_88[2] = _FUN_0c3fc1c0[0x12];
  auStack_88[3] = _FUN_0c3fc1c0[0x13];
  auStack_88[4] = _FUN_0c3fc1c0[0x14];
  uStack_74 = _FUN_0c3fc1c0[0x15];
  uStack_70 = _FUN_0c3fc1c0[0x16];
  uStack_6c = _FUN_0c3fc1c0[0x17];
  uStack_68 = _FUN_0c3fc1c0[0x18];
  uStack_64 = _FUN_0c3fc1c0[0x19];
  uStack_60 = _FUN_0c3fc1c0[0x1a];
  uStack_5c = _FUN_0c3fc1c0[0x1b];
  puVar2 = param_1 + 0xc;
  puVar3 = &uStack_90;
  do {
    puVar1 = puVar2 + -2;
    uVar5 = FUN_0c4860d8(puVar3[2],puVar3[3],*puVar1,puVar2[-1]);
    uVar6 = hal_codec_set_adc_hbf_bypass_cnt
                      ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                       (int)((ulonglong)uVar5 >> 0x20));
    puVar2 = puVar1;
    puVar3 = puVar3 + 2;
  } while (puVar1 != param_1);
  *(undefined8 *)(param_1 + 0xc) = uVar6;
  uVar6 = 0;
  puVar3 = param_1 + 0xe;
  puVar2 = auStack_58;
  do {
    puVar1 = puVar3 + -2;
    uVar5 = FUN_0c4860d8(*puVar2,puVar2[1],*puVar1,puVar3[-1]);
    uVar6 = FUN_0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                         (int)((ulonglong)uVar5 >> 0x20));
    puVar3 = puVar1;
    puVar2 = puVar2 + 2;
    puVar4 = param_1;
  } while (puVar1 != param_1);
  do {
    puVar3 = puVar4 + 2;
    *puVar4 = puVar4[2];
    puVar4[1] = puVar4[3];
    puVar4 = puVar3;
  } while (param_1 + 0xe != puVar3);
  return uVar6;
}


