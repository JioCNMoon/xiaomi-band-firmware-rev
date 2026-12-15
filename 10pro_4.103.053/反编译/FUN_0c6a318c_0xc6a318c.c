// FUN_0c6a318c @ 0xc6a318c  (thumb)

void FUN_0c6a318c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = puRam20108ba4;
  if (puRam20108ba4 != (undefined4 *)0x0) {
    uVar2 = puRam20108ba4[0x19];
    *puRam20108ba4 = 0;
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 0x11) = 0;
    FUN_0c390d98(&UNK_0c6a3361,uVar2);
    puRam20108ba4[0x19] = puRam20108ba4[0x19] + 1;
    FUN_0c6a3110();
    FUN_0c8a9ea4(0x2cc65748);
    puVar3 = puRam20108ba4;
    func_0x0c596e18(puRam20108ba4 + 4,0,0x24);
    if (puVar3[3] != 0) {
      FUN_0c895248();
      puVar3 = puRam20108ba4;
      puRam20108ba4[3] = 0;
    }
    if (puVar3[0x12] != 0) {
      (**(code **)(puVar3[0x12] + 0x40))();
      FUN_0c69b8a8(puRam20108ba4[0x12]);
      puRam20108ba4[0x12] = 0;
    }
    iVar1 = FUN_0c901054();
    if (*(char *)(iVar1 + 0x120) != '\0') {
      FUN_0c8f7474(0x320001,2,0);
    }
    if (puRam20108ba4 != (undefined4 *)0x0) {
      func_0x0c596b38();
    }
    puRam20108ba4 = (undefined4 *)0x0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cc65e90,0x2cdcf748);
  return;
}


