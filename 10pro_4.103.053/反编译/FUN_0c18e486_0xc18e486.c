// FUN_0c18e486 @ 0xc18e486  (thumb)

uint * FUN_0c18e486(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if (param_2 == 0) {
    return param_1;
  }
  if (*param_1 != 0) {
    uVar5 = param_1[5];
    if (((byte)uVar5 & 1) == 0) {
      FUN_0c17a334();
      *param_1 = (byte)uVar5 & 1;
    }
  }
  *(byte *)(param_1 + 5) = (byte)param_1[5] | 1;
  FUN_0c1789c0(param_2);
  uVar5 = FUN_0c17a2c4();
  *param_1 = uVar5;
  FUN_0c178ab4(param_2);
  uVar5 = param_1[1];
  *(byte *)(param_1 + 5) = (byte)param_1[5] & 0xfe;
  *(byte *)(uVar5 + 0x50) = *(byte *)(uVar5 + 0x50) | 8;
  FUN_0c13fc14(uVar5);
  iVar2 = func_0x0c195d2c(uVar5,0,1,param_4);
  iVar3 = func_0x0c195d2c(uVar5,0,2);
  if ((iVar2 != 0x200007d1) && (iVar3 != 0x200007d1)) {
    return (uint *)0x0;
  }
  if (uVar5 != 0) {
    *(byte *)(uVar5 + 0x32) = *(byte *)(uVar5 + 0x32) | 1;
    iVar2 = FUN_0c143e80(uVar5);
    bVar1 = *(byte *)(iVar2 + 0x32);
    if ((bVar1 & 4) == 0) {
      *(byte *)(iVar2 + 0x32) = bVar1 | 4;
      uVar4 = FUN_0c143e98();
      FUN_0c1452a8(uVar4,0x36,bVar1 & 4);
    }
  }
  return (uint *)0x1;
}


