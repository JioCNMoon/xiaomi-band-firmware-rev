// FUN_0c56b304 @ 0xc56b304  (thumb)

void FUN_0c56b304(void)

{
  undefined4 in_r3;
  int iVar1;
  
  FUN_0c130d20(6,0x2cb94c94,0x2cbda5b4,0x2cd37c40,in_r3);
  if (cRam2011d108 == '\0') {
    FUN_0c31ba0c();
  }
  cRam2011d108 = 0;
  if (iRam2011d110 != 0) {
    iVar1 = iRam2011d110;
    if (*(int *)(iRam2011d110 + 4) != 0) {
      func_0x0c4c8c08();
      iVar1 = iRam2011d110;
      *(undefined4 *)(iRam2011d110 + 4) = 0;
    }
    if (*(int *)(iVar1 + 0x38) != 0) {
      func_0x0c4c8c08();
      iVar1 = iRam2011d110;
      *(undefined4 *)(iRam2011d110 + 0x38) = 0;
    }
    aod_alarm_cb(iVar1);
    iRam2011d110 = 0;
  }
  if (iRam2011d114 != 0) {
    aod_alarm_cb();
    iRam2011d114 = 0;
  }
  if (-1 < iRam200dacfc) {
    iRam200dacfc = -1;
  }
  if (-1 < iRam200dad00) {
    iRam200dad00 = -1;
  }
  uRam2011d104 = 0;
  luaopen_navigator();
  if (iRam2011d100 != 0) {
    FUN_0c9ae908();
    iRam2011d100 = 0;
  }
  if (iRam2011d0fc != 0) {
    FUN_0c98151c();
    iRam2011d0fc = 0;
  }
  SeApi_Set_DefaulCard_lower_layer(0x2cbda5b4);
  onRefreshWidget();
  return;
}


