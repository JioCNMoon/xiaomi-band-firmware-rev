// FUN_0c53ce30 @ 0xc53ce30  (thumb)

void FUN_0c53ce30(void)

{
  int iVar1;
  
  uRam20119b5c = 0;
  if (iRam20119bc4 != 0) {
    aod_alarm_cb();
    iRam20119bc4 = 0;
  }
  if (iRam20119bc0 != 0) {
    FUN_0c98151c();
    iRam20119bc0 = 0;
  }
  while (iVar1 = func_0x0c4c8370(0x20119bb4), iVar1 == 0) {
    iVar1 = func_0x0c4c9050(0x20119bb4);
    func_0x0c4c7e88(0x20119bb4,iVar1);
    if ((*(char *)(iVar1 + 2) == '\0') && (*piRam20119b9c != 0)) {
      if (*(int *)(iVar1 + 8) != 0) {
        FUN_0c9d6b7c(*piRam20119b9c,uRam20119ba0,*(undefined4 *)(*(int *)(iVar1 + 8) + 0x34));
        if (*piRam20119b9c == 0) {
          FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f8e0,0x2cbcd238);
        }
        else {
          FUN_0c9d6b7c(*piRam20119b9c,uRam20119ba0,**(undefined4 **)(iVar1 + 8));
        }
        *(undefined4 *)(iVar1 + 8) = 0;
      }
      if (*(int *)(iVar1 + 0xc) != 0) {
        func_0x0c4c90d0(iVar1 + 0x10);
        if (*piRam20119b9c == 0) {
          FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f8e0,0x2cbcd238);
        }
        else {
          FUN_0c9d6b7c(*piRam20119b9c,uRam20119ba0,**(undefined4 **)(iVar1 + 0xc));
        }
      }
    }
    aod_alarm_cb(iVar1);
  }
  uRam20119bc8 = 0;
  func_0x0c4c8980(0x20119b68,0,0x58);
  return;
}


