// FUN_0c116b18 @ 0xc116b18  (thumb)

void FUN_0c116b18(int param_1)

{
  char *pcVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined8 uVar5;
  char acStack_18 [2];
  ushort uStack_16;
  undefined1 uStack_14;
  
  uVar5 = FUN_0c116488(*(undefined1 *)(*(int *)(param_1 + 8) + 1));
  pcVar1 = (char *)((ulonglong)uVar5 >> 0x20);
  iVar4 = (int)uVar5;
  if (iVar4 == 0) {
    return;
  }
  if (*pcVar1 == '\0') {
    if (pcVar1[2] == '\x01') {
      if (*(char *)(iVar4 + 0x19) != '\x02') {
        *(undefined1 *)(iVar4 + 0x19) = 0;
      }
      goto LAB_0c116b3a;
    }
    if (*(char *)(iVar4 + 0x19) == '\x02') goto LAB_0c116b3a;
    uVar3 = 1;
  }
  else {
    if (pcVar1[2] != '\x01') goto LAB_0c116b3a;
    uVar3 = 2;
  }
  *(undefined1 *)(iVar4 + 0x19) = uVar3;
LAB_0c116b3a:
  if ((int)((uint)*(byte *)(iVar4 + 0x2f) << 0x1a) < 0) {
    if (*(char *)(iVar4 + 0x10) != '\x02') {
      *(byte *)(iVar4 + 0x2f) = *(byte *)(iVar4 + 0x2f) & 0xdf;
      iVar4 = 0x200bc0ac;
      for (uVar2 = 0; uVar2 < bRam200bc1ef; uVar2 = uVar2 + 1) {
        if (((int)((uint)*(byte *)(iVar4 + 0x2f) << 0x1a) < 0) &&
           (*(char *)(iVar4 + 0x1c) != '\x01')) goto LAB_0c116b72;
        iVar4 = iVar4 + 0x3c;
      }
      if ((int)((uint)bRam200bc1f1 << 0x1b) < 0) {
        filter_activity_widgets(0);
      }
      uRam200bc1ec = 1;
    }
  }
  else {
    acStack_18[0] = *pcVar1;
    uStack_16 = (byte)pcVar1[1] | 0x400;
    uStack_14 = *(undefined1 *)(iVar4 + 0x19);
    FUN_0c114fe4(*(undefined4 *)(iVar4 + 0x14),3,acStack_18);
  }
LAB_0c116b72:
  if ((cRam200bc940 == ' ') && (pcRam200bc1e8 != (code *)0x0)) {
    (*pcRam200bc1e8)(3);
  }
  return;
}


