// alignItems @ 0xc9cd7d2  (FUN_0c3a2658)

undefined4
alignItems(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
          uint param_6,char param_7,int param_8,uint param_9,uint param_10,uint param_11)

{
  undefined4 uVar1;
  uint uVar2;
  
  if ((param_11 & 2) == 0) {
    if (((param_10 != 0) && ((param_11 & 1) != 0)) && ((param_7 != '\0' || ((param_11 & 0xc) != 0)))
       ) {
      param_10 = param_10 - 1;
    }
    while ((param_6 < param_9 && (param_6 < 0x20))) {
      *(undefined1 *)(param_6 + param_5) = 0x30;
      param_6 = param_6 + 1;
    }
    while ((((param_11 & 1) != 0 && (param_6 < param_10)) && (param_6 < 0x20))) {
      *(undefined1 *)(param_6 + param_5) = 0x30;
      param_6 = param_6 + 1;
    }
  }
  if ((param_11 & 0x10) != 0) {
    uVar2 = param_6;
    if (((((param_11 & 0x400) == 0) && (param_6 != 0)) &&
        ((param_6 == param_9 || (param_6 == param_10)))) &&
       ((uVar2 = param_6 - 1, uVar2 != 0 && (param_8 == 0x10)))) {
      uVar2 = param_6 - 2;
    }
    param_6 = uVar2;
    if (((param_8 == 0x10) && ((param_11 & 0x20) == 0)) && (param_6 < 0x20)) {
      *(undefined1 *)(param_6 + param_5) = 0x78;
      param_6 = param_6 + 1;
    }
    else if (((param_8 == 0x10) && ((param_11 & 0x20) != 0)) && (param_6 < 0x20)) {
      *(undefined1 *)(param_6 + param_5) = 0x58;
      param_6 = param_6 + 1;
    }
    else if ((param_8 == 2) && (param_6 < 0x20)) {
      *(undefined1 *)(param_6 + param_5) = 0x62;
      param_6 = param_6 + 1;
    }
    if (param_6 < 0x20) {
      *(undefined1 *)(param_6 + param_5) = 0x30;
      param_6 = param_6 + 1;
    }
  }
  if (param_6 < 0x20) {
    if (param_7 == '\0') {
      if ((param_11 & 4) == 0) {
        if ((param_11 & 8) != 0) {
          *(undefined1 *)(param_6 + param_5) = 0x20;
          param_6 = param_6 + 1;
        }
      }
      else {
        *(undefined1 *)(param_6 + param_5) = 0x2b;
        param_6 = param_6 + 1;
      }
    }
    else {
      *(undefined1 *)(param_6 + param_5) = 0x2d;
      param_6 = param_6 + 1;
    }
  }
  uVar1 = FUN_0c9cd732(param_1,param_2,param_3,param_4,param_5,param_6,param_10,param_11);
  return uVar1;
}


