// FUN_0c317498 @ 0xc317498  (thumb)

uint FUN_0c317498(char *param_1,undefined2 *param_2,uint param_3,int param_4,ushort param_5,
                 ushort param_6,ushort *param_7)

{
  ushort uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_5;
  if (*param_1 != '\0') {
    if (*param_1 != '\x02') {
LAB_0c31750e:
      *param_2 = 5;
      return param_3;
    }
    uVar1 = (ushort)((*(ushort *)(param_1 + 1) & 0xff) << 8) | *(ushort *)(param_1 + 1) >> 8;
    *param_7 = uVar1;
    if (uVar2 <= uVar1) goto LAB_0c31750e;
    uVar2 = uVar2 - uVar1 & 0xffff;
  }
  if (param_4 == 0) {
    if (param_6 < uVar2) {
      uVar2 = param_6 + 2 & 0xffff;
      if (param_3 <= uVar2) {
        uVar2 = param_3;
      }
      param_3 = uVar2 & 0xffff;
    }
    else if (uVar2 <= param_3) goto LAB_0c3174d8;
  }
  else if ((uVar2 & 0x3fff) << 2 <= param_3) {
    uVar2 = uVar2 & 0x3fff;
LAB_0c3174d8:
    *param_1 = '\0';
    return uVar2;
  }
  *param_1 = '\x02';
  uVar2 = param_3 - 2 & 0xffff;
  if (param_4 != 0) {
    uVar2 = uVar2 >> 2;
  }
  param_1[1] = (char)(*param_7 + uVar2 >> 8);
  param_1[2] = (char)*param_7 + (char)uVar2;
  return uVar2;
}


