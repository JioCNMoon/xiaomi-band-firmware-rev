// FUN_0c2f1ba0 @ 0xc2f1ba0  (thumb)

int FUN_0c2f1ba0(int param_1,undefined4 param_2,undefined2 *param_3,int param_4,code *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_30 [8];
  int iStack_28;
  
  if (param_1 != 0) {
    iVar1 = (*param_5)(0,0);
    return iVar1;
  }
  if (param_4 == (ushort)param_3[1] + 4) {
    iVar1 = (*param_5)(param_3 + 2,(uint)(ushort)param_3[1],*param_3);
    return iVar1;
  }
  uVar4 = FUN_0c124180(0x2cb532f4,0x3c,0);
  iStack_28 = param_4;
  puVar2 = (undefined4 *)
           report_screen_on_count_power_event(0x58,(int)((ulonglong)uVar4 >> 0x20),param_1 + 0xf4);
  *puVar2 = 0x540001;
  func_0x0c4c8db0(puVar2 + 1,(int)uVar4,0x54);
  FUN_0c21e1a4(auStack_30,puVar2,0x58);
  iVar1 = FUN_0c2261b4(uRam20103ae8,0x2cb53338,auStack_30,&UNK_0c3b1b71,0);
  if (iVar1 == 0) {
    return 0;
  }
  iVar3 = FUN_0c3042a4(3);
  if (iVar3 != 0) {
    FUN_0c130d20(3,0x2cb53344,0x2cb53338,iVar1);
  }
  aod_alarm_cb(puVar2);
  return iVar1;
}


