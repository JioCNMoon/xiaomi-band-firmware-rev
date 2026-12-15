// FUN_0c18e39c @ 0xc18e39c  (thumb)

int FUN_0c18e39c(int param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  
  if (param_2 == (uint *)0x0) {
    return param_1;
  }
  iVar6 = param_1 + 0x44;
  puVar5 = (uint *)FUN_0c175b60(iVar6);
  do {
    if (puVar5 == (uint *)0x0) {
LAB_0c18e3f6:
      *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) | 8;
      FUN_0c13fc14(param_1);
      iVar6 = func_0x0c195d2c(param_1,0,1);
      iVar3 = func_0x0c195d2c(param_1,0,2);
      if ((iVar6 != 0x200007d1) && (iVar3 != 0x200007d1)) {
        return 0;
      }
      if (param_1 != 0) {
        *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 1;
        iVar6 = FUN_0c143e80(param_1);
        bVar1 = *(byte *)(iVar6 + 0x32);
        if ((bVar1 & 4) == 0) {
          *(byte *)(iVar6 + 0x32) = bVar1 | 4;
          uVar4 = FUN_0c143e98();
          FUN_0c1452a8(uVar4,0x36,bVar1 & 4);
        }
      }
      return 1;
    }
    if (param_2 == puVar5) {
      FUN_0c175a30(iVar6);
      if ((*puVar5 != 0) && (uVar2 = puVar5[5], ((byte)uVar2 & 1) == 0)) {
        FUN_0c17a334();
        *puVar5 = (byte)uVar2 & 1;
      }
      func_0x0c195d04(puVar5 + 2);
      FUN_0c17a334(puVar5);
      goto LAB_0c18e3f6;
    }
    puVar5 = (uint *)FUN_0c175b80(iVar6);
  } while( true );
}


