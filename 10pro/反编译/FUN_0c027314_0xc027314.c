// FUN_0c027314 @ 0xc027314  (thumb)

void FUN_0c027314(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar2 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  if ((param_1 & 0x40000) != 0) {
    FUN_0c023edc(0x3029,(int)&uStack_1c + 2,param_3,param_4,param_1);
    if (param_2 == 0) {
      uStack_1c = uStack_1c & 0xdfffffff;
      iRam200b2650 = iRam200b2650 + -1;
    }
    else {
      uStack_1c = uStack_1c | 0x20000000;
      iRam200b2650 = iRam200b2650 + 1;
    }
    FUN_0c023f8c(0x3029,uStack_1c._2_2_);
  }
  if ((param_1 & 0x80000) != 0) {
    FUN_0c023edc(0x302a,(int)&uStack_1c + 2);
    if (param_2 == 0) {
      uStack_1c = uStack_1c & 0xdfffffff;
      iRam200b2650 = iRam200b2650 + -1;
    }
    else {
      uStack_1c = uStack_1c | 0x20000000;
      iRam200b2650 = iRam200b2650 + 1;
    }
    FUN_0c023f8c(0x302a,uStack_1c._2_2_);
  }
  if (cRam200b264e == '\0') {
    if (iRam200b2650 != 0) {
      FUN_0c023edc(0x302a,(int)&uStack_1c + 2,0,iRam200b2650,uVar2);
      uStack_1c = uStack_1c | 0x100000;
      FUN_0c023f8c(0x302a);
      cRam200b264e = '\x01';
      goto LAB_0c0273b6;
    }
  }
  else if (iRam200b2650 != 0) goto LAB_0c0273b6;
  FUN_0c023edc(0x302a,(int)&uStack_1c + 2,cRam200b264e,iRam200b2650,uVar2);
  uStack_1c = uStack_1c & 0xffefffff;
  FUN_0c023f8c(0x302a);
  cRam200b264e = '\0';
LAB_0c0273b6:
  if (param_2 == 0) {
    FUN_0c023edc(0x3067,(int)&uStack_1c + 2);
    uVar1 = uStack_1c._2_2_;
    if ((param_1 & 0x40000) != 0) {
      uVar1 = uStack_1c._2_2_ | 2;
    }
    if ((param_1 & 0x80000) != 0) {
      uVar1 = uVar1 | 4;
    }
    FUN_0c023f8c(0x3067,uVar1);
    FUN_0c0291f0(1000);
    FUN_0c023f8c(0x3067,uStack_1c._2_2_);
  }
  return;
}


