// FUN_0caa4a78 @ 0xcaa4a78  (thumb)

undefined8 FUN_0caa4a78(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint in_r12;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined8 uVar3;
  
  if (in_ZR || in_NG != in_OV) {
    if ((int)param_2 < 0) {
      in_r12 = param_4 & 0x80000000;
      if (param_2 == 0xffffffff) {
        uVar1 = 0;
        in_r12 = in_r12 | 0x3ff00000;
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar2 = 0xfffff >> (param_2 & 0xff);
      if ((uVar2 & param_4) == 0 && param_3 == 0) goto LAB_0caa4abc;
      uVar1 = 0;
      in_r12 = (0x80000 >> (param_2 & 0xff)) + in_r12 & ~uVar2;
    }
LAB_0caa4a9c:
    return CONCAT44(in_r12,uVar1);
  }
  if ((int)param_2 < 0x34) {
    uVar1 = 0xffffffff >> (param_1 - 0x413U & 0xff);
    if ((uVar1 & param_3) != 0) {
      uVar2 = 1 << (0x33 - param_2 & 0xff);
      if (CARRY4(uVar2,param_3)) {
        in_r12 = param_4 + 1;
      }
      uVar1 = uVar2 + param_3 & ~uVar1;
      goto LAB_0caa4a9c;
    }
  }
  else if (param_2 == 0x400) {
    uVar3 = FUN_0ca9d0a0(param_3,param_4);
    return uVar3;
  }
LAB_0caa4abc:
  return CONCAT44(param_4,param_3);
}


