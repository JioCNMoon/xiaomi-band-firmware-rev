// FUN_0c990668 @ 0xc990668  (thumb)

void FUN_0c990668(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int in_r3;
  uint uVar5;
  int unaff_r5;
  int unaff_r6;
  undefined2 unaff_r8;
  int iVar6;
  int unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  
  func_0x0ca008d0(*(undefined4 *)(in_r3 + 300));
  func_0x0ca008d0(*(undefined4 *)(unaff_r5 + 0x98));
  *(undefined4 *)(unaff_r5 + 0x98) = unaff_r11;
  if (*(int *)(unaff_r5 + 0x94) != 0) {
    func_0x0ca01218(*(int *)(unaff_r5 + 0x94) + 0x134);
    func_0x0ca008d0(*(undefined4 *)(*(int *)(unaff_r5 + 0x94) + 0x144));
    func_0x0ca008d0(*(undefined4 *)(*(int *)(unaff_r5 + 0x94) + 300));
    func_0x0ca008d0(*(undefined4 *)(unaff_r5 + 0x94));
    *(undefined4 *)(unaff_r5 + 0x94) = 0;
  }
  *(byte *)(unaff_r5 + 0x90) = *(byte *)(unaff_r5 + 0x90) & 0xfd;
  iVar4 = *(int *)(unaff_r5 + 0x68);
  if (iVar4 != 0) {
    uVar3 = (uint)*(ushort *)(unaff_r5 + 100);
    if (uVar3 != 0) {
      uVar5 = 0;
      do {
        while (*(int *)(iVar4 + uVar5 * 0x2c) == 0) {
          uVar5 = uVar5 + 1;
          if (uVar3 <= (uVar5 & 0xffff)) goto LAB_0c9905c6;
        }
        aod_alarm_cb();
        uVar5 = uVar5 + 1;
        uVar3 = (uint)*(ushort *)(unaff_r5 + 100);
        iVar4 = *(int *)(unaff_r5 + 0x68);
      } while ((uVar5 & 0xffff) < uVar3);
    }
LAB_0c9905c6:
    func_0x0ca008d0(iVar4);
  }
  *(undefined4 *)(unaff_r5 + 0x68) = unaff_r10;
  *(undefined2 *)(unaff_r5 + 100) = unaff_r8;
  func_0x0ca00ec0();
  iVar4 = 0;
  do {
    while (iVar6 = *(int *)(unaff_r5 + 0x68), *(int *)(unaff_r6 + iVar4) == 0) {
      *(undefined4 *)(iVar6 + iVar4) = 0;
      iVar4 = iVar4 + 0x2c;
      if (unaff_r9 == iVar4) goto LAB_0c9905f6;
    }
    uVar2 = FUN_0c1306b4();
    *(undefined4 *)(iVar6 + iVar4) = uVar2;
    iVar4 = iVar4 + 0x2c;
  } while (iVar4 != unaff_r9);
LAB_0c9905f6:
  iVar4 = *(int *)(unaff_r5 + 0x68);
  if ((int)((uint)*(byte *)(unaff_r6 + 0x28) << 0x1f) < 0) {
    uVar1 = *(undefined2 *)(iVar4 + 10);
  }
  else {
    uVar1 = *(undefined2 *)(iVar4 + 8);
  }
  if (*(code **)(iVar4 + 0x20) != (code *)0x0) {
    iVar4 = (**(code **)(iVar4 + 0x20))(uVar1,*(undefined4 *)(iVar4 + 0x24));
    if (iVar4 != 0) {
      func_0x0ca00230();
      return;
    }
    return;
  }
  FUN_0c9901f4();
  return;
}


