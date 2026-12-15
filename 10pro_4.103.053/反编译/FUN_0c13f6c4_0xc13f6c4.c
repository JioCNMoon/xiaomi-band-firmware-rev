// FUN_0c13f6c4 @ 0xc13f6c4  (thumb)

undefined4 FUN_0c13f6c4(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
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


