// FUN_0c5bfe5c @ 0xc5bfe5c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5bfe5c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int *piVar2;
  undefined4 *unaff_r4;
  
  piVar2 = (int *)func_0x0c4c91a0(0x200dcc54,param_2,unaff_r4[2],param_4,param_4,unaff_r4[3],
                                  *unaff_r4,unaff_r4[4]);
  FUN_0c5be440(piVar2 + 2,0xd);
  if (*(char *)((int)piVar2 + 0x1f) == '\x03') {
    uRam201202f4 = 1;
  }
  FUN_0c5be008(piVar2);
  if (cRam00000019 == '\x0f') {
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


