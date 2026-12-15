// hal_mcu2cp_open_cp @ 0xc5fb9f4  (thumb)

void hal_mcu2cp_open_cp(void)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  
  if ((cRam20105065 != '\0') &&
     (cVar5 = cRam20105065 + -1, bVar1 = cRam20105065 == '\x01', cRam20105065 = cVar5, bVar1)) {
    FUN_0ca4ef40(6,0,0x2cc45a20,0x2cc454b0,0x2cdc4a0c);
    puVar2 = (undefined4 *)func_0x0c597308(0x200d7dec);
    while (puVar2 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)func_0x0c597628(0x200d7dec,puVar2);
      iVar4 = FUN_0c8ee588(*puVar2);
      if (iVar4 < 0) {
        FUN_0ca4ef40(3,0,0x2cc45720,0x2cc454b0,0x2cdc4a54,puVar2);
        puVar2 = puVar3;
      }
      else {
        func_0x0c597188(0x200d7dec,puVar2);
        func_0x0c596b38(puVar2);
        puVar2 = puVar3;
      }
    }
    return;
  }
  return;
}


