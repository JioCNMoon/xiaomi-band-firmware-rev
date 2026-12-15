// FUN_0c6a49dc @ 0xc6a49dc  (thumb)

void FUN_0c6a49dc(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (puRam20108ba8 != (undefined4 *)0x0) {
    FUN_0c88e50c(*puRam20108ba8);
    puVar1 = puRam20108ba8;
    iVar2 = puRam20108ba8[0x15];
    *puRam20108ba8 = 0;
    puVar1[0x17] = 0;
    if ((iVar2 != 0) && (*(char *)((int)puVar1 + 0x52) != '\0')) {
      FUN_0c69b8a8(iVar2);
      puVar1 = puRam20108ba8;
    }
    puVar1[0x15] = 0;
    func_0x0c596b38();
    puRam20108ba8 = (undefined4 *)0x0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cc65e90,0x2cdcf864);
  return;
}


