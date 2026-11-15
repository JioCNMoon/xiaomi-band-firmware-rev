// get_vibrator_setting @ 0xc174cec  (thumb)

int get_vibrator_setting(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  
  uVar3 = *(uint *)(param_2 + 4) & 0x7fffffff;
  iVar1 = param_3;
  if (uVar3 != 0) {
    if (*(char *)(param_2 + 7) < '\0') {
      uVar5 = *(ushort *)(param_2 + 0x10);
    }
    else {
      uVar5 = (ushort)*(byte *)(param_2 + 0x10);
    }
    uVar4 = *(uint *)(param_1 + 4) & 0x7fffffff;
    do {
      if ((((int)uVar4 < (int)(param_3 + uVar3)) ||
          (iVar1 = on_reminder_create(param_1,uVar5), iVar1 < 0)) ||
         ((int)uVar4 < (int)(uVar3 + iVar1))) {
        return -1;
      }
      param_3 = iVar1 + 1;
      iVar2 = func_0x0c17078c(param_1,param_2,param_3,1,uVar3 - 1);
    } while (iVar2 != 0);
  }
  return iVar1;
}


