// FUN_0c462ccc @ 0xc462ccc  (thumb)

void FUN_0c462ccc(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *unaff_r5;
  undefined4 *puVar6;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined1 *unaff_r10;
  int unaff_r11;
  
  FUN_0c12a8bc(param_1,param_2,0x2cb4c494);
  pcVar5 = (char *)(unaff_r7 + 0x49);
  do {
    pcVar5 = pcVar5 + 1;
    if (*pcVar5 == '.') {
      *pcVar5 = '_';
    }
  } while ((char *)((int)unaff_r7 + 0x207) != pcVar5);
  iVar2 = func_0x0c4c85b0();
  uVar1 = *(undefined1 *)(unaff_r8 + 1);
  *(undefined4 *)(unaff_r11 + iVar2) = *unaff_r8;
  *(undefined1 *)(iVar2 + unaff_r11 + 4) = uVar1;
  uVar3 = func_0x0c4c8d58();
  func_0x0c4c7fa0();
  func_0x0c4c81b8(uVar3,0x3a);
  func_0x0c4c9188(uVar3,9,0);
  uVar3 = FUN_0c99fb18();
  func_0x0c4c8de8(*unaff_r7);
  aod_alarm_cb();
  *unaff_r9 = uVar3;
  uVar4 = FUN_0c1306b4(*unaff_r5);
  uVar3 = uRam20125700;
  puVar6 = (undefined4 *)unaff_r7[1];
  *(undefined1 *)(unaff_r9 + 2) = 1;
  *puVar6 = unaff_r9;
  unaff_r9[1] = uVar4;
  iVar2 = FUN_0c2212ac(uVar3,puVar6,&UNK_0c522935,&UNK_0c523025);
  if (iVar2 == 0) {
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


