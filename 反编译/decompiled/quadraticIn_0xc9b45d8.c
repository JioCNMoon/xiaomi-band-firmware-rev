/* quadraticIn @ 0xc9b45d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void quadraticIn(void)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short sVar5;
  int unaff_r4;
  undefined1 uVar6;
  int unaff_r5;
  int unaff_r7;
  int iVar7;
  int *piVar8;
  int unaff_r11;
  undefined8 uVar9;
  int iStack00000000;
  
  iStack00000000 = _DAT_0c9b461c;
  func_0x0c130d74(3,uRam0c9b4624,uRam0c9b45f4,uRam0c9b4620);
  *(int *)(unaff_r4 + 0xab0) = unaff_r11;
  iStack00000000 = *(undefined4 *)(unaff_r11 + 8);
  func_0x0c130d74(6,uRam0c9b44ac,uRam0c9b4490,uRam0c9b44a8);
  if ((*(char *)(unaff_r11 + 0x10) != '\x02') &&
     (*(undefined1 *)(unaff_r11 + 0x10) = 2, *(char *)(unaff_r11 + 0x1d) != '\0')) {
    func_0x0c9b0e60(1);
  }
  iVar7 = *(int *)(unaff_r4 + 0xab0);
  iStack00000000 = *(undefined4 *)(iVar7 + 8);
  func_0x0c130d74(6,uRam0c9b44ac,uRam0c9b4490,uRam0c9b44b0);
  if ((*(char *)(iVar7 + 0x11) != '\x02') &&
     (*(undefined1 *)(iVar7 + 0x11) = 2, *(char *)(iVar7 + 0x1d) != '\0')) {
    func_0x0c9b1508();
  }
  iVar7 = *(int *)(unaff_r4 + 0xab0);
  iStack00000000 = *(undefined4 *)(iVar7 + 8);
  func_0x0c130d74(6,uRam0c9b44ac,uRam0c9b4490,uRam0c9b44b4);
  if ((*(char *)(iVar7 + 0x12) != '\x01') &&
     (*(undefined1 *)(iVar7 + 0x12) = 1, *(char *)(iVar7 + 0x1d) != '\0')) {
    func_0x0c9b1aec();
  }
  iVar7 = *(int *)(unaff_r4 + 0xab0);
  iStack00000000 = *(undefined4 *)(iVar7 + 8);
  func_0x0c130d74(6,uRam0c9b44ac,uRam0c9b4490,uRam0c9b44b8);
  if ((*(char *)(iVar7 + 0x13) != '\x01') &&
     (*(undefined1 *)(iVar7 + 0x13) = 1, *(char *)(iVar7 + 0x1d) != '\0')) {
    func_0x0c9b0214();
  }
  piVar8 = *(int **)(unaff_r4 + 0xab0);
  iStack00000000 = piVar8[2];
  func_0x0c130d74(6,uRam0c9b44bc,uRam0c9b4490,uRam0c9b44c0);
  *(undefined1 *)(piVar8 + 7) = 0;
  if (*(char *)((int)piVar8 + 0x1d) == '\0') {
    iVar7 = *piVar8;
    *(int *)piVar8[1] = iVar7;
    *(int *)(iVar7 + 4) = piVar8[1];
    *piVar8 = 0;
    piVar8[1] = 0;
    *(undefined1 *)((int)piVar8 + 0x1d) = 1;
    *piVar8 = *(int *)(unaff_r4 + 0xe0);
    piVar8[1] = unaff_r5;
    *(int **)(*(int *)(unaff_r4 + 0xe0) + 4) = piVar8;
    *(int **)(unaff_r4 + 0xe0) = piVar8;
    func_0x0c9b0e60(1);
    func_0x0c9b0214(1);
    func_0x0c9b1508();
    func_0x0c9b1aec();
    func_0x0c9b03b4();
  }
  if (*(int *)(unaff_r4 + 0x1bc) < 1) {
    iVar7 = func_0x0c9aed2c();
    if (iVar7 == 0) {
      func_0x0c9b180c(uRam0c9b44c4,0x10);
    }
    else {
      iStack00000000 = iRam0c9b45ec;
      func_0x0c130d74(4,uRam0c9b45f8,uRam0c9b45f4,uRam0c9b45f0);
    }
  }
  else {
    func_0x0c9b19d8(iRam0c9b45ec,1);
  }
  func_0x0c9b115c(0);
  func_0x0c9b0e60(0);
  cVar1 = *(char *)(unaff_r4 + 0xd1);
  if (*(char *)(unaff_r4 + 0x390) != *(char *)(unaff_r4 + 0xd0)) {
    *(char *)(unaff_r4 + 0x390) = *(char *)(unaff_r4 + 0xd0);
    func_0x0c9815d8(0x16,2,0);
  }
  if (cVar1 == *(char *)(unaff_r4 + 0x391)) {
    if (*(int *)(unaff_r4 + 0x554) < 0) goto code_r0x0c9b43dc;
code_r0x0c9b4380:
    iVar7 = iRam0c9b44cc;
    iStack00000000 = iRam0c9b44c8;
    sVar5 = *(short *)(unaff_r4 + 0x390);
    if (sVar5 != 0) {
      sVar5 = 1;
    }
    cVar2 = *(char *)(unaff_r4 + 0x390);
    *(char *)(unaff_r7 + 0x18) = (char)sVar5;
    if (cVar2 != '\0') {
      iStack00000000 = iVar7;
    }
    func_0x0c130d74(6,uRam0c9b44d0,uRam0c9b4490,uRam0c9b44d4);
    func_0x0c1101f8(*(undefined4 *)(unaff_r4 + 0x554),0x906);
  }
  else {
    *(char *)(unaff_r4 + 0x391) = cVar1;
    func_0x0c9815d8(0x16,3,0);
    if (-1 < *(int *)(unaff_r4 + 0x554)) goto code_r0x0c9b4380;
  }
  if (*(char *)(unaff_r4 + 0x391) != cVar1) {
    *(char *)(unaff_r4 + 0x391) = cVar1;
    func_0x0c9815d8(0x16,3,0);
  }
code_r0x0c9b43dc:
  func_0x0c9af82c(*(undefined1 *)(unaff_r4 + 0x1a4));
  func_0x0c9af74c(*(undefined1 *)(unaff_r4 + 0x1a5));
  if (*(char *)(unaff_r4 + 0x1a5) == '\0') {
    func_0x0c9af6b4(*(undefined4 *)(unaff_r4 + 0x1a8));
  }
  uVar4 = uRam0c9b44d8;
  iStack00000000 = 0;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  iVar7 = func_0x0c2296b0(uVar4);
  uVar3 = uRam0c9b4490;
  uVar4 = uRam0c9b448c;
  *(int *)(unaff_r4 + 0x558) = iVar7;
  if (iVar7 < 0) {
    func_0x0c130d74(3,uRam0c9b45fc,uVar3,uVar4);
  }
  else {
    iStack00000000 = iVar7;
    func_0x0c130d74(6,uRam0c9b44dc,uVar3,uVar4);
  }
  func_0x0c9aef60(*(undefined4 *)(unaff_r7 + 4));
  if (*(int *)(unaff_r4 + 0x1bc) < 1) {
    uVar6 = *(undefined1 *)(unaff_r4 + 0x1c4);
  }
  else {
    uVar6 = 2;
  }
  if (-1 < *(int *)(unaff_r4 + 0x558)) {
    uVar9 = func_0x0c9e4994();
    uVar4 = *(undefined4 *)(unaff_r4 + 0x558);
    *(undefined8 *)(unaff_r7 + 0x18) = uVar9;
    *(undefined1 *)(unaff_r7 + 0x20) = uVar6;
    func_0x0c2297f4(uVar4);
  }
  func_0x0c9814a4(0xe,uRam0c9b44e0,0);
  func_0x0c9814a4(0x10,uRam0c9b44e4,0);
  func_0x0c9ae6a0(uRam0c9b44e8);
  func_0x0c9afde4(*(undefined1 *)(unaff_r4 + 4));
  return;
}

