// FUN_0c669d20 @ 0xc669d20  (thumb)

void FUN_0c669d20(void)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc5a75c,0x2cc57734,0x2cdcc268);
  if (puRam20107024 != (undefined4 *)0x0) {
    iVar1 = puRam20107024[1];
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x20))(iVar1,4);
      iVar1 = puRam20107024[1];
    }
    *puRam20107024 = 0;
    FUN_0c666f00(iVar1);
    if (puRam20107024 != (undefined4 *)0x0) {
      func_0x0c596b38();
    }
    puRam20107024 = (undefined4 *)0x0;
  }
  return;
}


