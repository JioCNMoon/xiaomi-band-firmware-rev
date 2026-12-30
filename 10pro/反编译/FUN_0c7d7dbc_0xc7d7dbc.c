// FUN_0c7d7dbc @ 0xc7d7dbc  (thumb)

int FUN_0c7d7dbc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  
  if (((param_2 != 0) && (param_1 != 0)) && (iVar1 = FUN_0c1306b4(param_2), iVar1 != 0)) {
    iVar2 = FUN_0c13083c(iVar1,0x2cb5ad50);
    if (iVar2 != 0) {
      iVar2 = iVar1 + 0xb;
      puVar3 = (undefined1 *)FUN_0c130bb0(iVar2,0x2f);
      puVar6 = puVar3;
      if (puVar3 != (undefined1 *)0x0) {
        puVar6 = puVar3 + 1;
        *puVar3 = 0;
      }
      iVar4 = FUN_0c130c48(0x2cb37850,iVar2,5);
      if ((((iVar4 == 0) || (iVar4 = FUN_0c130c48(0x2cb85ac4,iVar2,4), iVar4 == 0)) ||
          (iVar4 = FUN_0c130c48(0x2cb5ad5c,iVar2,4), iVar4 == 0)) ||
         ((((*(char *)(iVar1 + 0xb) == 't' && (*(char *)(iVar1 + 0xc) == 'm')) &&
           (*(char *)(iVar1 + 0xd) == 'p')) ||
          (iVar4 = FUN_0c130c48(0x2cbae980,iVar2,6), iVar4 == 0)))) {
        iVar4 = async_complete_screen_state_change(0x100,1);
        iVar5 = func_0x0c4c9518(iVar2,0x2cb744e4);
        if (iVar5 == 0) {
          FUN_0c12a8bc(iVar4,0x100,0x2cb5ad64,iVar2);
        }
        else {
          iVar5 = func_0x0c4c9518(iVar2,0x2cbae980);
          if (iVar5 == 0) {
            FUN_0c12a8bc(iVar4,0x100,0x2cb5ad70,iVar2,0x2cb8a020);
          }
          else {
            FUN_0c12a8bc(iVar4,0x100,0x2cb5ad70,iVar2,param_1);
          }
        }
        if (puVar6 != (undefined1 *)0x0) {
          iVar2 = func_0x0c4c85b0(iVar4);
          *(undefined1 *)(iVar4 + iVar2) = 0x2f;
          func_0x0c4c7f10(iVar4 + iVar2 + 1,puVar6);
        }
        aod_alarm_cb(iVar1);
        return iVar4;
      }
    }
    aod_alarm_cb(iVar1);
  }
  return 0;
}


