// FUN_0c5bfe74 @ 0xc5bfe74  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5bfe74(int *param_1)

{
  short sVar1;
  int unaff_r5;
  
  FUN_0c5be440(param_1 + 2);
  if (*(char *)((int)param_1 + 0x1f) == '\x03') {
    uRam201202f4 = 1;
  }
  FUN_0c5be008(param_1);
  if (*(char *)(unaff_r5 + 0xc) == '\x0f') {
    param_1[0xe] = 5;
    param_1[0xf] = 0;
  }
  else {
    FUN_0c5be8b4(param_1);
  }
  *(undefined1 *)(param_1 + 0x12) = 1;
  uRam201202f4 = 0;
  *param_1 = iRam200dcc6c;
  iRam200dcc6c = iRam200dcc6c + 1;
  FUN_0c5c0c78();
  FUN_0c130d20(6,_FUN_0c5bff28,0x2cb92d88,0x2cd40590);
  sVar1 = func_0x0c4c8df0(0x200dcc60);
  if (sVar1 != 0) {
    FUN_0c5be0ac(1);
    FUN_0c5c096c(0x200dcc60,1);
  }
  sVar1 = func_0x0c4c8df0(0x200dcc54);
  if (sVar1 != 0) {
    FUN_0c5be0ac(0);
    FUN_0c5c096c(0x200dcc54,0);
  }
  FUN_0c5c2fb8();
  FUN_0c5c26f8();
  FUN_0c5c14d4();
  FUN_0c5c3cd4();
  return;
}


