//  @ 0xc1c0bcc  (thumb)

void FUN_0c1c0bcc(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  if (cRam200a1cc5 == '\0') {
    return;
  }
  FUN_0c1bb38a();
  iVar1 = draw_reminder_delay(param_3,4);
  iVar2 = draw_reminder_delay(param_3,2);
  iVar3 = draw_reminder_delay(param_3,1);
  iVar4 = draw_reminder_delay(param_3,0x10);
  param_2 = param_2 & 0xff0000;
  if (iVar1 != 0) {
    if ((((param_2 != 0xf0000) && (param_2 != 0)) &&
        (iVar5 = FUN_0c1ba65a(param_1,0), iVar5 != 0x27d1)) &&
       (iVar5 = FUN_0c1ba64c(param_1,0), iVar5 != 0x27d1)) goto LAB_0c1c0c9c;
    FUN_0c1c0ad4(param_1,0x2c,0);
    FUN_0c1baf98(param_1);
  }
  if ((param_2 == 0xf0000) || (param_2 == 0)) {
    if (((param_3 == 0xffff) || (iVar1 != 0)) && ((param_1 != 0 && (*(int *)(param_1 + 4) != 0)))) {
      FUN_0c1baf98();
    }
    if (((param_2 == 0xf0000) || (param_2 == 0)) && (iVar4 != 0)) {
      iVar4 = FUN_0c1bae4e(param_1,0);
      if ((iVar4 == 0) && (iVar4 = FUN_0c1bae40(param_1,0), iVar4 == 0x100)) {
        iVar4 = FUN_0c1ba6c8(param_1,0);
        if (iVar4 == 0xff) {
          uVar6 = FUN_0c1ba82c(param_1,0);
          if (uVar6 != 0) {
            uVar6 = 1;
          }
        }
        else {
          uVar6 = 1;
        }
      }
      else {
        uVar6 = 2;
      }
      iVar4 = *(int *)(param_1 + 8);
      if (iVar4 == 0) {
        if (uVar6 == 0) goto LAB_0c1c0c9c;
        on_create(param_1);
        iVar4 = *(int *)(param_1 + 8);
      }
      *(byte *)(iVar4 + 0x1a) = *(byte *)(iVar4 + 0x1a) & 0x3f | (byte)((uVar6 & 3) << 6);
    }
  }
LAB_0c1c0c9c:
  if ((param_3 == 0xffff) || (iVar2 != 0)) {
    page_set_shown_state(param_1);
  }
  FUN_0c1bb38a(param_1);
  if (((param_3 == 0xffff) || ((iVar3 != 0 && ((iVar2 != 0 || (iVar1 != 0)))))) &&
     (param_2 != 0x10000)) {
    connect_device_cb(param_1);
  }
  return;
}


