// FUN_0c14d2dc @ 0xc14d2dc  (thumb)

uint FUN_0c14d2dc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (param_4 == -1) {
    if (*(short *)(param_3 + 6) == 0x29) {
      uVar4 = algo_sleep_status_change_cb(param_1,&uStack_20,param_3,0xffffffff,99);
      puVar1 = (undefined4 *)uVar4;
      if (puVar1 != (undefined4 *)0x0) {
        if (iStack_1c == 3) {
          uVar2 = FUN_0c14d2dc(param_1,(int)((ulonglong)uVar4 >> 0x20),*puVar1,puVar1[1]);
          return uVar2;
        }
        uVar4 = sports_stats_stop(param_1,puVar1[3],uStack_20,iStack_1c,puVar1[2],puVar1[3],1,puVar1
                                 );
        iVar3 = (int)((ulonglong)uVar4 >> 0x20);
        if (iVar3 != 6) {
          uVar4 = FUN_0c152500(param_1,iVar3,(int)uVar4,iVar3);
          uVar2 = FUN_0c14d2dc(param_1,(int)((ulonglong)uVar4 >> 0x20),*puVar1,puVar1[1]);
          if ((int)uVar2 < 0) {
            return uVar2;
          }
          if ((uint)uVar4 == uVar2) {
            return uVar2;
          }
          FUN_0c14d222(param_1,0x2c65df48);
        }
      }
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = *(byte *)(param_3 + 5) & 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


