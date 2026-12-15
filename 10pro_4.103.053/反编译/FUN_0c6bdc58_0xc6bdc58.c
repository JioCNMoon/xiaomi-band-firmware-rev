// FUN_0c6bdc58 @ 0xc6bdc58  (thumb)

undefined4 FUN_0c6bdc58(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined2 uStack_1c;
  
  iVar1 = FUN_0c6bdad4();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6b30c,0x2cbd1080,0x2cdd114c);
  }
  else {
    iVar2 = func_0x0c597140(param_1,0x2cc6b328);
    if (iVar2 == 0) {
      uVar3 = FUN_0c20010c();
      (**(code **)(iVar1 + 0x1c))();
      FUN_0c1ffaf8(0,uVar3,0x2cc6b328);
      return uVar3;
    }
    iVar2 = func_0x0c597140(param_1,0x2cc6b344);
    if (iVar2 == 0) {
      uVar3 = FUN_0c20010c();
      iVar1 = (**(code **)(iVar1 + 0x1c))();
      if (iVar1 == 0) {
        FUN_0c1ffaf8(0,uVar3,0x2cc6b344);
        return uVar3;
      }
      uVar5 = FUN_0ca9d318(*(undefined1 *)(iVar1 + 1));
      FUN_0c1ffaf8(uVar5,uVar3,0x2cc6b344);
      return uVar3;
    }
    iVar2 = func_0x0c597140(param_1,0x2cc6b360);
    if (iVar2 == 0) {
      uVar3 = FUN_0c20010c();
      puVar4 = (undefined1 *)(**(code **)(iVar1 + 0x1c))();
      if (puVar4 != (undefined1 *)0x0) {
        uVar5 = FUN_0ca9d318(*puVar4);
        FUN_0c1ffaf8(uVar5,uVar3,0x2cc6b360);
        return uVar3;
      }
      FUN_0c1ffaf8(0,uVar3,0x2cc6b360);
      return uVar3;
    }
    iVar2 = func_0x0c597140(param_1,0x2cc6b37c);
    if (iVar2 == 0) {
      uVar3 = FUN_0c20010c();
      (**(code **)(iVar1 + 0x20))(2);
      FUN_0c1ffaf8(0,uVar3,0x2cc6b37c);
      return uVar3;
    }
    iStack_2c = func_0x0c597140(param_1,0x2cc6b394);
    if (iStack_2c == 0) {
      uVar3 = FUN_0c20010c();
      uStack_1c = 0;
      iStack_28 = iStack_2c;
      iStack_24 = iStack_2c;
      iStack_20 = iStack_2c;
      iVar1 = (**(code **)(iVar1 + 0x84))(1,&iStack_2c,0x12);
      if (iVar1 == 0) {
        return uVar3;
      }
      FUN_0c1ffbe0(uVar3,0x2cc6b394,iVar1);
      return uVar3;
    }
    iVar1 = func_0x0c597140(param_1,0x2cc6b3a8);
    if (iVar1 == 0) {
      FUN_0c8a991c(0x430006);
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc6b3cc,0x2cbd1080,0x2cdd114c,param_1);
    }
  }
  return 0;
}


