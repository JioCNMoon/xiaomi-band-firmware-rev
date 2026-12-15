// FUN_0c5fc2b0 @ 0xc5fc2b0  (thumb)

void FUN_0c5fc2b0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_0c5fadfc();
  puVar1 = (undefined4 *)func_0x0c597308(0x200d7df8);
  while (puVar1 != (undefined4 *)0x0) {
    while( true ) {
      puVar2 = (undefined4 *)func_0x0c597628(0x200d7df8,puVar1);
      iVar3 = FUN_0c8ee588(*puVar1);
      if (iVar3 < 0) break;
      func_0x0c597188(0x200d7df8,puVar1);
      func_0x0c596b38(puVar1);
      puVar1 = puVar2;
      if (puVar2 == (undefined4 *)0x0) goto LAB_0c5fbcfa;
    }
    FUN_0ca4ef40(3,0,0x2cc45720,0x2cc454b0,0x2cdc4a54,puVar1);
    puVar1 = puVar2;
  }
LAB_0c5fbcfa:
  puVar1 = (undefined4 *)func_0x0c597308(0x200d7dec);
  while (puVar1 != (undefined4 *)0x0) {
    while( true ) {
      puVar2 = (undefined4 *)func_0x0c597628(0x200d7dec,puVar1);
      iVar3 = FUN_0c8ee588(*puVar1);
      if (iVar3 < 0) break;
      func_0x0c597188(0x200d7dec,puVar1);
      func_0x0c596b38(puVar1);
      puVar1 = puVar2;
      if (puVar2 == (undefined4 *)0x0) goto LAB_0c5fbd38;
    }
    FUN_0ca4ef40(3,0,0x2cc45720,0x2cc454b0,0x2cdc4a54,puVar1);
    puVar1 = puVar2;
  }
LAB_0c5fbd38:
  uRam20105065 = 0;
  uRam20105064 = 0;
  if (iRam20105060 != 0) {
    FUN_0c8ee588();
    iRam20105060 = 0;
  }
  return;
}


