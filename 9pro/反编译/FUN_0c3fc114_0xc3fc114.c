//  @ 0xc3fc114  (thumb)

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
  auStack_58[0] = uRam2c75ed10;
  auStack_58[1] = uRam2c75ed14;
  auStack_58[2] = uRam2c75ed18;
  auStack_58[3] = uRam2c75ed1c;
  auStack_58[4] = uRam2c75ed20;
  uStack_44 = uRam2c75ed24;
  uStack_40 = uRam2c75ed28;
  uStack_3c = uRam2c75ed2c;
  uStack_38 = uRam2c75ed30;
  uStack_34 = uRam2c75ed34;
  uStack_30 = uRam2c75ed38;
  uStack_2c = uRam2c75ed3c;
  uStack_28 = uRam2c75ed40;
  uStack_24 = uRam2c75ed44;
  uStack_90 = uRam2c75ed48;
  uStack_8c = uRam2c75ed4c;
  auStack_88[0] = uRam2c75ed50;
  auStack_88[1] = uRam2c75ed54;
  auStack_88[2] = uRam2c75ed58;
  auStack_88[3] = uRam2c75ed5c;
  auStack_88[4] = uRam2c75ed60;
  uStack_74 = uRam2c75ed64;
  uStack_70 = uRam2c75ed68;
  uStack_6c = uRam2c75ed6c;
  uStack_68 = uRam2c75ed70;
  uStack_64 = uRam2c75ed74;
  uStack_60 = uRam2c75ed78;
  uStack_5c = uRam2c75ed7c;
  puVar2 = param_1 + 0xc;
  puVar3 = &uStack_90;
  do {
    puVar1 = puVar2 + -2;
    uVar5 = func_0x0c4860d8(puVar3[2],puVar3[3],*puVar1,puVar2[-1]);
    uVar6 = func_0x0c485d68((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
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
    uVar5 = func_0x0c4860d8(*puVar2,puVar2[1],*puVar1,puVar3[-1]);
    uVar6 = func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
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


