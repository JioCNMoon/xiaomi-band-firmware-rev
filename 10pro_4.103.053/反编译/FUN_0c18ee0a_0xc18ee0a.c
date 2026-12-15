// FUN_0c18ee0a @ 0xc18ee0a  (thumb)

undefined4 FUN_0c18ee0a(int param_1,byte param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  param_2 = param_2 & 3;
  *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) & 0xfc | param_2;
  if (param_2 == 1) {
    FUN_0c13f020(param_1,0x200007d1);
    FUN_0c13f058(param_1,0x200007d1);
  }
  else if (param_2 == 2) {
    iVar2 = func_0x0c195d2c(param_1,0,1);
    if (iVar2 == 0x200007d1) {
      FUN_0c13f020(param_1,100);
    }
    FUN_0c13f058(param_1,0x200007d1);
  }
  else if (param_2 == 0) {
    iVar2 = func_0x0c195d2c(param_1,0,1);
    if (iVar2 == 0x200007d1) {
      FUN_0c13f020(param_1,100);
    }
    iVar2 = func_0x0c195d2c(param_1,0,2);
    if (iVar2 == 0x200007d1) {
      uVar5 = func_0x0c195d2c(param_1,0,1);
      if (((uVar5 & 0x60000000) == 0x20000000) && ((int)(uVar5 & 0x9fffffff) < 0x7d1)) {
        uVar5 = 100;
      }
      uVar4 = FUN_0c18e8a0(param_1,uVar5);
      FUN_0c13f120(param_1,uVar4);
    }
  }
  *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) | 8;
  FUN_0c13fc14(param_1);
  iVar2 = func_0x0c195d2c(param_1,0,1);
  iVar3 = func_0x0c195d2c(param_1,0,2);
  if ((iVar2 != 0x200007d1) && (iVar3 != 0x200007d1)) {
    return 0;
  }
  if (param_1 != 0) {
    *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 1;
    iVar2 = FUN_0c143e80(param_1);
    bVar1 = *(byte *)(iVar2 + 0x32);
    if ((bVar1 & 4) == 0) {
      *(byte *)(iVar2 + 0x32) = bVar1 | 4;
      uVar4 = FUN_0c143e98();
      FUN_0c1452a8(uVar4,0x36,bVar1 & 4);
    }
  }
  return 1;
}


