// FUN_0c66e298 @ 0xc66e298  (thumb)

void FUN_0c66e298(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  code *pcVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  char in_ZR;
  
  if (in_ZR != '\0') {
    if (((*(char *)(unaff_r6 + 0x130) != '\x02') || (cRam20127fe4 != '\0')) ||
       ((**(code **)(*(int *)(unaff_r6 + 0x1d4) + 0x1c))(4,unaff_r7 + 4),
       *(char *)(unaff_r7 + 4) != '\x01')) {
LAB_0c66e2a8:
      uRam20128842 = *(undefined2 *)(unaff_r4 + 9);
      (**(code **)(*(int *)(unaff_r6 + 0x1d4) + 0x1c))(6,unaff_r7 + 6);
LAB_0c66e2bc:
      if (*(short *)(unaff_r7 + 6) == 0) {
        if (*(char *)(unaff_r6 + 0x1f8) == '\0') {
          battery_pre_bright_value(1);
          return;
        }
        *(undefined1 *)(unaff_r6 + 0x20) = 0;
        *(undefined1 *)(unaff_r6 + 0x22) = 0;
        FUN_0c66c7d8(3);
        *(int *)(unaff_r6 + 0x1d0) = unaff_r5;
        (**(code **)(*(int *)(unaff_r6 + 0x1d4) + 0x14))();
        return;
      }
      goto LAB_0c66e388;
    }
    iVar2 = (**(code **)(*(int *)(unaff_r6 + 0x1d4) + 0x34))();
    if (iVar2 != 1) {
      iVar2 = *(int *)(unaff_r6 + 0x1d4);
      *(undefined4 *)(unaff_r7 + 0x1a) = 0;
      *(undefined4 *)(unaff_r7 + 0x1e) = 0;
      pcVar5 = *(code **)(iVar2 + 0x1c);
      *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r8;
      *(undefined4 *)(unaff_r7 + 0x22) = 0;
      *(undefined2 *)(unaff_r7 + 0x26) = 0;
      *(undefined2 *)(unaff_r7 + 0x18) = 8;
      (*pcVar5)(7,unaff_r7 + 0x18);
    }
    (**(code **)(*(int *)(unaff_r6 + 0x1d4) + 0x1c))(5,unaff_r7 + 3);
    if (*(char *)(unaff_r7 + 3) != '\0') {
      FUN_0c65f2e8();
      (**(code **)(*(int *)(unaff_r6 + 0x1d4) + 0x1c))(4,unaff_r7 + 4);
      (**(code **)(*(int *)(unaff_r6 + 0x1d4) + 0x1c))(8,unaff_r7 + 3);
      if (*(char *)(unaff_r7 + 3) != '\0') goto LAB_0c66e2a8;
    }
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
        iVar2 = FUN_0c66e1d8(unaff_r7 + 8);
        if (iVar2 == 0) {
          iVar2 = *(int *)(unaff_r7 + 8);
          *(ushort *)(unaff_r5 + 2) = *(byte *)(iVar2 + 2) + 3;
          func_0x0c4c8db0(*(ushort *)(unaff_r5 + 4) + 8 + unaff_r5,iVar2);
          FUN_0c6608d8(iVar2);
          uRam20128842 = *(undefined2 *)(unaff_r4 + 9);
          (**(code **)(*(int *)(unaff_r6 + 0x1d4) + 0x1c))(6,unaff_r7 + 6);
          goto LAB_0c66e2bc;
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
  }
  uRam20128842 = *(undefined2 *)(unaff_r4 + 9);
  (**(code **)(*(int *)(unaff_r6 + 0x1d4) + 0x1c))(6,unaff_r7 + 6);
LAB_0c66e388:
  if (*(char *)(unaff_r6 + 0x1f8) != '\0') {
    if (*(short *)(unaff_r7 + 6) == 5) {
      uVar3 = 0xf0;
    }
    else {
      uVar3 = 3;
    }
    FUN_0c66ca54(uVar3,0);
    FUN_0c6608d8();
    return;
  }
  *(undefined1 *)(unaff_r6 + 0x1f8) = 0x10;
  battery_pre_bright_value(1);
  return;
}


