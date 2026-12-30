// FUN_0c459ab4 @ 0xc459ab4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c459ab4(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined1 auStack_138 [8];
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 uStack_11c;
  undefined1 auStack_11b [257];
  undefined2 uStack_1a;
  
  piVar1 = _FUN_0c459b60;
  if (*_FUN_0c459b60 == 0) {
    FUN_0c06b0e8(3,0x2c77e0a6);
    iVar2 = -1;
  }
  else {
    func_0x0c4349c0(auStack_138,0,0x18);
    func_0x0c4349c0(&uStack_11c,0,0x104);
    uStack_1a = (undefined2)param_2;
    uStack_11c = 7;
    cVar3 = '\v';
    func_0x0c4349f0(auStack_11b,param_1,param_2);
    while ((iVar2 = FUN_0c08337c(*piVar1,auStack_138), iVar2 != 0 || (iStack_12c == 0))) {
      cVar3 = cVar3 + -1;
      FUN_0c06b0e8(3,0x2c77e0d1,uStack_130,iStack_12c,uStack_128,uStack_124);
      if (cVar3 == '\0') break;
      FUN_0c06e82c(1000000);
    }
    iVar2 = app_data_update(0x2c62aa5c,*piVar1,&uStack_11c);
    if (iVar2 != 0) {
      FUN_0c06b0e8(3,0x2c77e0f5);
      iVar2 = -3;
    }
  }
  return iVar2;
}


