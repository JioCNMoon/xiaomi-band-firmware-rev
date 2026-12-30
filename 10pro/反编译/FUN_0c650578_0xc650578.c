// FUN_0c650578 @ 0xc650578  (thumb)

void FUN_0c650578(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  byte *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int iStack_1c;
  undefined4 uStack_18;
  
  if ((int)unaff_r4 < 0xd4) {
    if (unaff_r8 * (int)&iStack_1c + param_3 == 0) {
      return;
    }
    iStack_1c = param_3;
    uStack_18 = param_4;
    aod_alarm_cb();
    return;
  }
  while( true ) {
    unaff_r6 = unaff_r6 + 0x14;
    if (param_1 == 0) {
      return;
    }
    if (unaff_r11 == unaff_r10) break;
    param_1 = FUN_0c2e8f5c(unaff_r6);
    unaff_r11 = unaff_r11 + 1;
  }
  bVar1 = *unaff_r4;
  *(undefined4 *)(unaff_r8 + (uint)bVar1 * 0x14) = *unaff_r5;
  *(undefined2 *)(unaff_r8 + (uint)bVar1 * 0x14 + 4) = *(undefined2 *)(unaff_r5 + 1);
  *(undefined4 *)(unaff_r8 + (uint)*unaff_r4 * 0x14 + 8) = *(undefined4 *)(unaff_r7 + 0x38);
  *(char *)(unaff_r8 + (uint)*unaff_r4 * 0x14 + 0x13) = (char)*(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r8 + (uint)*unaff_r4 * 0x14 + 0xc) = unaff_r9;
  *(undefined1 *)(unaff_r8 + (uint)*unaff_r4 * 0x14 + 0x12) = 0;
  *(undefined1 *)(unaff_r8 + (uint)*unaff_r4 * 0x14 + 0x10) = 0;
  *(undefined1 *)(unaff_r8 + (uint)*unaff_r4 * 0x14 + 0x11) = 1;
  *unaff_r4 = *unaff_r4 + 1;
  return;
}


