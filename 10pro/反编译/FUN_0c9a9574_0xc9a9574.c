// FUN_0c9a9574 @ 0xc9a9574  (thumb)

int * FUN_0c9a9574(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)screen_init(0x28);
  if (piVar1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cb99c54,0x2ccabe44,0x2cdbac10,param_4);
  }
  else {
    iVar2 = screen_init(param_2 * param_1 + 100);
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      return piVar1;
    }
    FUN_0c130d20(3,0x2cb99c54,0x2ccabe44,0x2cdbac10,param_4);
    aod_alarm_cb(piVar1);
  }
  return (int *)0x0;
}


