// FUN_0c5bfe68 @ 0xc5bfe68  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5bfe68(int param_1)

{
  short sVar1;
  int *piVar2;
  
  piVar2 = (int *)func_0x0c4c91a0(0x200dcc54);
  FUN_0c5be440(piVar2 + 2,param_1);
  if (*(char *)((int)piVar2 + 0x1f) == '\x03') {
    uRam201202f4 = 1;
  }
  FUN_0c5be008(piVar2);
  if (*(char *)(param_1 + 0xc) == '\x0f') {
    piVar2[0xe] = 5;
    piVar2[0xf] = 0;
  }
  else {
    FUN_0c5be8b4(piVar2);
  }
  *(undefined1 *)(piVar2 + 0x12) = 1;
  uRam201202f4 = 0;
  *piVar2 = iRam200dcc6c;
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


