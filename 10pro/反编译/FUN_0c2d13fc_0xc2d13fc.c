// FUN_0c2d13fc @ 0xc2d13fc  (thumb)

int FUN_0c2d13fc(int param_1)

{
  int iVar1;
  undefined1 auStack_14 [4];
  
  if (param_1 - 1U < 2) {
    iVar1 = report_screen_on_count_power_event(0x20);
    if (iVar1 == 0) {
      return 0;
    }
    if (param_1 == 2) {
      FUN_0c129aac(auStack_14);
      FUN_0c129af4(auStack_14,2);
      FUN_0c144db4(iVar1,auStack_14);
      FUN_0c129ad0(auStack_14);
    }
    else {
      FUN_0c144db4(iVar1,0);
    }
  }
  else {
    if (7 < param_1) {
      param_1 = 8;
    }
    iVar1 = (param_1 + -3) * 0x20 + 0x200c9cb8;
  }
  *(int *)(iVar1 + 0x1c) = param_1;
  return iVar1;
}


