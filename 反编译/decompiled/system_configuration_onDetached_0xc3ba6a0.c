/* system_configuration_onDetached @ 0xc3ba6a0 */

void system_configuration_onDetached(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined2 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (!in_ZR && in_NG == in_OV) {
    func_0x0c4c89d4();
    uVar2 = func_0x0c1316b8();
    *(uint *)(unaff_r7 + 0xc) = (uint)*(byte *)(unaff_r4 + 0x20);
    *(undefined4 *)(unaff_r7 + 2) = uVar2;
    *(undefined4 *)(unaff_r7 + 4) = unaff_r9;
    *(undefined4 *)(unaff_r7 + 8) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 6) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 10) = unaff_r5;
    *unaff_r7 = 0x503;
    func_0x0c2297f4();
  }
  *(undefined4 *)(unaff_r4 + 0x30) = 0;
  *(undefined4 *)(unaff_r4 + 0x34) = 0;
  *(undefined4 *)(unaff_r4 + 0x24) = 0;
  *(undefined4 *)(unaff_r4 + 0x28) = 0;
  *(undefined1 *)(unaff_r4 + 0x21) = 0;
  if (*(char *)(unaff_r4 + 0x14) != '\0') {
    func_0x0c3b2628(*(undefined4 *)(unaff_r4 + 4),uRam0c3ba6e8,0);
    if (*(int *)(unaff_r4 + 0x1c) != 0) {
      func_0x0c3b2410(*(undefined4 *)(unaff_r4 + 4));
      *(undefined4 *)(unaff_r4 + 0x1c) = 0;
    }
    if (*(int *)(unaff_r4 + 0x18) != 0) {
      func_0x0c3b2410(*(undefined4 *)(unaff_r4 + 4));
      *(undefined4 *)(unaff_r4 + 0x18) = 0;
    }
    uVar1 = uRam0c3ba6ec;
    uVar2 = uRam0c3ba6d8;
    *(undefined1 *)(unaff_r4 + 0x14) = 0;
    func_0x0c130d74(6,uVar1,uVar2);
  }
  return;
}

