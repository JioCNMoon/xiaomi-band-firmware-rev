// FUN_0cafef20 @ 0xcafef20  (thumb)

undefined4 FUN_0cafef20(int param_1,uint param_2,float param_3,float param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_1 != 0) {
    uVar3 = param_2 >> 8 & 0xff;
    *(bool *)(param_1 + 0x19) = (param_2 & 0xff) == 1;
    *(float *)(param_1 + 0x1c) = (float)uVar3;
    if (0x3b < uVar3 - 0x10) {
      FUN_0c561638(2,0x2ce1a825,0x2ce1a83a);
      *(undefined4 *)(param_1 + 0x1c) = 0x41f80000;
    }
    *(float *)(param_1 + 0x24) = param_4;
    if (((int)((uint)(param_4 < 35.0) << 0x1f) < 0) ||
       (param_4 != 150.0 && param_4 < 150.0 == NAN(param_4))) {
      FUN_0ca9d35c(param_4);
      FUN_0c561638(2,0x2ce1a825,0x2ce1a85f);
      *(undefined4 *)(param_1 + 0x24) = 0x428c0000;
    }
    *(float *)(param_1 + 0x20) = param_3;
    if (((int)((uint)(param_3 < 135.0) << 0x1f) < 0) ||
       (param_3 != 210.0 && param_3 < 210.0 == NAN(param_3))) {
      FUN_0ca9d35c(param_3);
      FUN_0c561638(2,0x2ce1a825,0x2ce1a887);
      *(undefined4 *)(param_1 + 0x20) = 0x432a0000;
    }
    fVar5 = *(float *)(param_1 + 0x1c);
    uVar2 = (uint)(0.0 < fVar5) * (int)fVar5 & 0xff;
    uVar3 = uVar2;
    if (0x3b < uVar2) {
      uVar3 = 0x3c;
    }
    if (uVar3 < 0x14) {
      uVar3 = 0x14;
    }
    cVar1 = *(char *)(param_1 + 0x19);
    uVar3 = (uVar3 - 0x14) / 5;
    if (cVar1 == '\0') {
      fVar4 = *(float *)(uVar3 * 0x20 + 0x2ce6de50);
    }
    else {
      fVar4 = (float)(longlong)(int)*(char *)(uVar3 * 8 + 0x2ce6de05);
    }
    *(float *)(param_1 + 0x10) = fVar4;
    fVar4 = -(float)uVar2 * 0.7 + 208.0;
    *(undefined1 *)(param_1 + 0x18) = 1;
    *(float *)(param_1 + 0x14) = fVar4;
    uVar6 = FUN_0ca9d35c(fVar4);
    uVar7 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x20));
    uVar8 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x24));
    uVar9 = FUN_0ca9d35c(fVar5);
    FUN_0c561638(2,0x2ce1a825,0x2ce1a8b0,cVar1,uVar9,uVar8,uVar7,uVar6);
    return 0;
  }
  return 1;
}


