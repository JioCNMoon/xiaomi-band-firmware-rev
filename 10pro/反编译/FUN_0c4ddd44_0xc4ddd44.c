// FUN_0c4ddd44 @ 0xc4ddd44  (thumb)

void FUN_0c4ddd44(undefined4 param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uStack_24;
  
  iVar3 = func_0x0c4c8210();
  if ((iVar3 == 3) || (iVar3 == 8)) {
    FUN_0c130d20(6,0x2cbb9c8c,0x2cb7aa24,0x2cd2a098);
    if (iRam20114bcc != 0) {
      func_0x0c4c8de8();
      iRam20114bcc = 0;
      return;
    }
    FUN_0c130d20(3,0x2cbb9144,0x2cb7aa24,0x2cd29f70);
  }
  else if (iVar3 == 1) {
    FUN_0c130d20(6,0x2cbb9c70,0x2cb7aa24,0x2cd2a098);
    iVar3 = FUN_0c4ba58c(10);
    uVar1 = FUN_0c4ba58c(1);
    uVar2 = FUN_0c4ba58c(2);
    uVar5 = FUN_0c4ba58c(3);
    if (iVar3 == 0xd0) {
      FUN_0c4bdc38(0x1d,0xd0,uVar2,uStack_24,uVar5,uVar1,0);
    }
    uVar4 = func_0x0c4c79e0(param_1);
    FUN_0c4ddac8(uRam20114bd4,uVar4);
  }
  return;
}


