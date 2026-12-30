// FUN_0c984194 @ 0xc984194  (thumb)

undefined4 FUN_0c984194(void)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  int unaff_r8;
  char in_ZR;
  
  if (in_ZR == '\0') {
    aod_alarm_cb();
    func_0x0ca008d0();
  }
  else {
    uVar1 = func_0x0ca00be8(*(ushort *)(unaff_r4 + 0x24) + 7 & 0xfffffff8,0x26);
    *(undefined2 *)(unaff_r8 + 8) = uVar1;
    aod_alarm_cb();
    func_0x0ca008d0();
  }
  *(int *)(unaff_r4 + 0x2c) = unaff_r8;
  if ((*(char *)(unaff_r4 + 6) == '\0') && (iVar2 = func_0x0ca00388(), iVar2 != 0)) {
    *(undefined1 *)(unaff_r7 + 0x14) = *(undefined1 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + 0xc);
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r8 + 0xc);
    iVar2 = func_0x0ca00e58();
    if (iVar2 == 0) {
      func_0x0ca00db8();
      unaff_r5 = 0;
    }
    else {
      *(int *)(unaff_r4 + 0x44) = iVar2;
    }
  }
  return unaff_r5;
}


