// FUN_0c6aa68a @ 0xc6aa68a  (thumb)

undefined4
FUN_0c6aa68a(ushort *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,float param_11,float param_12,float param_13,float param_14,
            float param_15,undefined4 param_16,float param_17,float param_18,float param_19,
            float param_20)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  
  fVar2 = param_19;
  fVar1 = param_18;
  fVar6 = param_15;
  if (param_1 == (ushort *)0x0) {
    return 1;
  }
  uVar4 = (uint)*param_1;
  if (uVar4 < 0x10) {
    if ((uVar4 != 0) && ((int)((0x8076U >> (uVar4 & 0xff)) << 0x1f) < 0)) {
LAB_0c6aa6ba:
      param_5 = param_3;
      param_6 = param_4;
      if ((((param_16._3_1_ == '\0') &&
           ((((param_3 == 0 && param_4 == 0 && (param_15 == 0.0)) &&
             (iVar3 = FUN_0c67e37c(param_7,param_8,0,0), iVar3 != 0)) &&
            ((iVar3 = FUN_0c67e37c(param_9,param_10,0,0), iVar3 != 0 && (param_11 == 0.0)))))) &&
          (param_12 == 0.0)) &&
         (((param_13 == 0.0 && (param_14 == 0.0)) &&
          ((param_17 == 0.0 && (((fVar1 == 0.0 && (fVar2 == 0.0)) && (param_20 == 0.0)))))))) {
        return 7;
      }
      if ((char)param_1[0x138] == '\0') {
        if (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6)) {
          *(float *)(param_1 + 0x13a) = fVar6;
        }
        if (fVar1 != 0.0 && fVar1 < 0.0 == NAN(fVar1)) {
          *(float *)(param_1 + 0x13c) = fVar1;
        }
        if (fVar2 != 0.0 && fVar2 < 0.0 == NAN(fVar2)) {
          *(float *)(param_1 + 0x13e) = fVar2;
        }
      }
      fVar5 = *(float *)(param_1 + 0x13a);
      if ((fVar5 <= fVar6) && (fVar5 != 0.0 && fVar5 < 0.0 == NAN(fVar5))) {
        param_15 = fVar6 - fVar5;
      }
      fVar6 = *(float *)(param_1 + 0x13c);
      if ((fVar6 <= fVar1) && (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6))) {
        param_18 = fVar1 - fVar6;
      }
      fVar6 = *(float *)(param_1 + 0x13e);
      if ((fVar6 <= fVar2) && (fVar6 != 0.0 && fVar6 < 0.0 == NAN(fVar6))) {
        param_19 = fVar2 - fVar6;
      }
      start_btmsg_client(param_1 + 0xf0,&param_5,0x40);
      *(undefined1 *)(param_1 + 0x138) = 1;
      return 0;
    }
  }
  else if (uVar4 == 0xd0) goto LAB_0c6aa6ba;
  return 0x21;
}


