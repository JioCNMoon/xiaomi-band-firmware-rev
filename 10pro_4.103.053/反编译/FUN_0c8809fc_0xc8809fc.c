// FUN_0c8809fc @ 0xc8809fc  (thumb)

uint FUN_0c8809fc(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x5c);
  if (*(int *)(param_1 + 0x70) != -1) {
    iVar3 = iVar3 + -1;
  }
  if (param_3 < 5) {
    if (param_4 < 5) {
      if (param_2 + -1 == param_3) goto LAB_0c880a8e;
      if (param_2 + -1 != param_4) {
        return 0x40;
      }
      goto LAB_0c880a72;
    }
    if (iVar3 + -2 <= param_3) goto LAB_0c880a44;
  }
  else {
    if ((iVar3 + -2 <= param_3) && (iVar3 + -2 <= param_4)) {
LAB_0c880a44:
      if (*(char *)(param_1 + 0x91) == '\x01') {
        iVar1 = 7;
      }
      else {
        iVar1 = 8;
      }
      iVar1 = (iVar1 - param_2) + -1;
      if (iVar1 == iVar3 - param_3) goto LAB_0c880a8e;
      if (iVar1 != iVar3 - param_4) {
        return 0x40;
      }
      goto LAB_0c880a72;
    }
    if (param_4 <= param_3) {
      if (param_3 <= param_4) {
        if (param_2 == 5) {
          uVar2 = 0xff;
        }
        else {
          uVar2 = 0x40;
        }
        return uVar2;
      }
      if (param_2 == 5) goto LAB_0c880a8e;
      if (param_2 != 4) {
        return 0x40;
      }
      goto LAB_0c880a72;
    }
  }
  if (param_2 == 5) {
LAB_0c880a8e:
    param_5 = param_5 * -0xbf;
    if (param_5 < 0) {
      param_5 = param_5 + 0x7fff;
    }
    return (param_5 >> 0xf) + 0xffU & 0xff;
  }
  if (param_2 != 6) {
    return 0x40;
  }
LAB_0c880a72:
  param_5 = param_5 * 0xbf;
  if (param_5 < 0) {
    param_5 = param_5 + 0x7fff;
  }
  return (param_5 >> 0xf) + 0x40U & 0xff;
}


