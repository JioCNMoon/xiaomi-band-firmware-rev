// FUN_0c18e52c @ 0xc18e52c  (thumb)

int FUN_0c18e52c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*(int *)(param_1 + 0x38) == param_2) {
    return param_1;
  }
  *(int *)(param_1 + 0x38) = param_2;
  *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) | 8;
  FUN_0c13fc14();
  iVar2 = func_0x0c195d2c(param_1,0,1,param_4);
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


