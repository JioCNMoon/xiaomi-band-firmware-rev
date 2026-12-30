// FUN_0c463ee0 @ 0xc463ee0  (thumb)

void FUN_0c463ee0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  undefined1 auStack_138 [8];
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 uStack_11c;
  undefined1 auStack_11b [257];
  undefined2 uStack_1a;
  
  if (iRam200d183c == 0) {
    uVar2 = 0x2c77f9e5;
  }
  else {
    func_0x0c4349c0(auStack_138,0,0x18);
    func_0x0c4349c0(&uStack_11c,0,0x104);
    uStack_1a = (undefined2)param_2;
    uStack_11c = 7;
    cVar3 = '\v';
    func_0x0c4349f0(auStack_11b,param_1,param_2);
    while ((iVar1 = FUN_0c08337c(iRam200d183c,auStack_138), iVar1 != 0 || (iStack_12c == 0))) {
      cVar3 = cVar3 + -1;
      FUN_0c06b0e8(3,0x2c77e0d1,uStack_130,iStack_12c,uStack_128,uStack_124);
      if (cVar3 == '\0') break;
      FUN_0c06e82c(1000000);
    }
    iVar1 = app_data_update(0x2c62aa64,iRam200d183c,&uStack_11c);
    if (iVar1 == 0) {
      return;
    }
    uVar2 = 0x2c77fa10;
  }
  FUN_0c06b0e8(3,uVar2);
  return;
}


