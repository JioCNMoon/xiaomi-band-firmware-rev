// delay_update_view_cb @ 0xc10755a  (thumb)

undefined4
delay_update_view_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined8 uVar3;
  longlong lVar4;
  
  iVar1 = FUN_0c0ffef0(param_1,1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    uVar2 = FUN_0c100670(param_1,1);
    uVar3 = func_0x0c48a3a4(uVar2);
    calendar_destroy(param_1,extraout_r1,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  }
  else {
    lVar4 = FUN_0c1006a4(param_1,1,0);
    iVar1 = (int)((ulonglong)lVar4 >> 0x20);
    if (lVar4 < 0) {
      lVar4 = CONCAT44(-iVar1 - (uint)((int)lVar4 != 0),-(int)lVar4);
    }
    FUN_0c107540(param_1,iVar1,(int)lVar4,(int)((ulonglong)lVar4 >> 0x20));
  }
  return 1;
}


