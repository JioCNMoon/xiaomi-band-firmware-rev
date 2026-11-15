// gnss_dev_power_ctl @ 0xc41e690  (thumb)

void gnss_dev_power_ctl(int param_1,code *param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  uint *puStack_28;
  uint uStack_24;
  
  iVar5 = param_1 + 0x18;
  iVar1 = (int)param_3 >> 1;
  pcVar4 = param_2;
  if ((param_3 & 1) != 0) {
    pcVar4 = *(code **)(param_2 + *(int *)(iVar5 + iVar1));
  }
  (*pcVar4)(&puStack_28);
  iVar2 = func_0x0c3efdc0(&puStack_28);
  if (param_4 != iVar2) {
    if ((param_3 & 1) != 0) {
      param_2 = *(code **)(param_2 + *(int *)(iVar5 + iVar1));
    }
    (*param_2)(&puStack_28,iVar5 + iVar1);
    uVar3 = 3 << (uStack_24 & 0xff);
    *puStack_28 = *puStack_28 & ~uVar3 | param_4 << (uStack_24 & 0xff) & uVar3;
    func_0x0c3ef840(param_1);
  }
  return;
}


