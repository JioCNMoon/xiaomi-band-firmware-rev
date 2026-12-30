// FUN_0c6656da @ 0xc6656da  (thumb)

void FUN_0c6656da(void)

{
  int iVar1;
  uint uVar2;
  char in_r3;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined1 auStack_30 [8];
  int iStack_28;
  
  iVar3 = 0;
  piVar5 = (int *)0x20127fbc;
  cRam20127fd8 = in_r3;
  do {
    piVar5 = piVar5 + 1;
    if (*piVar5 != 0) {
      iStack_28 = iVar3;
      FUN_0c663c58(auStack_30);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 3);
  uVar4 = 0;
  uVar2 = (uint)bRam20127fdb;
  cRam20127fda = '\0';
  if (uVar2 != 0) {
    iVar3 = 0x20127e98;
LAB_0c66571a:
    do {
      if (*(char *)(iVar3 + 0x10) == '\x02') {
        iVar1 = FUN_0c66b590();
        if (iVar1 == 0) {
          uVar2 = (uint)bRam20127fdb;
          uVar4 = uVar4 + 1;
          iVar3 = iVar3 + 0x3c;
          if (uVar2 <= uVar4) break;
          goto LAB_0c66571a;
        }
        iStack_28 = iVar3;
        FUN_0c663ee0(auStack_30);
        uVar2 = (uint)bRam20127fdb;
        cRam20127fda = cRam20127fda + '\x01';
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x3c;
    } while (uVar4 < uVar2);
    if (cRam20127fda != '\0') {
      cRam20127fd8 = '\x03';
      bRam20127fdf = bRam20127fdf | 4;
    }
  }
  battery_touch_palm(0x20127f88);
  battery_touch_palm(0x20127fa4);
  FUN_0c663f40(0);
  if (cRam20127fd8 != '\x04') {
    return;
  }
  FUN_0c66b534(2);
  return;
}


