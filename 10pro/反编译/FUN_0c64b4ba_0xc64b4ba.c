// FUN_0c64b4ba @ 0xc64b4ba  (thumb)

undefined4 FUN_0c64b4ba(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  byte bStack_1f9;
  undefined1 auStack_1f8 [484];
  
  bStack_1f9 = param_4;
  func_0x0c4c8980(auStack_1f8,0,0x1e0);
  FUN_0c71e56c(auStack_1f8,&bStack_1f9);
  if (bStack_1f9 != 0) {
    iVar3 = 0;
    puVar2 = auStack_1f8;
    do {
      iVar1 = FUN_0c2e8f5c(puVar2,param_1);
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 0x30;
      if (iVar1 == 0) {
        return 1;
      }
    } while (iVar3 < (int)(uint)bStack_1f9);
  }
  return 0;
}


