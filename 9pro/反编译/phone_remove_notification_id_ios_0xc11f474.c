// phone_remove_notification_id_ios @ 0xc11f474  (thumb)

void phone_remove_notification_id_ios(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = iRam200bcd7c;
  if (iRam200bcd7c != 0) {
    if (*(int *)(iRam200bcd7c + 0x38) != 0) {
      *(undefined1 *)(iRam200bcd7c + 8) = 0;
    }
    FUN_0c110ddc(iVar2 + 0x44);
    iVar2 = iRam200bcd7c;
    *(undefined4 *)(iRam200bcd7c + 0x44) = 0;
    FUN_0c110ddc(iVar2 + 0x48);
    iVar2 = iRam200bcd7c;
    *(undefined4 *)(iRam200bcd7c + 0x48) = 0;
    FUN_0c110ddc(iVar2 + 0x4c);
    iVar2 = iRam200bcd7c;
    *(undefined4 *)(iRam200bcd7c + 0x4c) = 0;
    FUN_0c110ddc(iVar2 + 0x54);
    iVar2 = iRam200bcd7c;
    *(undefined4 *)(iRam200bcd7c + 0x54) = 0;
    FUN_0c110ddc(iVar2 + 0x58);
    piVar1 = (int *)(iRam200bcd7c + 0x38);
    *(undefined4 *)(iRam200bcd7c + 0x58) = 0;
    if (*piVar1 != 0) {
      func_0x0c2fdba4();
    }
    *(undefined4 *)(iRam200bcd7c + 0x38) = 0;
    func_0x0c07bbb2();
    iRam200bcd7c = 0;
  }
  return;
}


