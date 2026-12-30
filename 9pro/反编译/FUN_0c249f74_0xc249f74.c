// FUN_0c249f74 @ 0xc249f74  (thumb)

int FUN_0c249f74(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c1d8cfc();
  *(undefined2 *)(iVar1 + 0x24) = 0x10e;
  FUN_0c1bb38a();
  de_DE(iVar1,0,0x168);
  FUN_0c1dd05c(iVar1,0,100);
  FUN_0c1c0d2c(iVar1,0,0x30000);
  FUN_0c1bbaba(iVar1,2);
  uVar2 = FUN_0c1deba0(iVar1);
  FUN_0c44f130(uVar2,0xff);
  ingore_call_or_msg(uVar2,param_2);
  FUN_0c1efff6(uVar2);
  FUN_0c1baf58(iVar1,0x46);
  FUN_0c1c300a(iVar1,10,0);
  FUN_0c1c301a(iVar1,0xffff352f,0);
  FUN_0c1c302a(iVar1,0x33,0);
  FUN_0c1c300a(iVar1,10,0x20000);
  FUN_0c1c301a(iVar1,0xffff352f,0x20000);
  FUN_0c1c302a(iVar1,0xff,0x20000);
  return iVar1;
}


