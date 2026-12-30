// FUN_0c63b0d2 @ 0xc63b0d2  (thumb)

void FUN_0c63b0d2(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar6 = *param_1;
  iVar1 = FUN_0c128be0(*(undefined4 *)(iVar6 + 0x8c),param_3,param_3,param_4,param_4);
  if (iVar1 < 0) {
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc0e21c,iVar1,*puVar5);
    return;
  }
  iVar2 = report_screen_on_count_power_event(0x94);
  uVar3 = FUN_0c21e814();
  iVar4 = FUN_0c21c7dc(uVar3,iVar2,iVar1);
  if (iVar4 < 0) {
    uVar3 = 0x2cc0e234;
  }
  else {
    *(int *)(iVar2 + 0x8c) = iVar1;
    *(undefined4 *)(iVar2 + 0x90) = *(undefined4 *)(iVar6 + 0x90);
    *(int *)iVar2 = iVar2;
    iVar6 = FUN_0c21c8b8(iVar2,5,&UNK_0c6fb801);
    if (-1 < iVar6) {
      return;
    }
    uVar3 = 0x2cc0e258;
  }
  FUN_0c130d20(3,uVar3);
  FUN_0c0f9e48(iVar1);
  aod_alarm_cb(iVar2);
  return;
}


