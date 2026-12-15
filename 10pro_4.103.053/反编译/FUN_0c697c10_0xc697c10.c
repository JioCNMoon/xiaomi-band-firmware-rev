// FUN_0c697c10 @ 0xc697c10  (thumb)

undefined4 FUN_0c697c10(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_94 [29];
  char cStack_77;
  char cStack_76;
  short sStack_74;
  undefined1 uStack_72;
  
  iVar2 = func_0x0c597140(param_1,0x2cc445bc);
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2cc5a278,0x2cc65e90,0x2cdcee50,param_1);
    func_0x0c596e18(auStack_94,0,0x7c);
    FUN_0c698b20(auStack_94);
    uVar4 = FUN_0c20010c();
    uVar5 = FUN_0ca9d338((int)cStack_77);
    FUN_0c1ffaf8(uVar5,uVar4,0x2cc445e4);
    uVar5 = FUN_0ca9d338((int)cStack_76);
    FUN_0c1ffaf8(uVar5,uVar4,0x2cc445ec);
    uVar5 = FUN_0ca9d338((int)sStack_74);
    FUN_0c1ffaf8(uVar5,uVar4,0x2cc445fc);
    uVar5 = FUN_0ca9d318(uStack_72);
    FUN_0c1ffaf8(uVar5,uVar4,0x2cc4460c);
    return uVar4;
  }
  iVar2 = func_0x0c597140(param_1,0x2cc5b3a4);
  if (iVar2 == 0) {
    iVar2 = FUN_0c69a200();
    if (iVar2 == 0) {
      return 0;
    }
    pcVar3 = (char *)(**(code **)(iVar2 + 0x28))();
    uVar4 = FUN_0c20010c();
    uVar5 = 0x2cc5b3b8;
    cVar1 = *pcVar3;
  }
  else {
    iVar2 = func_0x0c597140(param_1,0x2cc648ac);
    if (iVar2 != 0) {
      return 0;
    }
    iVar2 = FUN_0c69a200();
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = (**(code **)(iVar2 + 0x28))();
    uVar4 = FUN_0c20010c();
    uVar5 = 0x2cc648c8;
    cVar1 = *(char *)(iVar2 + 2);
  }
  FUN_0c1ffa50(uVar4,uVar5,cVar1 == '\x01');
  return uVar4;
}


