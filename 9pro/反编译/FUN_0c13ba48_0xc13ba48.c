// FUN_0c13ba48 @ 0xc13ba48  (thumb)

undefined4
FUN_0c13ba48(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = 0;
  uStack_1c = 0;
  if ((param_2[2] == 0) ||
     (iVar1 = alarm_daily_light_sleep_handler(*(undefined4 *)(param_3 + 0xc),param_2[2],&uStack_20),
     iVar1 != 0)) {
    if (param_5 != '\0') {
      FUN_0c1386ec(param_1,0x2c65750c,*param_2);
    }
  }
  else {
    if (param_5 != '\0') {
      FUN_0c1386ec(param_1,0x2c6574fa,*param_2);
    }
    FUN_0c1386ec(param_1,0x2c6af0c5,uStack_20,uStack_1c);
  }
  return 1;
}


