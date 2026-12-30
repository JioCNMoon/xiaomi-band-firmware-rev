// FUN_0c5de1ec @ 0xc5de1ec  (thumb)

int FUN_0c5de1ec(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined2 *puStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined4 uStack_160;
  undefined2 *puStack_15c;
  
  func_0x0c4c8980(auStack_170,0,0x150);
  puVar2 = (undefined2 *)report_screen_on_count_power_event(param_2 + 2);
  if (puVar2 == (undefined2 *)0x0) {
    FUN_0c130d20(3,0x2cb95de8,0x2cbf71b0,0x2cd4242c);
    iVar4 = -1;
  }
  else {
    func_0x0c4c8db0(puVar2 + 1,param_1,param_2);
    uStack_180 = 0;
    uStack_168 = 0x16;
    auStack_170[0] = 0x192117;
    *puVar2 = (short)param_2;
    uStack_160 = 0;
    uStack_184 = 0;
    puStack_17c = puVar2;
    puStack_15c = puVar2;
    uVar3 = FUN_0c5dde78(auStack_170,&uStack_184);
    uVar1 = uStack_184;
    uStack_178 = 0;
    uStack_174 = 0;
    uVar3 = FUN_0c78b030(&uStack_178,8,uStack_184,uVar3);
    iVar4 = FUN_0c78b2e4(0x2cbf787c,0,uVar3,0);
    if (iVar4 != 0) {
      FUN_0c130d20(3,0x2cbf788c,0x2cbf71b0,0x2cd425a4,iVar4);
    }
    FUN_0c78b00c(uVar3);
    aod_alarm_cb(puVar2);
    aod_alarm_cb(uVar1);
  }
  return iVar4;
}


