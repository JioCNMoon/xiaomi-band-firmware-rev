// FUN_0c6855bc @ 0xc6855bc  (thumb)

undefined4 FUN_0c6855bc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 auStack_8c [35];
  char cStack_69;
  undefined1 uStack_68;
  
  if ((param_1 != 0) && (iVar1 = FUN_0c685578(), iVar1 != 0)) {
    iVar2 = func_0x0c597140(param_1,0x2cc4461c);
    if (iVar2 == 0) {
      func_0x0c596e18(auStack_8c,0,0x7c);
      (**(code **)(iVar1 + 0x3c))(auStack_8c);
      uVar3 = FUN_0c20010c();
      uVar4 = FUN_0ca9d338((int)cStack_69);
      FUN_0c1ffaf8(uVar4,uVar3,0x2cc44628);
      uVar4 = FUN_0ca9d318(uStack_68);
      FUN_0c1ffaf8(uVar4,uVar3,0x2cc44630);
      return uVar3;
    }
    iVar2 = func_0x0c597140(param_1,0x2cc5b3d4);
    if (iVar2 == 0) {
      pcVar5 = (char *)(**(code **)(iVar1 + 0x1c))();
      uVar3 = FUN_0c20010c();
      FUN_0c1ffa50(uVar3,0x2cc5b3e4,*pcVar5 == '\x01');
      return uVar3;
    }
  }
  return 0;
}


