// FUN_0c2f1d6c @ 0xc2f1d6c  (thumb)

int FUN_0c2f1d6c(int param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_28 [12];
  
  uVar4 = param_2 * 0xa4 & 0xffff;
  uVar5 = uVar4 + 4;
  puVar1 = (undefined2 *)report_screen_on_count_power_event(uVar5);
  *puVar1 = (short)param_2;
  puVar1[1] = (short)(param_2 * 0xa4);
  if ((param_1 != 0) && (param_2 != 0)) {
    func_0x0c4c8db0(puVar1 + 2,param_1,uVar4);
  }
  FUN_0c21e1a4(auStack_28,puVar1,uVar5 & 0xffff);
  iVar2 = FUN_0c2261b4(uRam20103ae8,0x2cb5337c,auStack_28,&UNK_0c3b1b71,0);
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = FUN_0c3042a4(3);
  if (iVar3 != 0) {
    FUN_0c130d20(3,0x2cb53344,0x2cb5337c,iVar2);
  }
  aod_alarm_cb(puVar1);
  return iVar2;
}


