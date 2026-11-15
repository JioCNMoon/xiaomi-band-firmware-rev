// version_click_cb @ 0xc1566f8  (thumb)

void version_click_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     int param_5,int param_6,undefined4 param_7,undefined4 param_8,uint param_9)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if (param_6 == param_5 >> 0x1f) {
    iVar1 = 0;
  }
  else {
    uVar4 = func_0x0c48607c();
    uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
    param_5 = (int)uVar4;
    uVar3 = uVar2 & 0x7fffffff;
    if (uVar3 < 0x7ff00000 || 0x7ff00000 - uVar3 < (uint)(param_5 == 0)) {
      iVar1 = uVar2 + 0x8007fff4;
    }
    else {
      iVar1 = -0xc;
      param_5 = 0;
    }
  }
  reset_setting(param_1,iVar1,param_3,param_4,param_5,iVar1,param_7,param_8,param_9 | 7);
  return;
}


