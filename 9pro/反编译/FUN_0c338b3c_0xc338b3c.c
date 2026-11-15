//  @ 0xc338b3c  (thumb)

undefined4 * FUN_0c338b3c(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 auStack_28 [4];
  undefined4 *puStack_24;
  undefined *puStack_20;
  undefined4 uStack_1c;
  
  puVar1 = (undefined4 *)func_0x0c071170(4);
  if (puVar1 != (undefined4 *)0x0) {
    auStack_28[0] = 3;
    puStack_20 = &UNK_0c3b2989;
    uStack_1c = 0;
    puStack_24 = puVar1;
    iVar2 = func_0x0c03afc4(1,auStack_28,puVar1);
    if (iVar2 < 0) {
      func_0x0c070790(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
    else {
      iVar2 = func_0x0c471698(*puVar1,param_1);
      if (iVar2 < 0) {
        func_0x0c03d3c8(*puVar1);
        func_0x0c070790(puVar1);
        puVar1 = (undefined4 *)0x0;
      }
    }
  }
  return puVar1;
}


