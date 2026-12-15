// FUN_0c973d78 @ 0xc973d78  (thumb)

uint FUN_0c973d78(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uStack_19;
  
  if (cRam2011c1d4 == '\0') {
    uStack_19 = 0xc3;
    uVar1 = FUN_0c977798(0);
    uVar2 = FUN_0c9776a0(&uStack_19,1);
    uVar3 = FUN_0c977694(1);
    uVar4 = FUN_0c977798(1);
    uVar5 = FUN_0c977694(2);
    uVar5 = uVar1 | uVar2 | uVar3 | uVar4 | uVar5;
    FUN_0c977694(200);
    cRam2011c1d4 = '\x01';
  }
  else {
    uVar5 = 0;
  }
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar1 = FUN_0c973c44(0xaaaa,param_1,param_2);
    return uVar1 | uVar5;
  }
  return uVar5 | 1;
}


