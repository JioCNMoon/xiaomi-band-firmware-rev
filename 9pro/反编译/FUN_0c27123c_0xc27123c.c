// FUN_0c27123c @ 0xc27123c  (thumb)

void FUN_0c27123c(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  if (param_4 == (undefined4 *)0x0) {
    uVar2 = 1;
  }
  else {
    uVar2 = 2;
  }
  uVar4 = 0;
  do {
    uVar1 = FUN_0c268ed0(param_1);
    FUN_0c1baf58(uVar1,0x144,0x50);
    FUN_0c1bafe2(uVar1,2,0,param_2);
    puVar3 = param_3;
    if (uVar4 != 0) {
      puVar3 = param_4;
    }
    param_2 = (int)(short)((short)param_2 + 0x58);
    if (puVar3[3] != 0) {
      FUN_0c3bdb30(uVar1,puVar3[3] | 0xff000000);
    }
    FUN_0c3bdb78(uVar1,0x2c64bb12,*puVar3);
    close_sync_timer(uVar1,puVar3[1],4,puVar3[2]);
    uVar4 = uVar4 + 1;
  } while ((uVar4 & 0xff) < uVar2);
  return;
}


