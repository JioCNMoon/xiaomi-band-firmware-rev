// lb_content @ 0xc1191d4  (thumb)

int lb_content(int param_1,uint param_2,char *param_3,uint param_4,byte *param_5,uint param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(char *)(param_1 + 8) != -1) {
    return 0;
  }
  if (iRam200bbf94 == 0) {
    return 0;
  }
  if (*(byte *)(iRam200bbf94 + 0x10) != param_2) {
    return 0;
  }
  if ((int)((uint)*(byte *)(iRam200bbf94 + 10) << 0x1e) < 0) {
    if (param_5 == (byte *)0x0) {
      return 0;
    }
    if (param_4 != 1) {
      return 0;
    }
    if (*param_3 != 'U') {
      return 0;
    }
    uVar2 = (uint)*param_5;
    uVar3 = (uint)*(byte *)(iRam200bbf94 + 0x11);
    if ((param_6 < 2) || (uVar3 != uVar2)) {
      if (uVar3 == 0) {
        if (0x22 < uVar2 - 1) {
          return 0;
        }
        uVar3 = (uint)*(byte *)(iRam200bbf94 + 0x12);
        param_3 = *(char **)(uVar2 * 4 + 0x2c6502f4);
        goto LAB_0c119246;
      }
      if (uVar2 != 0) {
        return 0;
      }
      if (0x23 < uVar3) {
        return 0;
      }
      param_3 = *(char **)(uVar3 * 4 + 0x2c6502f4);
      uVar3 = func_0x0c434888(param_3);
    }
    else {
      if (uVar3 != 0) {
        return iRam200bbf94;
      }
      uVar3 = (uint)*(byte *)(iRam200bbf94 + 0x12);
      param_3 = (char *)(iRam200bbf94 + 0x13);
    }
    param_5 = param_5 + 1;
  }
  else {
    uVar3 = (uint)*(byte *)(iRam200bbf94 + 0x12);
    if (uVar3 != param_4) {
      return 0;
    }
    if (uVar3 == 0) {
      return iRam200bbf94;
    }
LAB_0c119246:
    param_5 = (byte *)(iRam200bbf94 + 0x13);
  }
  iVar1 = func_0x0c06674e(param_5,param_3,uVar3);
  if (iVar1 != 0) {
    return 0;
  }
  return iRam200bbf94;
}


