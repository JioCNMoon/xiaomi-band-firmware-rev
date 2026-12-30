// FUN_0c114074 @ 0xc114074  (thumb)

undefined4 FUN_0c114074(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = screen_init(0x108);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  iVar4 = *(int *)(param_1 + 0x14);
  iVar2 = FUN_0c1226c0(*(undefined4 *)(iVar4 + 0x104));
  if (-1 < iVar2) {
    *(int *)(iVar1 + 0x104) = iVar2;
    FUN_0c130ab8(iVar1,iVar4,0x101,iVar2,param_4);
    *(int *)(param_2 + 0x14) = iVar1;
    return 0;
  }
  aod_alarm_cb(iVar1);
  uVar3 = trans_service_info_frame();
  return uVar3;
}


