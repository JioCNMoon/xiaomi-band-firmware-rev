// FUN_0c6b02c8 @ 0xc6b02c8  (thumb)

undefined4 FUN_0c6b02c8(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    return 1;
  }
  if ((*(short *)(param_1 + 0x60) == 1) &&
     (*(int *)(param_1 + 100) + 1U < *(uint *)(param_1 + 0xf4))) {
    fVar2 = *(float *)(param_1 + 0x230) + 10.0;
    fVar1 = *(float *)(param_1 + 0x68);
    if (fVar1 == fVar2 || fVar1 < fVar2 != (NAN(fVar1) || NAN(fVar2))) goto LAB_0c6b0302;
  }
  else {
LAB_0c6b0302:
    fVar1 = *(float *)(param_1 + 0x15c);
    if ((fVar1 == 100.0 || fVar1 < 100.0 != NAN(fVar1)) || (*(char *)(param_1 + 0x5c) != '\0'))
    goto LAB_0c6b036e;
  }
  *(undefined2 *)(param_1 + 0x60) = 0x100;
  *(char *)(param_1 + 0x5c) = *(char *)(param_1 + 0x5c) + '\x01';
  if (*(int *)(param_1 + 0x1d8) != 0 || *(int *)(param_1 + 0x1dc) != 0) {
    FUN_0c6afe70(param_1);
  }
  FUN_0c6b0234(param_1);
  FUN_0c6b00f0(param_1,&uStack_58);
  if (*(code **)(param_1 + 0x250) != (code *)0x0) {
    (**(code **)(param_1 + 0x250))
              (uStack_58,uStack_54,uStack_50,uStack_4c,uStack_48,uStack_44,uStack_40,uStack_3c,
               uStack_38,uStack_34,uStack_30,uStack_2c,uStack_28,uStack_24,uStack_20,uStack_1c);
  }
LAB_0c6b036e:
  if (*(short *)(param_1 + 0x124) == 0x100) {
    *(char *)(param_1 + 0x126) = *(char *)(param_1 + 0x126) + '\x01';
  }
  return 0;
}


