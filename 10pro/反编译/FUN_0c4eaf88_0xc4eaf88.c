// FUN_0c4eaf88 @ 0xc4eaf88  (thumb)

undefined4 FUN_0c4eaf88(undefined4 param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_44 [24];
  int iStack_2c;
  
  func_0x0c4c8980(auStack_44,0,0x2c);
  FUN_0c4eaec4(param_2,param_3,auStack_44);
  if (*param_2 == '\x05') {
    uVar1 = Keyboard(0x2010cd9c);
    iVar2 = Keyboard(0x2010cf10);
    uVar3 = func_0x0c4c94c0(param_1);
    func_0x0c4c90d8(uVar3,uVar1,0xffffff,0x2cb417c4,auStack_44);
    if ((iStack_2c != 0) && (iVar2 != 0)) {
      func_0x0c4c90d8(uVar3,iVar2,0xffffff,0x2cb4c0ac,iStack_2c);
      return uVar3;
    }
  }
  else {
    uVar1 = Keyboard(0x2010cd9c);
    iVar2 = Keyboard(0x2010cf10);
    uVar3 = func_0x0c4c94c0(param_1);
    func_0x0c4c90d8(uVar3,uVar1,0xffffff,0x2cb417c4,auStack_44);
    if ((iStack_2c != 0) && (iVar2 != 0)) {
      func_0x0c4c90d8(uVar3,iVar2,0xffffff,0x2cb417c4,iStack_2c);
    }
  }
  return uVar3;
}


