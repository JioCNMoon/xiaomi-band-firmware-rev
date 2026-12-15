// FUN_0c861ff8 @ 0xc861ff8  (thumb)

void FUN_0c861ff8(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0c85fd14(0x200eadc8,param_1);
  if (iVar1 == 0) {
    FUN_0ca4ef40(6,0,0x2ccbfbac,0x2cc56d34,0x2cdf8c4c,param_1);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccbfbcc,0x2cc56d34,0x2cdf8c4c,param_1);
  FUN_0c85fe74(0x200eadc8,param_1);
  FUN_0c85fe74(0x200eadc0,param_1);
  iVar1 = iRam200eada0;
  do {
    if (iVar1 == 0x200eada0) {
      return;
    }
    while( true ) {
      puVar2 = (undefined4 *)(iVar1 + -4);
      if ((code *)puVar2[0x13] != (code *)0x0) break;
      iVar1 = puVar2[1];
      if (iVar1 == 0x200eada0) {
        return;
      }
    }
    (*(code *)puVar2[0x13])(*(undefined1 *)(iRam201166a8 + 0x44),0x200eadc0,0x200eadb0,*puVar2);
    iVar1 = puVar2[1];
  } while( true );
}


