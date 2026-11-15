// _handle_read_uorb_data @ 0xc15ecc8  (thumb)

int * _handle_read_uorb_data
                (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined8 uVar4;
  
  piVar1 = (int *)FUN_0c14e194(param_1,0x50);
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)(piVar1 + 1) = 0;
    piVar1[0x12] = (int)(piVar1 + 0x12);
    piVar1[0x13] = (int)(piVar1 + 0x12);
    iVar2 = set_disturb_sync_switch
                      (param_1,piVar1 + 2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar2 == 0) {
      uVar4 = get_gps_from_mobile_cb(param_1,piVar1 + 2);
      iVar2 = (int)((ulonglong)uVar4 >> 0x20);
      if (iVar2 != 6) {
        FUN_0c14c0d0(param_1,iVar2,(int)uVar4,iVar2);
        uVar4 = item_list_create(param_1,extraout_r1,param_3,param_4,0x32);
        iVar2 = (int)((ulonglong)uVar4 >> 0x20);
        piVar3 = (int *)uVar4;
        if (iVar2 != 6) {
          *piVar1 = (int)piVar3;
          if (iVar2 != -1) {
            return piVar3;
          }
          piVar3[10] = (int)piVar1;
          return piVar3;
        }
      }
    }
    else {
      *(undefined1 *)(piVar1 + 1) = 5;
    }
    _handle_sport_algo_data(*(undefined4 *)(param_1 + 0x18),piVar1);
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


