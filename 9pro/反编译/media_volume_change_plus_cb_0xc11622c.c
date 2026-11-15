// media_volume_change_plus_cb @ 0xc11622c  (thumb)

void media_volume_change_plus_cb(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_4;
  switch(param_1) {
  case 0x4000:
    iVar2 = 1;
    break;
  default:
    goto LAB_0c116280;
  case 0x4002:
    iVar2 = 2;
    break;
  case 0x4003:
    iVar2 = 4;
    break;
  case 0x4004:
    iVar2 = 5;
    break;
  case 0x4005:
    if (*(char *)(param_2 + 2) == '\0') {
      iVar2 = 7;
      uVar1 = 0;
    }
    else {
      uVar1 = (uint)*(byte *)(param_2 + 1);
      if ((uVar1 == 0) || (uVar1 == 3)) {
        uRam200bc879 = 1;
        param_3 = 0x200bbe4c;
        uVar1 = uRam200bbe4c & 0xfffff7ff;
        uRam200bbe4c = uVar1;
      }
      iVar2 = 8;
    }
  }
  on_destroy(iVar2,param_2,param_3,uVar1,param_4);
  if ((((iVar2 - 7U < 2) && (cRam200bcd44 != '\0')) && (*(char *)(param_2 + 1) == '\0')) &&
     ((cRam200bbe98 != '\x04' || (iVar2 != 7)))) {
    button_event_cb(2);
    if (iRam200bcd40 != 2) {
      iRam200bcd40 = 0;
    }
    cRam200bcd44 = '\0';
  }
LAB_0c116280:
  return;
}


