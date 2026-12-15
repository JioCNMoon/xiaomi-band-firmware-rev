// FUN_0c9d011a @ 0xc9d011a  (thumb)

undefined4 FUN_0c9d011a(undefined4 param_1,uint param_2,uint param_3,uint param_4,byte param_5)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    uVar1 = 0xffffffff;
  }
  else if (param_3 < 0x20) {
    uVar1 = 0xfffffffe;
  }
  else if ((param_2 & 0x1f) == 0) {
    if (param_4 < 6) {
      if (param_4 < 3) {
        uVar2 = param_4;
        if (param_4 != 0) {
          uVar2 = 1;
        }
        uVar3 = 0;
      }
      else if (param_4 == 3) {
        uVar3 = 1;
        uVar2 = 0;
      }
      else {
        if (param_4 != 4) {
          return 0xfffffffb;
        }
        uVar2 = 1;
        uVar3 = uVar2;
      }
      FUN_0c9d00d4(param_1,param_2 & 0xffffffe0 | uVar2 << 2 | uVar3 | 2,
                   (param_3 - 1) + param_2 & 0xffffffe0 | (param_5 & 7) << 1 | 1,uVar2,param_4);
      uVar1 = 0;
    }
    else {
      uVar1 = 0xfffffffc;
    }
  }
  else {
    uVar1 = 0xfffffffd;
  }
  return uVar1;
}


