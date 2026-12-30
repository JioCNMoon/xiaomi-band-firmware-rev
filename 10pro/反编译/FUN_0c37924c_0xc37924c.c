// FUN_0c37924c @ 0xc37924c  (thumb)

void FUN_0c37924c(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)*(byte *)(param_1 + 0xaad);
  uVar4 = (uint)*(byte *)(param_1 + 0xaac);
  FUN_0c130d20(6,0x2cb7330c,0x2cb7325c,param_2,uVar4,uVar3);
  if ((*(char *)(param_1 + 0xaac) == '\0') || (param_2 != 4)) {
    if ((*(char *)(param_1 + 0xaad) == '\0') || (param_2 != 5)) {
      func_0x0c4c8980(param_3,0,param_4);
    }
    else {
      FUN_0c130d20(6,0x2cb73338,0x2cb7325c,param_3[5],uVar4,uVar3);
    }
  }
  else {
    FUN_0c130d20(6,0x2cb73328,0x2cb7325c,param_3[5],uVar4,uVar3);
  }
  uVar2 = FUN_0c131664(0);
  param_3[1] = uVar2;
  uVar1 = FUN_0c36f560();
  *(undefined1 *)(param_3 + 2) = uVar1;
  uVar2 = womenhealth_event_track_scroll_show_create_forcast(param_3[1],0);
  *param_3 = uVar2;
  return;
}


