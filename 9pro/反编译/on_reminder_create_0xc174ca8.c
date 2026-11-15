// on_reminder_create @ 0xc174ca8  (thumb)

int on_reminder_create(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4) & 0x7fffffff;
  if (*(char *)(param_1 + 7) < '\0') {
    for (; param_3 < (int)uVar1; param_3 = param_3 + 1) {
      if (*(ushort *)(param_1 + 0x10 + param_3 * 2) == param_2) {
        return param_3;
      }
    }
  }
  else if ((param_2 & 0xffffff00) == 0) {
    for (; param_3 < (int)uVar1; param_3 = param_3 + 1) {
      if ((uint)*(byte *)(param_1 + 0x10 + param_3) == (param_2 & 0xff)) {
        return param_3;
      }
    }
  }
  return -1;
}


