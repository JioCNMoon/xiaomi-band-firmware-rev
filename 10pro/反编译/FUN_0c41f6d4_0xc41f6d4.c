// FUN_0c41f6d4 @ 0xc41f6d4  (thumb)

undefined4 FUN_0c41f6d4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_11c;
  undefined1 auStack_118 [256];
  
  uStack_11c = 0x100;
  FUN_0c130d20(4,0x2cb91e68,0x2cb91c34,0x2cd1d3a8);
  iVar1 = FUN_0c41eab0();
  if (iVar1 == 0) {
    uVar2 = FUN_0c6f893c(auStack_118,&uStack_11c,param_2);
  }
  else {
    uVar2 = func_0x0c4c85b0();
    uVar2 = FUN_0c6f87ac(iVar1,uVar2,auStack_118,&uStack_11c,param_2);
  }
  uVar3 = uVar2;
  FUN_0c130d20(4,0x2cb91e8c,0x2cb91c34,0x2cd1d3a8,uVar2);
  switch(uVar2) {
  case 0:
    FUN_0c130d20(4,0x2cb91eb0,0x2cb91c34,0x2cd1d3a8,uVar3);
    break;
  case 3:
  case 4:
  case 0xc:
  case 0xd:
    FUN_0c41f2c4();
    return uVar2;
  case 5:
    FUN_0c41f4b8();
    return uVar2;
  }
  func_0x0c4c8e30(param_1,0xff,0);
  func_0x0c4c9188(param_1,9,0);
  func_0x0c4c7a58(param_1,auStack_118,uStack_11c);
  func_0x0c4c7b10(param_1,0xffffff,0);
  func_0x0c4c8770(param_1,0);
  return uVar2;
}


