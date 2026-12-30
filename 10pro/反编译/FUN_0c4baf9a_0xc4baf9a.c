// FUN_0c4baf9a @ 0xc4baf9a  (thumb)

undefined4 *
FUN_0c4baf9a(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  param_5 = param_3;
  param_6 = param_4;
  puVar1 = (undefined4 *)report_screen_on_count_power_event(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cbb0eac,0x2cb7aa24,0x2cd268c8,param_4);
  }
  else {
    *puVar1 = param_1;
    *(char *)(puVar1 + 1) = (char)param_2;
    puVar1[2] = param_5;
    puVar1[3] = param_6;
    puVar1[4] = param_7;
    puVar1[5] = param_8;
    uVar2 = FUN_0c4cde84(param_1);
    puVar1[6] = uVar2;
    uVar2 = FUN_0c4f81a4(param_1);
    puVar1[7] = uVar2;
    if (param_2 == 1) {
      uVar2 = FUN_0c4f8010(uVar2,param_1);
      puVar1[7] = uVar2;
    }
    uVar2 = FUN_0c4d3774(param_1);
    puVar1[8] = uVar2;
  }
  return puVar1;
}


