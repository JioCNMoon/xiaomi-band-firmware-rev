// FUN_0c9733fc @ 0xc9733fc  (thumb)

uint FUN_0c9733fc(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  
  if (cRam2011c1d4 == '\0') {
    uStack_3c = 0xc3;
    uVar1 = FUN_0c977798(0);
    uVar2 = FUN_0c9776a0(&uStack_3c,1);
    uVar3 = FUN_0c977694(1);
    uVar4 = FUN_0c977798(1);
    uVar6 = FUN_0c977694(2);
    uVar6 = uVar1 | uVar2 | uVar3 | uVar4 | uVar6;
    FUN_0c977694(200);
    cRam2011c1d4 = '\x01';
  }
  else {
    uVar6 = 0;
  }
  uStack_3a = 0x10;
  uStack_3c = 0xf0;
  uStack_3b = 0;
  uStack_38 = 2;
  uStack_39 = 0;
  uVar1 = FUN_0c977798();
  uStack_36 = (undefined1)param_1;
  uStack_37 = (undefined1)((uint)param_1 >> 8);
  uVar2 = FUN_0c9776a0(&uStack_3c,7);
  uVar3 = FUN_0c977694(1);
  uVar4 = FUN_0c977798(1);
  uVar5 = FUN_0c977694(2);
  return uVar5 | uVar6 | uVar1 | uVar2 | uVar3 | uVar4;
}


