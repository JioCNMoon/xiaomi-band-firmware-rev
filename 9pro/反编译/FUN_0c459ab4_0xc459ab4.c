//  @ 0xc459ab4  (thumb)

int FUN_0c459ab4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined1 auStack_138 [8];
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 uStack_11c;
  undefined1 auStack_11b [257];
  undefined2 uStack_1a;
  
  if (iRam200bb5c4 == 0) {
    func_0x0c06b0e8(3,0x2c77e0a6);
    iVar1 = -1;
  }
  else {
    func_0x0c4349c0(auStack_138,0,0x18);
    func_0x0c4349c0(&uStack_11c,0,0x104);
    uStack_1a = (undefined2)param_2;
    uStack_11c = 7;
    cVar2 = '\v';
    func_0x0c4349f0(auStack_11b,param_1,param_2);
    while ((iVar1 = func_0x0c08337c(iRam200bb5c4,auStack_138), iVar1 != 0 || (iStack_12c == 0))) {
      cVar2 = cVar2 + -1;
      func_0x0c06b0e8(3,0x2c77e0d1,uStack_130,iStack_12c,uStack_128,uStack_124);
      if (cVar2 == '\0') break;
      func_0x0c06e82c(1000000);
    }
    iVar1 = func_0x0c08345c(0x2c62aa5c,iRam200bb5c4,&uStack_11c);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c77e0f5);
      iVar1 = -3;
    }
  }
  return iVar1;
}


