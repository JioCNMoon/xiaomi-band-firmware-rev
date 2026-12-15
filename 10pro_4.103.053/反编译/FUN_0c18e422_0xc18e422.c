// FUN_0c18e422 @ 0xc18e422  (thumb)

int * FUN_0c18e422(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = param_1;
  if (param_2 != 0) {
    uVar4 = FUN_0c1789c0(param_2);
    if ((*param_1 == 0) || ((int)((uint)*(byte *)(param_1 + 5) << 0x1f) < 0)) {
      piVar5 = (int *)FUN_0c17a2c4();
    }
    else {
      piVar5 = (int *)FUN_0c17a358(*param_1,uVar4);
    }
    *param_1 = (int)piVar5;
    if (piVar5 != (int *)0x0) {
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfe;
      FUN_0c178ab4(param_2);
      iVar6 = param_1[1];
      *(byte *)(iVar6 + 0x50) = *(byte *)(iVar6 + 0x50) | 8;
      FUN_0c13fc14(iVar6);
      iVar2 = func_0x0c195d2c(iVar6,0,1);
      iVar3 = func_0x0c195d2c(iVar6,0,2);
      if ((iVar2 != 0x200007d1) && (iVar3 != 0x200007d1)) {
        return (int *)0x0;
      }
      if (iVar6 != 0) {
        *(byte *)(iVar6 + 0x32) = *(byte *)(iVar6 + 0x32) | 1;
        iVar2 = FUN_0c143e80(iVar6);
        bVar1 = *(byte *)(iVar2 + 0x32);
        if ((bVar1 & 4) == 0) {
          *(byte *)(iVar2 + 0x32) = bVar1 | 4;
          uVar4 = FUN_0c143e98();
          FUN_0c1452a8(uVar4,0x36,bVar1 & 4);
        }
      }
      return (int *)0x1;
    }
  }
  return piVar5;
}


