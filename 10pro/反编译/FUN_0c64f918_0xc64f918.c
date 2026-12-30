// FUN_0c64f918 @ 0xc64f918  (thumb)

int FUN_0c64f918(undefined1 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uStack_1c;
  
  uStack_1c = CONCAT11(param_1,1);
  FUN_0c130d20(6,0x2cc158d8,0x2cb9da58,0x2cd4b1fc);
  uVar1 = FUN_0c646a38();
  uVar2 = FUN_0c64b180();
  iVar3 = SCREEN_UNLOADED(uVar2,uVar1,1,&uStack_1c,2);
  if (iVar3 == 0) {
    uStack_1c = uStack_1c & 0xff;
    uVar2 = FUN_0c64b180();
    iVar3 = SCREEN_UNLOADED(uVar2,uVar1,1,&uStack_1c,2);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    iVar3 = -iVar3;
  }
  else {
    iVar3 = -1;
  }
  return iVar3;
}


