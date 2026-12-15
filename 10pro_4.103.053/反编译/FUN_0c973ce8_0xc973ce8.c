// FUN_0c973ce8 @ 0xc973ce8  (thumb)

uint FUN_0c973ce8(undefined4 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uStack_19;
  
  if (cRam2011c1d4 == '\0') {
    uStack_19 = 0xc3;
    uVar2 = FUN_0c977798(0);
    uVar3 = FUN_0c9776a0(&uStack_19,1);
    uVar4 = FUN_0c977694(1);
    uVar5 = FUN_0c977798(1);
    uVar6 = FUN_0c977694(2);
    uVar6 = uVar2 | uVar3 | uVar4 | uVar5 | uVar6;
    FUN_0c977694(200);
    cRam2011c1d4 = '\x01';
  }
  else {
    uVar6 = 0;
  }
  if (param_2 != (undefined1 *)0x0) {
    uVar2 = FUN_0c973c44(param_1,param_2,2);
    uVar1 = param_2[1];
    param_2[1] = *param_2;
    *param_2 = uVar1;
    return uVar2 | uVar6;
  }
  return uVar6 | 1;
}


