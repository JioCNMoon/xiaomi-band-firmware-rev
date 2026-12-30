// FUN_0c00993c @ 0xc00993c  (thumb)

void FUN_0c00993c(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar2 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  if ((param_1 & 0x40000) != 0) {
    FUN_0c006454(0x3029,(int)&uStack_1c + 2,param_3,param_4,param_1);
    if (param_2 == 0) {
      uStack_1c = uStack_1c & 0xdfffffff;
      iRam20082b70 = iRam20082b70 + -1;
    }
    else {
      uStack_1c = uStack_1c | 0x20000000;
      iRam20082b70 = iRam20082b70 + 1;
    }
    FUN_0c006504(0x3029,uStack_1c._2_2_);
  }
  if ((param_1 & 0x80000) != 0) {
    FUN_0c006454(0x302a,(int)&uStack_1c + 2);
    if (param_2 == 0) {
      uStack_1c = uStack_1c & 0xdfffffff;
      iRam20082b70 = iRam20082b70 + -1;
    }
    else {
      uStack_1c = uStack_1c | 0x20000000;
      iRam20082b70 = iRam20082b70 + 1;
    }
    FUN_0c006504(0x302a,uStack_1c._2_2_);
  }
  if (cRam20082bd0 == '\0') {
    if (iRam20082b70 != 0) {
      FUN_0c006454(0x302a,(int)&uStack_1c + 2,0,iRam20082b70,uVar2);
      uStack_1c = uStack_1c | 0x100000;
      FUN_0c006504(0x302a);
      cRam20082bd0 = '\x01';
      goto LAB_0c0099de;
    }
  }
  else if (iRam20082b70 != 0) goto LAB_0c0099de;
  FUN_0c006454(0x302a,(int)&uStack_1c + 2,cRam20082bd0,iRam20082b70,uVar2);
  uStack_1c = uStack_1c & 0xffefffff;
  FUN_0c006504(0x302a);
  cRam20082bd0 = '\0';
LAB_0c0099de:
  if (param_2 == 0) {
    FUN_0c006454(0x3067,(int)&uStack_1c + 2);
    uVar1 = uStack_1c._2_2_;
    if ((param_1 & 0x40000) != 0) {
      uVar1 = uStack_1c._2_2_ | 2;
    }
    if ((param_1 & 0x80000) != 0) {
      uVar1 = uVar1 | 4;
    }
    FUN_0c006504(0x3067,uVar1);
    w11xx_check_dataready(1000);
    FUN_0c006504(0x3067,uStack_1c._2_2_);
  }
  return;
}


