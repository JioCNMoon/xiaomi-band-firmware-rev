// FUN_0c66e408 @ 0xc66e408  (thumb)

void FUN_0c66e408(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  cVar4 = '\x03';
  *(undefined4 *)(unaff_r7 + 0x2a) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0x10020;
  *(undefined4 *)(unaff_r7 + 0x2e) = 0;
  *(undefined4 *)(unaff_r7 + 0x32) = 0;
  *(int *)(unaff_r7 + 0x2c) = unaff_r7 + 0xc;
  *(undefined2 *)(unaff_r7 + 0x28) = 4;
  *(undefined2 *)(unaff_r7 + 0x36) = 0;
  do {
    cVar1 = (**(code **)(*(int *)(unaff_r6 + 0x1d4) + 0x1c))(7,unaff_r7 + 0x28);
    cVar4 = cVar4 + -1;
    if (cVar1 == '\0') {
      iVar3 = FUN_0c66e1d8(unaff_r7 + 8);
      if (iVar3 == 0) {
        iVar3 = *(int *)(unaff_r7 + 8);
        *(ushort *)(unaff_r5 + 2) = *(byte *)(iVar3 + 2) + 3;
        func_0x0c4c8db0(*(ushort *)(unaff_r5 + 4) + 8 + unaff_r5,iVar3);
        FUN_0c6608d8(iVar3);
        uRam20128842 = *(undefined2 *)(unaff_r4 + 9);
        (**(code **)(*(int *)(unaff_r6 + 0x1d4) + 0x1c))(6,unaff_r7 + 6);
        if (*(short *)(unaff_r7 + 6) == 0) {
          if (*(char *)(unaff_r6 + 0x1f8) != '\0') {
            *(undefined1 *)(unaff_r6 + 0x20) = 0;
            *(undefined1 *)(unaff_r6 + 0x22) = 0;
            FUN_0c66c7d8(3);
            *(int *)(unaff_r6 + 0x1d0) = unaff_r5;
            (**(code **)(*(int *)(unaff_r6 + 0x1d4) + 0x14))();
            return;
          }
          battery_pre_bright_value(1);
          return;
        }
        goto LAB_0c66e388;
      }
      if (*(int *)(unaff_r7 + 8) != 0) {
        FUN_0c6608d8();
        uRam20128842 = *(undefined2 *)(unaff_r4 + 9);
        (**(code **)(*(int *)(unaff_r6 + 0x1d4) + 0x1c))(6,unaff_r7 + 6);
        goto LAB_0c66e388;
      }
      break;
    }
  } while (cVar4 != '\0');
  uRam20128842 = *(undefined2 *)(unaff_r4 + 9);
  (**(code **)(*(int *)(unaff_r6 + 0x1d4) + 0x1c))(6,unaff_r7 + 6);
LAB_0c66e388:
  if (*(char *)(unaff_r6 + 0x1f8) == '\0') {
    *(undefined1 *)(unaff_r6 + 0x1f8) = 0x10;
    battery_pre_bright_value(1);
    return;
  }
  if (*(short *)(unaff_r7 + 6) == 5) {
    uVar2 = 0xf0;
  }
  else {
    uVar2 = 3;
  }
  FUN_0c66ca54(uVar2,0);
  FUN_0c6608d8();
  return;
}


