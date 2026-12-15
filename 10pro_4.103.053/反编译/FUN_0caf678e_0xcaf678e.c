// FUN_0caf678e @ 0xcaf678e  (thumb)

undefined4
FUN_0caf678e(ushort *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,float param_11,float param_12,float param_13,float param_14,
            float param_15,undefined4 param_16,float param_17,float param_18,float param_19,
            float param_20)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  
  if (param_1 == (ushort *)0x0) {
    return 1;
  }
  uVar3 = (uint)*param_1;
  param_5 = param_3;
  param_6 = param_4;
  if (uVar3 < 0x10) {
    if ((uVar3 != 0) && ((int)((0x8076U >> (uVar3 & 0xff)) << 0x1f) < 0)) goto LAB_0caf67c2;
  }
  else if (uVar3 == 0xd0) goto LAB_0caf67c2;
  iVar4 = FUN_0caf5666();
  if (iVar4 == 0) {
    return 0x21;
  }
LAB_0caf67c2:
  fVar2 = param_19;
  fVar1 = param_18;
  fVar7 = param_15;
  if ((((((param_16._3_1_ == '\0') && (param_5 == 0 && param_6 == 0)) && (param_15 == 0.0)) &&
       ((iVar4 = FUN_0ca9d8dc(param_7,param_8,0,0), iVar4 != 0 &&
        (iVar4 = FUN_0ca9d8dc(param_9,param_10,0,0), iVar4 != 0)))) &&
      ((param_11 == 0.0 && ((param_12 == 0.0 && (param_13 == 0.0)))))) &&
     ((param_14 == 0.0 &&
      ((((param_17 == 0.0 && (fVar1 == 0.0)) && (fVar2 == 0.0)) && (param_20 == 0.0)))))) {
    uVar5 = 7;
  }
  else {
    if ((char)param_1[0x138] == '\0') {
      if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
        *(float *)(param_1 + 0x13a) = fVar7;
      }
      if (fVar1 != 0.0 && fVar1 < 0.0 == NAN(fVar1)) {
        *(float *)(param_1 + 0x13c) = fVar1;
      }
      if (fVar2 != 0.0 && fVar2 < 0.0 == NAN(fVar2)) {
        *(float *)(param_1 + 0x13e) = fVar2;
      }
    }
    fVar6 = *(float *)(param_1 + 0x13a);
    if ((fVar6 <= fVar7) && (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6))) {
      param_15 = fVar7 - fVar6;
    }
    fVar7 = *(float *)(param_1 + 0x13c);
    if ((fVar7 <= fVar1) && (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7))) {
      param_18 = fVar1 - fVar7;
    }
    fVar7 = *(float *)(param_1 + 0x13e);
    if ((fVar7 <= fVar2) && (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7))) {
      param_19 = fVar2 - fVar7;
    }
    FUN_0c561478(param_1 + 0xf0,&param_5,0x40);
    uVar5 = 0;
    *(undefined1 *)(param_1 + 0x138) = 1;
  }
  return uVar5;
}


