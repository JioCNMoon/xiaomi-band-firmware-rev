// screen_dimmer_exit @ 0xc169b38  (thumb)

undefined8
screen_dimmer_exit(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                  undefined4 *param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_5 == 0) {
    uVar2 = 0;
  }
  else {
    if (0xfffffff4 < (uint)param_6[1]) {
      *(int *)*param_6 = *(int *)*param_6 + 1;
    }
    uVar2 = func_0x0c441e38();
    param_2 = (int)((ulonglong)uVar2 >> 0x20);
    if (param_2 == 6) {
      return uVar2;
    }
  }
  uVar3 = uVar2;
  if (param_4 != 3) {
    uVar3 = item_list_create(param_1,param_2,param_3,param_4,4);
    iVar1 = (int)((ulonglong)uVar3 >> 0x20);
    if (iVar1 != 6) {
      func_0x0c475190(param_1,iVar1,(int)uVar3,iVar1,uVar2);
    }
  }
  return uVar3;
}


