// media_protocol_remove_songowner @ 0xc11cea0  (thumb)

void media_protocol_remove_songowner(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  pcVar4 = *(code **)(param_4 + 0x34);
  *(char *)(unaff_r7 + 4) = (char)unaff_r4;
  if (param_3 < 2) {
    iVar1 = (*pcVar4)();
    if ((iVar1 == 1) && (unaff_r4 == 1)) {
      if (3 < *(byte *)(unaff_r6 + 0x130)) {
        pcVar4 = *(code **)(unaff_r6 + 0xa8);
        *(char *)(unaff_r7 + 4) = (char)unaff_r4;
        (*pcVar4)(10,unaff_r7 + 4);
      }
    }
    else {
      FUN_0c1174d2(0x200bc8f8);
      *(undefined1 *)(unaff_r6 + 0x1f8) = *(undefined1 *)(unaff_r5 + 2);
      if (cRam200bc940 == '\x10') {
        uVar2 = 0x10;
      }
      else {
        uVar2 = 0x20;
      }
      func_0x0c476320(uVar2);
    }
  }
  else {
    uRam200bcd56 = 1;
    iVar1 = (*pcVar4)();
    if (iVar1 == 1) {
      uRam200bbe98 = 0;
    }
    else {
      iVar1 = lvx_notification_remove_all_normal_message(0);
      if (iVar1 != 0) {
        while (iVar3 = fetch_scene_list(iVar1 + 0x10), iVar3 != 0) {
          FUN_0c10e620();
        }
        while (iVar3 = fetch_scene_list(iVar1 + 4), iVar3 != 0) {
          FUN_0c10e620();
        }
      }
      FUN_0c117ef8();
    }
  }
  return;
}


