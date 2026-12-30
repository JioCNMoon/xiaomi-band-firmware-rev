// FUN_0c14d620 @ 0xc14d620  (thumb)

int FUN_0c14d620(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (param_4 == -1) {
    if (*(short *)(param_3 + 6) == 0x29) {
      uVar3 = algo_sleep_status_change_cb(param_1,&uStack_20,param_3,0xffffffff,100);
      puVar1 = (undefined4 *)uVar3;
      if (puVar1 != (undefined4 *)0x0) {
        if (iStack_1c == 3) {
          iVar2 = FUN_0c14d620(param_1,(int)((ulonglong)uVar3 >> 0x20),*puVar1,puVar1[1]);
          return iVar2;
        }
        uVar3 = sports_stats_stop(param_1,puVar1[3],uStack_20,iStack_1c,puVar1[2],puVar1[3],1,puVar1
                                 );
        iVar2 = (int)((ulonglong)uVar3 >> 0x20);
        if (iVar2 != 6) {
          uVar3 = FUN_0c152500(param_1,iVar2,(int)uVar3,iVar2);
          if ((int)uVar3 == 0) {
            return 0;
          }
          iVar2 = FUN_0c14d2dc(param_1,(int)((ulonglong)uVar3 >> 0x20),*puVar1,puVar1[1]);
          if (iVar2 < 0) {
            return iVar2;
          }
          if (iVar2 == 0) {
            return (int)uVar3;
          }
          FUN_0c14d222(param_1,0x2c65dfce);
        }
      }
      iVar2 = -1;
    }
    else {
      iVar2 = 1;
      *(byte *)(param_3 + 5) = *(byte *)(param_3 + 5) & 0xfe;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}


