// FUN_0c26075c @ 0xc26075c  (thumb)

void FUN_0c26075c(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined4 uStack_34;
  
  pcVar6 = *(char **)(param_1 + 0x18);
  if (*pcVar6 != '\0') {
    return;
  }
  bVar1 = pcVar6[4];
  if ((bVar1 & 2) == 0) {
    if (bRam200cd848 != '\x01') goto LAB_0c2607e0;
    iVar4 = FUN_0c260674();
    if (iVar4 != 0) {
      bt_event_setupwizard_status_update(0x28,bVar1 & 2,1);
      uVar2 = FUN_0c2606ac(2);
      uVar7 = FUN_0c2606ac(3);
      uVar5 = FUN_0c2606ac(0xc);
      uVar3 = FUN_0c2606ac(1);
      FUN_0c25dfc4(uVar5,(int)((ulonglong)uVar7 >> 0x20),uVar2,uStack_34,uVar7,uVar3);
    }
  }
  else if (bRam200cd848 != '\0') goto LAB_0c2607e0;
  FUN_0c2694b8();
  bg_img_opa(0xf0019,0);
LAB_0c2607e0:
  bRam200cd848 = (byte)(((uint)(byte)pcVar6[4] << 0x1e) >> 0x1f);
  return;
}


