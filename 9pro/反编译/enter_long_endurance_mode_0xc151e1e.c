// enter_long_endurance_mode @ 0xc151e1e  (thumb)

void enter_long_endurance_mode(void)

{
  int *in_r3;
  int *piVar1;
  int unaff_r6;
  int unaff_r7;
  int iVar2;
  int iVar3;
  int iVar4;
  
  for (iVar2 = *in_r3; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    FUN_0c1386ec();
  }
  piVar1 = (int *)0x2c661040;
  while (*piVar1 != 0) {
    FUN_0c1386ec();
    piVar1 = piVar1 + 1;
  }
  if (unaff_r6 != 0) {
    func_0x0c06a1e0();
  }
  FUN_0c143334();
  func_0x0c452054();
  if (((iRam200bd5f4 != 0) && (iRam200bd5f4 = iRam200bd5f4 + -1, iRam200bd5f4 == 0)) &&
     (cRam200bdc60 != '\0')) {
    (**(code **)(iRam200a1a08 + 0x14))();
    cRam200bdc60 = '\0';
  }
  func_0x0c452100();
  func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x60));
  *(undefined4 *)(unaff_r7 + 0x60) = 0;
  if ((*(char *)(unaff_r7 + 0x5c) != '\0') && (*(int *)(unaff_r7 + 0x58) != 0)) {
    func_0x0c06a1e0();
  }
  *(undefined4 *)(unaff_r7 + 0x58) = 0;
  if ((*(char *)(unaff_r7 + 0x68) != '\0') && (*(int *)(unaff_r7 + 100) != 0)) {
    func_0x0c06a1e0();
  }
  *(undefined4 *)(unaff_r7 + 100) = 0;
  func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x70));
  *(undefined4 *)(unaff_r7 + 0x70) = 0;
  iVar2 = *(int *)(unaff_r7 + 0x94);
  while (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0x2c8);
    func_0x0c070790(*(undefined4 *)(iVar2 + 4));
    *(undefined4 *)(iVar2 + 4) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x14));
    *(undefined4 *)(iVar2 + 0x14) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x18));
    *(undefined4 *)(iVar2 + 0x18) = 0;
    func_0x0c1242c4(*(undefined4 *)(iVar2 + 8));
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xc));
    *(undefined4 *)(iVar2 + 0xc) = 0;
    func_0x0c1242c4(*(undefined4 *)(iVar2 + 0x10));
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x48));
    *(undefined4 *)(iVar2 + 0x48) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x58));
    *(undefined4 *)(iVar2 + 0x58) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x84));
    *(undefined4 *)(iVar2 + 0x84) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x88));
    *(undefined4 *)(iVar2 + 0x88) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x8c));
    *(undefined4 *)(iVar2 + 0x8c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x9c));
    *(undefined4 *)(iVar2 + 0x9c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xb8));
    *(undefined4 *)(iVar2 + 0xb8) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xc0));
    *(undefined4 *)(iVar2 + 0xc0) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xc4));
    *(undefined4 *)(iVar2 + 0xc4) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 200));
    *(undefined4 *)(iVar2 + 200) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xcc));
    *(undefined4 *)(iVar2 + 0xcc) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xd0));
    *(undefined4 *)(iVar2 + 0xd0) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xd4));
    *(undefined4 *)(iVar2 + 0xd4) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xd8));
    *(undefined4 *)(iVar2 + 0xd8) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xdc));
    *(undefined4 *)(iVar2 + 0xdc) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xb4));
    *(undefined4 *)(iVar2 + 0xb4) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xb0));
    *(undefined4 *)(iVar2 + 0xb0) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xac));
    *(undefined4 *)(iVar2 + 0xac) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xa8));
    *(undefined4 *)(iVar2 + 0xa8) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xe4));
    *(undefined4 *)(iVar2 + 0xe4) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xe8));
    *(undefined4 *)(iVar2 + 0xe8) = 0;
    func_0x0c1242c4(*(undefined4 *)(iVar2 + 0xec));
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xf0));
    *(undefined4 *)(iVar2 + 0xf0) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x10c));
    *(undefined4 *)(iVar2 + 0x10c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x80));
    *(undefined4 *)(iVar2 + 0x80) = 0;
    piVar1 = (int *)*(int *)(iVar2 + 0x110);
    while (piVar1 != (int *)0x0) {
      iVar4 = *piVar1;
      func_0x0c070790(piVar1[1]);
      piVar1[1] = 0;
      func_0x0c070790(piVar1[2]);
      piVar1[2] = 0;
      func_0x0c070790(piVar1[3]);
      piVar1[3] = 0;
      func_0x0c070790(piVar1);
      piVar1 = (int *)iVar4;
    }
    *(undefined4 *)(iVar2 + 0x110) = 0;
    *(undefined4 *)(iVar2 + 0x114) = 0;
    *(undefined4 *)(iVar2 + 0x118) = 0;
    *(undefined4 *)(iVar2 + 0x11c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x124));
    *(undefined4 *)(iVar2 + 0x124) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x128));
    *(undefined4 *)(iVar2 + 0x128) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 300));
    *(undefined4 *)(iVar2 + 300) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x138));
    *(undefined4 *)(iVar2 + 0x138) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x13c));
    *(undefined4 *)(iVar2 + 0x13c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x140));
    *(undefined4 *)(iVar2 + 0x140) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x144));
    *(undefined4 *)(iVar2 + 0x144) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x148));
    *(undefined4 *)(iVar2 + 0x148) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xbc));
    *(undefined4 *)(iVar2 + 0xbc) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x14c));
    *(undefined4 *)(iVar2 + 0x14c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x150));
    *(undefined4 *)(iVar2 + 0x150) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x154));
    *(undefined4 *)(iVar2 + 0x154) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x158));
    *(undefined4 *)(iVar2 + 0x158) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x160));
    *(undefined4 *)(iVar2 + 0x160) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x164));
    *(undefined4 *)(iVar2 + 0x164) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x15c));
    *(undefined4 *)(iVar2 + 0x15c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x168));
    *(undefined4 *)(iVar2 + 0x168) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x16c));
    *(undefined4 *)(iVar2 + 0x16c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x170));
    *(undefined4 *)(iVar2 + 0x170) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x174));
    *(undefined4 *)(iVar2 + 0x174) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x178));
    *(undefined4 *)(iVar2 + 0x178) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x17c));
    *(undefined4 *)(iVar2 + 0x17c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x180));
    *(undefined4 *)(iVar2 + 0x180) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x184));
    *(undefined4 *)(iVar2 + 0x184) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x188));
    *(undefined4 *)(iVar2 + 0x188) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x18c));
    *(undefined4 *)(iVar2 + 0x18c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 400));
    *(undefined4 *)(iVar2 + 400) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x194));
    *(undefined4 *)(iVar2 + 0x194) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x1a8));
    *(undefined4 *)(iVar2 + 0x1a8) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x19c));
    *(undefined4 *)(iVar2 + 0x19c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x1a4));
    *(undefined4 *)(iVar2 + 0x1a4) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x298));
    *(undefined4 *)(iVar2 + 0x298) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xf8));
    *(undefined4 *)(iVar2 + 0xf8) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x2a0));
    *(undefined4 *)(iVar2 + 0x2a0) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x1c4));
    *(undefined4 *)(iVar2 + 0x1c4) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x3c));
    *(undefined4 *)(iVar2 + 0x3c) = 0;
    func_0x0c1242c4(*(undefined4 *)(iVar2 + 0x1c8));
    func_0x0c1242c4(*(undefined4 *)(iVar2 + 0x1cc));
    func_0x0c1242c4(*(undefined4 *)(iVar2 + 0x1d0));
    func_0x0c1242c4(*(undefined4 *)(iVar2 + 0x1f8));
    func_0x0c1242c4(*(undefined4 *)(iVar2 + 0x1fc));
    func_0x0c12bf74(*(undefined4 *)(iVar2 + 0x208));
    *(undefined4 *)(iVar2 + 0x208) = 0;
    FUN_0c1434bc(*(undefined4 *)(iVar2 + 0x200));
    *(undefined4 *)(iVar2 + 0x200) = 0;
    *(undefined4 *)(iVar2 + 0x204) = 0;
    func_0x0c1242c4(*(undefined4 *)(iVar2 + 0x20c));
    func_0x0c1242c4(*(undefined4 *)(iVar2 + 0x210));
    func_0x0c1242c4(*(undefined4 *)(iVar2 + 0x214));
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x238));
    *(undefined4 *)(iVar2 + 0x238) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x244));
    *(undefined4 *)(iVar2 + 0x244) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x248));
    *(undefined4 *)(iVar2 + 0x248) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x260));
    *(undefined4 *)(iVar2 + 0x260) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x264));
    *(undefined4 *)(iVar2 + 0x264) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 700));
    *(undefined4 *)(iVar2 + 700) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x2c));
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x34));
    *(undefined4 *)(iVar2 + 0x34) = 0;
    func_0x0c070790(iVar2);
    iVar2 = iVar3;
  }
  return;
}


