// FUN_0c18ed30 @ 0xc18ed30  (thumb)

undefined4 FUN_0c18ed30(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bVar5;
  
  *(undefined4 *)(param_1 + 0x34) = param_2;
  bVar5 = *(byte *)(param_1 + 0x50) & 3;
  if (bVar5 == 1) {
    FUN_0c13f020(param_1,0x200007d1);
    FUN_0c13f058(param_1,0x200007d1);
  }
  else if (bVar5 == 2) {
    iVar1 = func_0x0c195d2c(param_1,0,1);
    if (iVar1 == 0x200007d1) {
      FUN_0c13f020(param_1,100);
    }
    FUN_0c13f058(param_1,0x200007d1);
  }
  else if ((*(byte *)(param_1 + 0x50) & 3) == 0) {
    iVar1 = func_0x0c195d2c(param_1,bVar5,1);
    if (iVar1 == 0x200007d1) {
      FUN_0c13f020(param_1,100);
    }
    iVar1 = func_0x0c195d2c(param_1,0,2);
    if (iVar1 == 0x200007d1) {
      uVar4 = func_0x0c195d2c(param_1,0,1);
      if (((uVar4 & 0x60000000) == 0x20000000) && ((int)(uVar4 & 0x9fffffff) < 0x7d1)) {
        uVar4 = 100;
      }
      uVar3 = FUN_0c18e8a0(param_1,uVar4);
      FUN_0c13f120(param_1,uVar3);
    }
  }
  *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) | 8;
  FUN_0c13fc14(param_1);
  iVar1 = func_0x0c195d2c(param_1,0,1);
  iVar2 = func_0x0c195d2c(param_1,0,2);
  if ((iVar1 != 0x200007d1) && (iVar2 != 0x200007d1)) {
    return 0;
  }
  if (param_1 != 0) {
    *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 1;
    iVar1 = FUN_0c143e80(param_1);
    bVar5 = *(byte *)(iVar1 + 0x32);
    if ((bVar5 & 4) == 0) {
      *(byte *)(iVar1 + 0x32) = bVar5 | 4;
      uVar3 = FUN_0c143e98();
      FUN_0c1452a8(uVar3,0x36,bVar5 & 4);
    }
  }
  return 1;
}


