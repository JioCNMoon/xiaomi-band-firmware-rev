// FUN_0c654628 @ 0xc654628  (thumb)

undefined4 FUN_0c654628(void)

{
  undefined2 uVar1;
  uint in_r3;
  int unaff_r4;
  short sVar2;
  uint uVar3;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(ushort *)(unaff_r4 + 0x2e) = (ushort)((in_r3 & 0xff) << 8) | (ushort)(in_r3 >> 8) & 0xff;
    *(undefined1 *)(unaff_r4 + 0x30) = *(undefined1 *)(unaff_r4 + 0x232);
    in_r3 = in_r3 + 2;
  }
  else {
    uVar3 = *(uint *)(unaff_r4 + 0x20);
    if ((uVar3 == 0) || (*(int *)(unaff_r4 + 0x1c) == 0)) {
      return 0x9ff;
    }
    func_0x0c4c8db0();
    in_r3 = uVar3 & 0xffff;
    sVar2 = (short)uVar3;
    *(short *)(unaff_r4 + 0x2c) = sVar2;
    if (0xfe < in_r3) {
      return 0xff;
    }
    if (*(char *)(unaff_r4 + 0x234) == '\x06') goto LAB_0c6545a4;
    if (*(char *)(unaff_r4 + 0x234) == '\x02') {
      if (*(short *)(unaff_r4 + 0x25a) == 0) goto LAB_0c65458a;
      if (*(char *)(unaff_r4 + 0x260) == '\x01') {
        in_r3 = in_r3 | 0x400;
      }
      *(ushort *)(unaff_r4 + 0x2e) = (ushort)((in_r3 & 0xff) << 8) | (ushort)(in_r3 >> 8);
      in_r3 = in_r3 & 0xfffffbff;
    }
    else {
      *(ushort *)(unaff_r4 + 0x2e) = (ushort)((uVar3 & 0xff) << 8) | (ushort)(in_r3 >> 8);
      *(undefined1 *)(unaff_r4 + 0x30) = *(undefined1 *)(unaff_r4 + 0x232);
    }
    in_r3 = in_r3 + 2 & 0xffff;
    if (0xfe < in_r3) {
      return 0xff;
    }
  }
LAB_0c65458a:
  uVar1 = FUN_0c65546c();
  sVar2 = (short)in_r3 + 2;
  *(char *)(unaff_r4 + in_r3 + 0x2e) = (char)((ushort)uVar1 >> 8);
  *(char *)(unaff_r4 + in_r3 + 0x2f) = (char)uVar1;
LAB_0c6545a4:
  *(short *)(unaff_r4 + 0x2c) = sVar2;
  return 0;
}


