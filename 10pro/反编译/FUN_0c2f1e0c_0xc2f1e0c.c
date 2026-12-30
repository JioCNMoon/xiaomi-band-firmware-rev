// FUN_0c2f1e0c @ 0xc2f1e0c  (thumb)

int FUN_0c2f1e0c(int param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_28 [12];
  
  uVar3 = param_2 * 0x58 & 0xffff;
  iVar4 = uVar3 + 4;
  puVar1 = (undefined2 *)report_screen_on_count_power_event(iVar4);
  *puVar1 = (short)param_2;
  puVar1[1] = (short)(param_2 * 0x58);
  if ((param_1 != 0) && (param_2 != 0)) {
    func_0x0c4c8db0(puVar1 + 2,param_1,uVar3);
  }
  FUN_0c21e1a4(auStack_28,puVar1,iVar4);
  iVar4 = FUN_0c2261b4(uRam20103ae8,0x2cb53388,auStack_28,&UNK_0c3b1b71,0);
  if (iVar4 == 0) {
    return 0;
  }
  iVar2 = FUN_0c3042a4(3);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb53344,0x2cb53388,iVar4);
  }
  aod_alarm_cb(puVar1);
  return iVar4;
}


