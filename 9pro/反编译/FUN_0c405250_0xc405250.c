//  @ 0xc405250  (thumb)

void FUN_0c405250(void)

{
  int iVar1;
  int unaff_r4;
  char in_ZR;
  int in_s15;
  int iVar2;
  undefined8 unaff_d8;
  undefined4 unaff_s18;
  
  iVar2 = (uint)(in_ZR != '\0') * (int)unaff_d8 + (uint)(in_ZR == '\0') * in_s15;
  *(int *)(unaff_r4 + 0x184) = iVar2;
  iVar1 = func_0x0c4865d0();
  if (iVar1 != 0) {
    func_0x0c486028((int)((ulonglong)unaff_d8 >> 0x20));
    func_0x0c486028();
    func_0x0c486028(iVar2);
    func_0x0c18b3e0(2,0x2c75e359,0x2c75e336,0x49);
  }
  if (6 < *(short *)(unaff_r4 + 0x1a4)) {
    *(undefined4 *)(unaff_r4 + 0x184) = unaff_s18;
  }
  iVar1 = func_0x0c3fc3c0(*(undefined4 *)(unaff_r4 + 0x184),0);
  if (iVar1 == 0) {
    if ((int)((uint)(*(float *)(unaff_r4 + 0x54) < 4.0) << 0x1f) < 0) {
      *(float *)(unaff_r4 + 0x180) = *(float *)(unaff_r4 + 0x54);
    }
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x180) = unaff_s18;
  }
  if (*(char *)(unaff_r4 + 0xd) == '\0') {
    *(undefined4 *)(unaff_r4 + 0x17c) = unaff_s18;
    *(undefined4 *)(unaff_r4 + 0x180) = unaff_s18;
  }
  return;
}


