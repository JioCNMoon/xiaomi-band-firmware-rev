// FUN_0c5bf260 @ 0xc5bf260  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5bf260(undefined4 param_1)

{
  short sVar1;
  char cVar2;
  int unaff_r4;
  
  cVar2 = *(char *)(unaff_r4 + 0x29);
  if (cVar2 != '\x02') {
    cVar2 = '\x01';
    *(undefined2 *)(unaff_r4 + 0x28) = 0x101;
  }
  FUN_0c5be9e4(param_1,cVar2);
  FUN_0c5c0c78();
  FUN_0c130d20(6,0x2cbf0338,_FUN_0c5bf30c,0x2cd40590);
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
  FUN_0c5bdfa4();
  return;
}


