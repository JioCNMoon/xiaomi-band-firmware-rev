// FUN_0c6e8f60 @ 0xc6e8f60  (thumb)

void FUN_0c6e8f60(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdd40d8,0x2cc577a0);
    return;
  }
  puVar1 = (undefined1 *)FUN_0ca4edf8(param_1,0x3c);
  do {
    if (puVar1 == (undefined1 *)0x0) {
      return;
    }
    while ((iVar2 = FUN_0ca4edf8(param_1,0x3e), iVar2 == 0 || (uVar3 = func_0x0c5975d8(), uVar3 < 2)
           )) {
      *puVar1 = 0;
      puVar1 = (undefined1 *)FUN_0ca4edf8(param_1,0x3c);
      if (puVar1 == (undefined1 *)0x0) {
        return;
      }
    }
    uVar4 = func_0x0c5975d8(iVar2);
    func_0x0c597360(puVar1,iVar2 + 1,uVar4);
    puVar1 = (undefined1 *)FUN_0ca4edf8(param_1,0x3c);
  } while( true );
}


