// FUN_0c56ba40 @ 0xc56ba40  (thumb)

void FUN_0c56ba40(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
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
      FUN_0c130d20(6,0x2cbda3a8,0x2cbda3a0,0x2cd37c0c);
    }
    return;
  }
  FUN_0c130d20(3,0x2cbda374,0x2cb8629c,0x2cd37c0c);
  return;
}


