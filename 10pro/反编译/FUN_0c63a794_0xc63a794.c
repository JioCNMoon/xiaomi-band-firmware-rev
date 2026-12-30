// FUN_0c63a794 @ 0xc63a794  (thumb)

void FUN_0c63a794(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  undefined1 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 **ppuStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iStack_40 = func_0x0c4c85b0(param_2);
  uStack_28 = 2;
  uStack_48 = 2;
  if (param_3 != 0) {
    uStack_28 = 3;
  }
  uStack_4f = (undefined1)param_4;
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  iStack_40 = iStack_40 + 1;
  ppuStack_2c = &puStack_4c;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_50 = (undefined1)iStack_40;
  uStack_1c = 0;
  puStack_4c = &uStack_50;
  uStack_44 = param_2;
  uStack_38 = param_4;
  iStack_3c = param_3;
  do {
    puVar3 = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    while( true ) {
      puVar2 = (undefined4 *)puVar3[1];
      iVar1 = Gch(puVar3 + 3,param_2,4);
      if ((iVar1 == 0) && (iVar1 = truncate(*puVar3,&uStack_34,0), iVar1 < 0)) break;
      puVar3 = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
    }
    iVar1 = puVar3[1];
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = puVar3[2];
      iVar1 = puVar3[1];
    }
    *(int *)puVar3[2] = iVar1;
    FUN_0c10f680(*(undefined4 *)(param_1 + 8),2,*puVar3,0);
    FUN_0c0f9e48(*puVar3);
    aod_alarm_cb(puVar3);
  } while( true );
}


