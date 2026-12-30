// FUN_0c2cc6f8 @ 0xc2cc6f8  (thumb)

undefined4
FUN_0c2cc6f8(int *param_1,int param_2,int param_3,uint param_4,undefined4 param_5,uint param_6)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  
  if ((param_4 & 3) == 3) {
    puVar5 = (undefined4 *)FUN_0c1245bc();
    *puVar5 = 0x16;
  }
  else {
    piVar1 = (int *)async_complete_screen_state_change(1,0x224,param_3,param_4,param_4);
    *param_1 = (int)piVar1;
    if (piVar1 != (int *)0x0) {
      piVar1[3] = param_4;
      piVar1[4] = param_6;
      if (param_3 == 0) {
        param_3 = 0x200c9c9c;
      }
      piVar1[1] = param_2;
      *piVar1 = param_3;
      if ((param_4 & 3) == 1) {
        puVar4 = &UNK_0c38c9d1;
        uVar2 = 0x100;
      }
      else {
        uVar2 = 0x10;
        puVar4 = &UNK_0c38ca3d;
      }
      iVar3 = FHhBK2h(uVar2,puVar4);
      piVar1[0x87] = iVar3;
      puVar5 = (undefined4 *)*param_1;
      if (puVar5[0x87] == 0) {
        aod_alarm_cb(puVar5);
      }
      else {
        if (((param_6 & 4) != 0) && ((int)(param_4 << 0x1d) < 0)) {
          param_4 = param_4 | 8;
        }
        uVar2 = (**(code **)*puVar5)(param_2,param_4,param_5);
        puVar5[2] = uVar2;
        if (*(int *)(*param_1 + 8) != -1) {
          return 0;
        }
        FUN_0c2ccf08(*(undefined4 *)(*param_1 + 0x21c),0);
        aod_alarm_cb(*param_1);
      }
    }
  }
  return 0xffffffff;
}


