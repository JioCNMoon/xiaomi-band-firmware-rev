// FUN_0c6aa688 @ 0xc6aa688  (thumb)

undefined4
FUN_0c6aa688(ushort *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,float param_9,float param_10,
            float param_11,float param_12,float param_13,undefined4 param_14,float param_15,
            float param_16,float param_17,float param_18)

{
  int iVar1;
  uint uVar2;
  int iStack_8;
  int iStack_4;
  
  if (param_1 == (ushort *)0x0) {
    return 1;
  }
  uVar2 = (uint)*param_1;
  if (uVar2 < 0x10) {
    if ((uVar2 != 0) && ((int)((0x8076U >> (uVar2 & 0xff)) << 0x1f) < 0)) {
LAB_0c6aa6ba:
      iStack_8 = param_3;
      iStack_4 = param_4;
      if ((((param_14._3_1_ == '\0') &&
           (((param_3 == 0 && param_4 == 0 && (param_13 == 0.0)) &&
            (iVar1 = FUN_0c67e37c(param_5,param_6,0,0), iVar1 != 0)))) &&
          ((((iVar1 = FUN_0c67e37c(param_7,param_8,0,0), iVar1 != 0 && (param_9 == 0.0)) &&
            (param_10 == 0.0)) && ((param_11 == 0.0 && (param_12 == 0.0)))))) &&
         ((param_15 == 0.0 && (((param_16 == 0.0 && (param_17 == 0.0)) && (param_18 == 0.0)))))) {
        return 7;
      }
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
      start_btmsg_client(param_1 + 0xf0,&iStack_8,0x40);
      *(undefined1 *)(param_1 + 0x138) = 1;
      return 0;
    }
  }
  else if (uVar2 == 0xd0) goto LAB_0c6aa6ba;
  return 0x21;
}


