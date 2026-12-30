// media_adjustable_vol @ 0xc94c220  (FUN_0c3a2658)

undefined4 media_adjustable_vol(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 != 0x30) {
    return 1;
  }
  piVar2 = (int *)media_protocol_send_ui(param_1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xdc))(piVar2,0x10);
  }
  uVar3 = lv_timer(param_1,param_2);
  return uVar3;
}


