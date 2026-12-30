// FUN_0c116b90 @ 0xc116b90  (thumb)

void FUN_0c116b90(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(undefined1 *)(param_1 + 0x19) = 1;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x2f) << 0x1a) < 0) {
    if (*(char *)(param_1 + 0x10) != '\x02') {
      *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) & 0xdf;
      iVar3 = 0x200bc0ac;
      for (uVar2 = 0; uVar2 < bRam200bc1ef; uVar2 = uVar2 + 1) {
        if (((int)((uint)*(byte *)(iVar3 + 0x2f) << 0x1a) < 0) &&
           (*(char *)(iVar3 + 0x1c) != '\x01')) goto LAB_0c116b72;
        iVar3 = iVar3 + 0x3c;
      }
      if ((int)((uint)bRam200bc1f1 << 0x1b) < 0) {
        filter_activity_widgets(0);
      }
      uRam200bc1ec = 1;
    }
  }
  else {
    *unaff_r7 = *param_2;
    *(ushort *)(unaff_r7 + 2) = (byte)param_2[1] | 0x400;
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    unaff_r7[4] = *(undefined1 *)(param_1 + 0x19);
    FUN_0c114fe4(uVar1,3);
  }
LAB_0c116b72:
  if ((cRam200bc940 == ' ') && (pcRam200bc1e8 != (code *)0x0)) {
    (*pcRam200bc1e8)(3);
  }
  return;
}


