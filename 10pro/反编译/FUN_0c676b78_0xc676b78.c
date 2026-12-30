// FUN_0c676b78 @ 0xc676b78  (thumb)

undefined4 * FUN_0c676b78(undefined4 *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cc19eac,0x2cd52a28,0x2cbee8b0);
  }
  else {
    if (param_3 != 0) {
      aod_alarm_cb(param_3);
    }
    iVar1 = FUN_0c5b149c(param_2,0);
    if (iVar1 != 0) {
      uVar2 = func_0x0c4c85b0(param_2);
      uVar2 = uVar2 >> 1;
      *param_4 = uVar2 + 7;
      puVar3 = (undefined4 *)async_complete_screen_state_change();
      if (puVar3 == (undefined4 *)0x0) {
        FUN_0c130d20(3,0x2cc19eac,0x2cd52a28,0x2cc1ae6c);
      }
      else {
        FUN_0c130d20(6,0x2cc1ae78,0x2cd52a28,4,uVar2,*param_4);
        uVar4 = *param_1;
        *(char *)((int)puVar3 + 6) = (char)uVar2;
        *(undefined1 *)((int)puVar3 + 5) = 0x4f;
        *puVar3 = uVar4;
        *(char *)(puVar3 + 1) = (char)uVar2 + '\x02';
        func_0x0c4c8db0((int)puVar3 + 7,iVar1,uVar2);
        FUN_0c674cf8(puVar3,(short)*param_4);
      }
      aod_alarm_cb(iVar1);
      return puVar3;
    }
    FUN_0c130d20(3,0x2cc19eac,0x2cd52a28,0x2cc1ae64);
  }
  return (undefined4 *)0x0;
}


