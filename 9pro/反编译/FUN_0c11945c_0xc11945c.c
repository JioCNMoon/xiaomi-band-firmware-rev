// FUN_0c11945c @ 0xc11945c  (thumb)

void FUN_0c11945c(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *extraout_r1;
  char *extraout_r1_00;
  int extraout_r1_01;
  char cStack_bc;
  char cStack_bb;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  byte bStack_b0;
  
  cVar1 = cRam200bc688;
  switch(param_1) {
  case 0x80:
    cStack_bc = *param_2;
    if (cStack_bc != '\0') {
      FUN_0c115184();
      uRam200bc691 = 2;
      cStack_bc = *extraout_r1;
      if (cRam200bc665 == '\x02') {
        uVar3 = 0x2c;
      }
      else if (cRam200bc665 == '\x03') {
        uVar3 = 0x2d;
      }
      else {
        if (cRam200bc665 != '\x01') {
          cRam200bc665 = 7;
          uRam200bc691 = 2;
          return;
        }
        cStack_bb = extraout_r1[1];
        if (cStack_bc == -0x4e) {
          uStack_b8 = 0;
          uStack_b4 = 0;
          bStack_b0 = 8;
        }
        else {
          uRam200bc698 = *(undefined4 *)(extraout_r1 + 8);
          uRam200bc694 = *(undefined4 *)(extraout_r1 + 4);
          bStack_b0 = extraout_r1[0xc];
          uStack_b8 = uRam200bc694;
          uStack_b4 = uRam200bc698;
        }
        uVar3 = 0x2e;
      }
      media_data_write_manage_file(uVar3,&cStack_bc);
      cRam200bc665 = 7;
      return;
    }
    uRam200bc691 = 1;
    cStack_bb = param_2[1];
    uRam200bc698 = *(undefined4 *)(param_2 + 8);
    uRam200bc694 = *(undefined4 *)(param_2 + 4);
    bStack_b0 = param_2[0xc];
    if ((int)((uint)bStack_b0 << 0x1f) < 0) {
      bRam200bc6ac = bRam200bc6ac | 0x44;
    }
    else {
      bRam200bc6ac = bRam200bc6ac & 0xfb | 0x40;
    }
    uStack_b8 = uRam200bc694;
    uStack_b4 = uRam200bc698;
    if (cRam200bc665 == '\x02') {
      FUN_0c115f5c();
      uRam200bc6a0 = 0;
      if (cVar1 == '\x04') {
        iVar2 = draw_notifications_message_item();
        cStack_bc = (char)iVar2;
        if (iVar2 == 0) {
          return;
        }
      }
      else {
        cStack_bc = '\x03';
      }
      FUN_0c115184();
      goto LAB_0c1194ea;
    }
    if (cRam200bc665 == '\x03') {
      iVar2 = FUN_0c115cc4();
      cStack_bc = (char)iVar2;
      if (iVar2 == 0) {
        return;
      }
      FUN_0c115184();
      goto LAB_0c119512;
    }
    cRam200bc665 = '\a';
    uVar3 = FUN_0c115184(0x2e);
    break;
  case 0x81:
    uRam200bc698 = *(undefined4 *)(param_2 + 8);
    iRam200bc69c = FUN_0c071170();
    if (iRam200bc69c == 0) {
      *param_2 = '\x03';
      return;
    }
    return;
  case 0x82:
    if (cRam200bc665 != '\x02') {
      media_data_write_song_file(param_2);
      return;
    }
    FUN_0c115528();
    return;
  case 0x83:
    if (cRam200bc665 == '\x02') {
      FUN_0c115528();
      cStack_bc = FUN_0c119280(iRam200bc69c,uRam200bc698);
      uStack_b4 = iRam200bc69c;
      uStack_b8 = uRam200bc698;
    }
    else {
      media_data_write_song_file(param_2);
      cStack_bc = '\0';
    }
    FUN_0c115184();
    cRam200bc665 = 7;
    media_data_write_manage_file(0x2c,&cStack_bc);
    FUN_0c115f5c();
    return;
  case 0x84:
    if (cRam200bc665 == '\x02') {
      FUN_0c115f5c();
    }
    FUN_0c115184();
    cRam200bc665 = '\a';
    cStack_bc = *param_2;
LAB_0c1194ea:
    uVar3 = 0x2c;
    break;
  case 0x85:
  case 0x86:
    if (cRam200bc665 == '\x03') {
      uRam200bc698 = uRam200bc6a8;
    }
    if (param_1 == 0x85) {
      cStack_bc = '\0';
    }
    else {
      cStack_bc = '\x03';
    }
    FUN_0c115184();
    *(undefined1 *)(extraout_r1_01 + 1) = 7;
LAB_0c119512:
    uVar3 = 0x2d;
    break;
  default:
    goto LAB_0c1194fa;
  case 0x8b:
    FUN_0c115184();
    uVar3 = 0x10;
    cRam200bc665 = '\a';
    uRam200bc698 = *(undefined4 *)(extraout_r1_00 + 8);
    uRam200bc694 = *(undefined4 *)(extraout_r1_00 + 4);
    cStack_bc = *extraout_r1_00;
    if (cStack_bc != '\0') {
      cStack_bc = '\x03';
    }
  }
  media_data_write_manage_file(uVar3,&cStack_bc);
LAB_0c1194fa:
  return;
}


