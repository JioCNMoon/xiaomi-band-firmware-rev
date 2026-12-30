// FUN_0c462cfc @ 0xc462cfc  (thumb)

void FUN_0c462cfc(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_r5;
  undefined4 *puVar4;
  undefined4 *unaff_r7;
  undefined4 *unaff_r9;
  undefined1 *unaff_r10;
  int unaff_r11;
  
  *(undefined4 *)(unaff_r11 + param_4) = param_1;
  *(undefined1 *)(param_4 + unaff_r11 + 4) = param_3;
  uVar1 = func_0x0c4c8d58();
  func_0x0c4c7fa0();
  func_0x0c4c81b8(uVar1,0x3a);
  func_0x0c4c9188(uVar1,9,0);
  uVar1 = FUN_0c99fb18();
  func_0x0c4c8de8(*unaff_r7);
  aod_alarm_cb();
  *unaff_r9 = uVar1;
  uVar2 = FUN_0c1306b4(*unaff_r5);
  uVar1 = uRam20125700;
  puVar4 = (undefined4 *)unaff_r7[1];
  *(undefined1 *)(unaff_r9 + 2) = 1;
  *puVar4 = unaff_r9;
  unaff_r9[1] = uVar2;
  iVar3 = FUN_0c2212ac(uVar1,puVar4,&UNK_0c522935,&UNK_0c523025);
  if (iVar3 == 0) {
    if (*unaff_r5 != 0) {
      aod_alarm_cb();
      *unaff_r5 = 0;
      return;
    }
  }
  else {
    aod_alarm_cb(unaff_r9[1]);
    unaff_r9[1] = 0;
    FUN_0c99fb74(*unaff_r9);
    aod_alarm_cb();
    FUN_0c130d20(6,0x2cb9c860,0x2cb9d7e0,0x2cd21510);
    aod_alarm_cb(unaff_r7[1]);
    *unaff_r10 = 0;
  }
  return;
}


