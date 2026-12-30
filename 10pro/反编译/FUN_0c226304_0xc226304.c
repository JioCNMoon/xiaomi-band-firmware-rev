// FUN_0c226304 @ 0xc226304  (thumb)

int FUN_0c226304(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar3 = -0x16;
    puVar1 = (undefined4 *)0x0;
  }
  else if (param_2 == 0) {
    iVar3 = -0x16;
    puVar1 = (undefined4 *)0x0;
  }
  else if (param_3 == 0) {
    iVar3 = FUN_0c2dc1e4(*param_1,param_2,0xffffffff,param_4,param_4);
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)async_complete_screen_state_change(0x6c,1);
    if (puVar1 == (undefined4 *)0x0) {
      iVar3 = -0xc;
    }
    else {
      puVar1[2] = param_4;
      puVar1[3] = param_2;
      puVar1[6] = param_3;
      puVar1[7] = param_1;
      uVar2 = param_1[1];
      *puVar1 = 2;
      iVar3 = FUN_0c2212ac(uVar2,puVar1 + 8,&UNK_0c2e6089,&UNK_0c2e5cd9);
      if (iVar3 == 0) {
        puVar4 = (undefined4 *)param_1[3];
        puVar1[0x19] = param_1 + 2;
        puVar1[0x1a] = puVar4;
        *puVar4 = puVar1 + 0x19;
        param_1[3] = puVar1 + 0x19;
        return 0;
      }
    }
  }
  aod_alarm_cb(puVar1);
  return iVar3;
}


