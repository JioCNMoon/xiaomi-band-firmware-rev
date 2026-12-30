// FUN_0c5be3d8 @ 0xc5be3d8  (thumb)

void FUN_0c5be3d8(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  
  *(undefined2 *)(param_1 + 2) = param_3;
  *param_1 = 0x131211;
  iVar2 = FUN_0c9e5204(param_4,0);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cbf0300,0x2cbf01bc,0x2cd40524);
  }
  FUN_0c5c0c78();
  FUN_0c130d20(6,0x2cbf0338,0x2cb92d88,0x2cd40590);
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


