// set_setting_switch_to_kv @ 0xc1509e8  (thumb)

undefined4
set_setting_switch_to_kv(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  iVar1 = *(int *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0xe0) = 10000;
  pcVar3 = *(code **)(iVar1 + 0x90);
  if ((pcVar3 == (code *)0x0) ||
     (iVar1 = (*pcVar3)(iVar1,*(undefined4 *)(iVar1 + 0x94),param_3,pcVar3,param_4), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    FUN_0c14da0e(param_1,0x2c65e14c);
    iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x80);
    if (*(int *)(*(int *)(param_1 + 0x18) + 0x84) == -1) {
      uVar2 = 0xffffffff;
      if (*(short *)(iVar1 + 6) == 3) {
        *(byte *)(iVar1 + 5) = *(byte *)(iVar1 + 5) | 0x20;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


