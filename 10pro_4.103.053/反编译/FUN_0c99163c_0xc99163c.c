// FUN_0c99163c @ 0xc99163c  (thumb)

undefined4 FUN_0c99163c(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  puVar1 = (undefined4 *)FUN_0c9917ac(0x60);
  if (puVar1 != (undefined4 *)0x0) {
    puVar3 = puVar1 + 10;
    func_0x0c596378(puVar3,param_2);
    uStack_20 = 0;
    uStack_28 = 0x16;
    uStack_24 = 0xc;
    iVar2 = FUN_0ca1d244(puVar1 + 2,puVar3,0x407,0x1b6,&uStack_28);
    if (iVar2 < 0) {
      FUN_0ca4ef40(7,0,0x2ccf1a98,iVar2);
      return 0xffffffff;
    }
    iVar2 = FUN_0c991804(puVar1,0);
    if (iVar2 == 0) {
      iVar2 = FUN_0c9919e0(puVar1 + 1);
      if (iVar2 != 0) {
        FUN_0c9919bc(*puVar1);
        FUN_0ca1d31c(puVar3);
        FUN_0c9917bc(puVar1);
        return 0xffffffff;
      }
      *param_1 = (int)puVar1;
      return 0;
    }
    FUN_0ca1d31c(puVar3);
  }
  FUN_0c9917bc(puVar1);
  return 0xffffffff;
}


