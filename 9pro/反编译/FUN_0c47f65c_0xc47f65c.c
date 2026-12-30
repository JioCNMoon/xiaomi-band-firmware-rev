// FUN_0c47f65c @ 0xc47f65c  (thumb)

void FUN_0c47f65c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  int iStack_490;
  undefined1 auStack_48c [12];
  undefined1 auStack_480 [12];
  undefined1 auStack_474 [68];
  undefined1 auStack_430 [516];
  undefined1 auStack_22c [520];
  
  iVar1 = CURL_SSLVERSION_TLSv1_2
                    (param_2,0x2c79d2fe,auStack_48c,auStack_430,&uStack_49c,auStack_480,auStack_22c,
                     &uStack_498,auStack_474,&iStack_490,&uStack_494);
  if (iVar1 == 9) {
    uVar3 = FUN_0c133710(auStack_474);
    iVar1 = focus_systray_event_cb(auStack_480);
    iVar2 = focus_systray_event_cb(auStack_48c);
    if ((iVar2 != 0) && (iVar1 != 0)) {
      iVar1 = FUN_0c12c5f4(auStack_430,auStack_22c,iVar2,iVar1,uStack_49c,uStack_498);
      if (iVar1 != 0) {
        *(undefined8 *)(iVar1 + 0x10) = uVar3;
        *(undefined4 *)(iVar1 + 0x1c) = uStack_494;
        if (iStack_490 != 0) {
          iStack_490 = 1;
        }
        *(char *)(iVar1 + 0x18) = (char)iStack_490;
        draw_ring(param_1 + 4,*(undefined4 *)(param_1 + 8),iVar1,iVar1 + 0x20);
      }
    }
  }
  return;
}


