// FUN_0c5fba04 @ 0xc5fba04  (thumb)

void FUN_0c5fba04(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_0ca4ef40(6,0,0x2cc45a20,0x2cc454b0,0x2cdc4a0c);
  puVar1 = (undefined4 *)func_0x0c597308(0x200d7dec);
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)func_0x0c597628(0x200d7dec,puVar1);
    iVar3 = FUN_0c8ee588(*puVar1);
    if (iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cc45720,0x2cc454b0,0x2cdc4a54,puVar1);
      puVar1 = puVar2;
    }
    else {
      func_0x0c597188(0x200d7dec,puVar1);
      func_0x0c596b38(puVar1);
      puVar1 = puVar2;
    }
  }
  return;
}


