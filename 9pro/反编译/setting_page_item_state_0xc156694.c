// setting_page_item_state @ 0xc156694  (thumb)

void setting_page_item_state
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               int param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if (param_5 < 0) {
    uVar4 = func_0x0c485fe4();
    uVar1 = (uint)((ulonglong)uVar4 >> 0x20);
    param_5 = (int)uVar4;
    uVar3 = uVar1 & 0x7fffffff;
    if (uVar3 < 0x7ff00000 || 0x7ff00000 - uVar3 < (uint)(param_5 == 0)) {
      iVar2 = uVar1 + 0x8007fff4;
    }
    else {
      iVar2 = -0xc;
      param_5 = 0;
    }
  }
  else {
    iVar2 = 0;
  }
  reset_setting(param_1,param_5,param_3,param_4,param_5,iVar2,param_7,param_8,param_9);
  return;
}


