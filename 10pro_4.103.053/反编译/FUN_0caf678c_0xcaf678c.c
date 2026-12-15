// FUN_0caf678c @ 0xcaf678c  (thumb)

undefined4
FUN_0caf678c(ushort *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,float param_9,float param_10,
            float param_11,float param_12,float param_13,undefined4 param_14,float param_15,
            float param_16,float param_17,float param_18)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_8;
  int iStack_4;
  
  if (param_1 == (ushort *)0x0) {
    return 1;
  }
  uVar1 = (uint)*param_1;
  iStack_8 = param_3;
  iStack_4 = param_4;
  if (uVar1 < 0x10) {
    if ((uVar1 != 0) && ((int)((0x8076U >> (uVar1 & 0xff)) << 0x1f) < 0)) goto LAB_0caf67c2;
  }
  else if (uVar1 == 0xd0) goto LAB_0caf67c2;
  iVar2 = FUN_0caf5666();
  if (iVar2 == 0) {
    return 0x21;
  }
LAB_0caf67c2:
  if (((((param_14._3_1_ == '\0') && (iStack_8 == 0 && iStack_4 == 0)) && (param_13 == 0.0)) &&
      (((iVar2 = FUN_0ca9d8dc(param_5,param_6,0,0), iVar2 != 0 &&
        (iVar2 = FUN_0ca9d8dc(param_7,param_8,0,0), iVar2 != 0)) &&
       ((param_9 == 0.0 && ((param_10 == 0.0 && (param_11 == 0.0)))))))) &&
     ((param_12 == 0.0 &&
      ((((param_15 == 0.0 && (param_16 == 0.0)) && (param_17 == 0.0)) && (param_18 == 0.0)))))) {
    uVar3 = 7;
  }
  else {
    if ((char)param_1[0x138] == '\0') {
      if (param_13 != 0.0 && param_13 < 0.0 == NAN(param_13)) {
        *(float *)(param_1 + 0x13a) = param_13;
      }
      if (param_16 != 0.0 && param_16 < 0.0 == NAN(param_16)) {
        *(float *)(param_1 + 0x13c) = param_16;
      }
      if (param_17 != 0.0 && param_17 < 0.0 == NAN(param_17)) {
        *(float *)(param_1 + 0x13e) = param_17;
      }
    }
    FUN_0c561478(param_1 + 0xf0,&iStack_8,0x40);
    uVar3 = 0;
    *(undefined1 *)(param_1 + 0x138) = 1;
  }
  return uVar3;
}


