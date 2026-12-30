// media_control_process_center_widget @ 0xc11685c  (thumb)

undefined4 media_control_process_center_widget(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  char cVar5;
  char *pcVar6;
  undefined1 auStack_21 [5];
  
  auStack_21[0] = 0;
  if (*(char *)(param_1 + 8) != '\0') {
    uVar2 = (uint)uRam200bbe96;
    if ((int)(uVar2 << 0x1f) < 0) {
      uRam200bbe96 = uRam200bbe96 & 0xfffe;
      if (cRam200bbe98 == '\0') {
        if ((int)(uVar2 << 0x1a) < 0) {
          uRam200bbe96 = uRam200bbe96 | 4;
        }
      }
      else {
        uRam200bbe96 = uRam200bbe96 | 4;
        FUN_0c1161e8(6,auStack_21);
        if ((uRam200bbe96 & 0x60) == 0) {
          uRam200bbe96 = uRam200bbe96 & 0xfffb;
        }
      }
    }
    media_volume_destroy(0x200bbe54,0x119,1000);
  }
  iVar3 = 0x200a191c;
  uRam200bc664 = 0;
  uRam200a1942 = 0;
  uRam200bc1e4 = 0;
  cVar5 = '\x05';
  FUN_0c11665c();
  uRam200a1964 = *(undefined1 *)(param_1 + 8);
  bVar1 = true;
  pcVar6 = (char *)0x200a193d;
  do {
    pcVar6 = pcVar6 + 1;
    if (*pcVar6 != '\0') {
      pcVar4 = *(code **)(*(int *)(iVar3 + 0xc) + 8);
      if (pcVar4 == (code *)0x0) {
        *pcVar6 = '\0';
        FUN_0c11665c();
        bVar1 = false;
      }
      else {
        (*pcVar4)();
        bVar1 = false;
      }
    }
    cVar5 = cVar5 + -1;
    iVar3 = iVar3 + 4;
  } while (cVar5 != '\0');
  if ((bVar1) && (cRam200a193d != '\0')) {
    (**(code **)(iRam200a1924 + 8))();
  }
  return 1;
}


