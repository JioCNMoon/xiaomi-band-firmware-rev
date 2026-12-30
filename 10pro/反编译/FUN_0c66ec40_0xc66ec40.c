// FUN_0c66ec40 @ 0xc66ec40  (thumb)

void FUN_0c66ec40(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    while (iVar1 = FUN_0c660abc(param_1 + 4), iVar1 != 0) {
      FUN_0c6608d8();
    }
    while (iVar1 = FUN_0c660abc(param_1 + 1), iVar1 != 0) {
      FUN_0c6608d8();
    }
    *(undefined1 *)(*(byte *)((int)param_1 + 0x1f) + 0x201286b8) = 0;
    *param_1 = 0;
    *(undefined1 *)((int)param_1 + 0x1f) = 0xff;
    return;
  }
  return;
}


