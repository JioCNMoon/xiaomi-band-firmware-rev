// FUN_0c4622b0 @ 0xc4622b0  (thumb)

void FUN_0c4622b0(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    uVar4 = 0x2cb2cbac;
LAB_0c462322:
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21430,uVar4);
    return;
  }
  puVar1 = (undefined1 *)FUN_0c130bb0(param_1,0x3c);
  do {
    if (puVar1 == (undefined1 *)0x0) {
      return;
    }
    iVar2 = FUN_0c130bb0(param_1,0x3e);
    while( true ) {
      if (iVar2 == 0) {
        uVar4 = 0x2cb9c57c;
        goto LAB_0c462322;
      }
      uVar3 = func_0x0c4c85b0();
      if (uVar3 < 2) break;
      func_0x0c4c88d8(puVar1,iVar2 + 1,uVar3);
      puVar1 = (undefined1 *)FUN_0c130bb0(param_1,0x3c);
      if (puVar1 == (undefined1 *)0x0) {
        return;
      }
      iVar2 = FUN_0c130bb0(param_1,0x3e);
    }
    *puVar1 = 0;
    puVar1 = (undefined1 *)FUN_0c130bb0(param_1,0x3c);
  } while( true );
}


