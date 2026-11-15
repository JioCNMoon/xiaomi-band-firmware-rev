//  @ 0xc086cbc  (thumb)

undefined4 * FUN_0c086cbc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 auStack_a8 [28];
  undefined4 *puStack_8c;
  undefined1 auStack_88 [112];
  
  puVar4 = (undefined4 *)0x2c5ebbcc;
  while( true ) {
    do {
      puVar5 = puVar4 + 1;
      puVar3 = (undefined4 *)*puVar4;
      if (puVar3 == (undefined4 *)0x0) {
        FUN_0c068350(auStack_88,0x70,0x2c5ea791,param_1);
        iVar1 = func_0x0c2fe30c(auStack_88,1);
        if (iVar1 < 0) {
          FUN_0c068350(auStack_88,0x70,0x2c5ea4cf,param_1,0);
          iVar1 = func_0x0c2fe30c(auStack_88,1);
          if (iVar1 < 0) {
            return (undefined4 *)0x0;
          }
        }
        iVar2 = func_0x0c2fe1b4(iVar1,0xa80,auStack_a8);
        func_0x0c2fdba4(iVar1);
        puVar4 = (undefined4 *)0x0;
        if (-1 < iVar2) {
          puVar4 = puStack_8c;
        }
        return puVar4;
      }
      iVar1 = func_0x0c434888(*puVar3);
      iVar2 = FUN_0c066608(*puVar3,param_1,iVar1);
      puVar4 = puVar5;
    } while (iVar2 != 0);
    if (*(byte *)(param_1 + iVar1) == 0) break;
    if (*(byte *)(param_1 + iVar1) - 0x30 < 10) {
      return puVar3;
    }
  }
  return puVar3;
}


