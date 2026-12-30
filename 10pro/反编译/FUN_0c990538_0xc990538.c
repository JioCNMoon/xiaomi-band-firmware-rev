// FUN_0c990538 @ 0xc990538  (thumb)

void FUN_0c990538(void)

{
  undefined2 uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 unaff_r4;
  uint uVar7;
  int unaff_r5;
  int unaff_r6;
  undefined2 unaff_r8;
  int unaff_r9;
  
  iVar3 = func_0x0ca008e0();
  if (iVar3 == 0) {
    FUN_0c130d20(4,0x2cba69e4,0x2ccaaf70,0x2cdba0a0);
  }
  else {
    iVar6 = *(int *)(unaff_r5 + 0x98);
    if (iVar6 != 0) {
      bVar2 = *(byte *)(iVar6 + 0x130);
      if ((bVar2 & 4) == 0) {
        func_0x0ca008d0(*(undefined4 *)(iVar6 + 0x144));
        func_0x0ca008d0(*(undefined4 *)(*(int *)(unaff_r5 + 0x98) + 300));
        func_0x0ca008d0(*(undefined4 *)(unaff_r5 + 0x98));
        *(uint *)(unaff_r5 + 0x98) = bVar2 & 4;
      }
      else {
        *(undefined4 *)(iVar6 + 0x150) = unaff_r4;
      }
    }
    if (*(int *)(unaff_r5 + 0x94) != 0) {
      func_0x0ca01218(*(int *)(unaff_r5 + 0x94) + 0x134);
      func_0x0ca008d0(*(undefined4 *)(*(int *)(unaff_r5 + 0x94) + 0x144));
      func_0x0ca008d0(*(undefined4 *)(*(int *)(unaff_r5 + 0x94) + 300));
      func_0x0ca008d0(*(undefined4 *)(unaff_r5 + 0x94));
      *(undefined4 *)(unaff_r5 + 0x94) = 0;
    }
    *(byte *)(unaff_r5 + 0x90) = *(byte *)(unaff_r5 + 0x90) & 0xfd;
    iVar6 = *(int *)(unaff_r5 + 0x68);
    if (iVar6 != 0) {
      uVar5 = (uint)*(ushort *)(unaff_r5 + 100);
      if (uVar5 != 0) {
        uVar7 = 0;
        do {
          while (*(int *)(iVar6 + uVar7 * 0x2c) == 0) {
            uVar7 = uVar7 + 1;
            if (uVar5 <= (uVar7 & 0xffff)) goto LAB_0c9905c6;
          }
          aod_alarm_cb();
          uVar7 = uVar7 + 1;
          uVar5 = (uint)*(ushort *)(unaff_r5 + 100);
          iVar6 = *(int *)(unaff_r5 + 0x68);
        } while ((uVar7 & 0xffff) < uVar5);
      }
LAB_0c9905c6:
      func_0x0ca008d0(iVar6);
    }
    *(int *)(unaff_r5 + 0x68) = iVar3;
    *(undefined2 *)(unaff_r5 + 100) = unaff_r8;
    func_0x0ca00ec0(iVar3);
    iVar3 = 0;
    do {
      while (iVar6 = *(int *)(unaff_r5 + 0x68), *(int *)(unaff_r6 + iVar3) == 0) {
        *(undefined4 *)(iVar6 + iVar3) = 0;
        iVar3 = iVar3 + 0x2c;
        if (unaff_r9 == iVar3) goto LAB_0c9905f6;
      }
      uVar4 = FUN_0c1306b4();
      *(undefined4 *)(iVar6 + iVar3) = uVar4;
      iVar3 = iVar3 + 0x2c;
    } while (iVar3 != unaff_r9);
LAB_0c9905f6:
    iVar3 = *(int *)(unaff_r5 + 0x68);
    if ((int)((uint)*(byte *)(unaff_r6 + 0x28) << 0x1f) < 0) {
      uVar1 = *(undefined2 *)(iVar3 + 10);
    }
    else {
      uVar1 = *(undefined2 *)(iVar3 + 8);
    }
    if (*(code **)(iVar3 + 0x20) == (code *)0x0) {
      FUN_0c9901f4();
      return;
    }
    iVar3 = (**(code **)(iVar3 + 0x20))(uVar1,*(undefined4 *)(iVar3 + 0x24));
    if (iVar3 != 0) {
      func_0x0ca00230();
      return;
    }
  }
  return;
}


