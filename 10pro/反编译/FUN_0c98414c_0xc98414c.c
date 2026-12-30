// FUN_0c98414c @ 0xc98414c  (thumb)

undefined4 FUN_0c98414c(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_r3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r11;
  
  *(undefined4 *)(unaff_r7 + 4) = in_r3;
  iVar2 = FUN_0c12d35c();
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2ccaa584,0x2ccaa3d8,0x2cdb9850);
    func_0x0ca00db8();
    func_0x0ca008d0();
  }
  else {
    func_0x0ca00c08(unaff_r7 + 0xc,0,0x24);
    *(char *)(unaff_r7 + 0x16) = (char)unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r8 + 0x10);
    uVar4 = *(undefined4 *)(unaff_r8 + 0xc);
    *(undefined4 *)(unaff_r7 + 0x24) = unaff_r11;
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x20) = unaff_r9;
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 4);
    *(int *)(unaff_r7 + 0x28) = iVar2;
    iVar3 = FUN_0c162608(unaff_r7 + 0xc);
    if (iVar3 == 0) {
      if (*(char *)(unaff_r7 + 0x10) == '\x02') {
        uVar1 = func_0x0ca00be8(*(ushort *)(unaff_r4 + 0x24) + 7 & 0xfffffff8,0x26);
        *(undefined2 *)(unaff_r8 + 8) = uVar1;
        aod_alarm_cb(iVar2);
        func_0x0ca008d0();
      }
      else {
        aod_alarm_cb(iVar2);
        func_0x0ca008d0();
      }
      goto LAB_0c9841a2;
    }
    func_0x0ca00db8();
    FUN_0c130d20(3,0x2ccaa5ac,0x2ccaa3d8,0x2cdb9850);
    aod_alarm_cb(iVar2);
    func_0x0ca008d0();
  }
  FUN_0c130d20(4,0x2ccaa5d8,0x2ccaa3d8,0x2cdb9864);
  unaff_r8 = FUN_0c983f74(*(undefined4 *)(unaff_r4 + 0xc));
  if (unaff_r8 == 0) {
    FUN_0c130d20(4,0x2ccaa604,0x2ccaa3d8,0x2cdb9864);
    return 0;
  }
LAB_0c9841a2:
  *(int *)(unaff_r4 + 0x2c) = unaff_r8;
  if (*(char *)(unaff_r4 + 6) != '\0') {
    return unaff_r5;
  }
  iVar2 = func_0x0ca00388();
  if (iVar2 != 0) {
    *(undefined1 *)(unaff_r7 + 0x14) = *(undefined1 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + 0xc);
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r8 + 0xc);
    iVar2 = func_0x0ca00e58();
    if (iVar2 == 0) {
      func_0x0ca00db8(unaff_r8);
      return 0;
    }
    *(int *)(unaff_r4 + 0x44) = iVar2;
    return unaff_r5;
  }
  return unaff_r5;
}


