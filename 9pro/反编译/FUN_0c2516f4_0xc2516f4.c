//  @ 0xc2516f4  (thumb)

undefined4 * FUN_0c2516f4(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c69a1a5,0x2c6923b3,0x2c6afd15);
    puVar2 = (undefined4 *)0x0;
  }
  else {
    func_0x0c1bc880();
    puVar1 = (undefined4 *)FUN_0c25169c(param_2);
    puVar2 = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)func_0x0c1f02b4(param_1);
      func_0x0c1f5ad4(puVar2,*puVar1,puVar1[1],puVar1[2],0,0,*(undefined1 *)(puVar1 + 4));
      func_0x0c1c1158(puVar2,&UNK_0c2d0885,7,puVar1[3]);
      func_0x0c1f67f8(puVar2,2);
      func_0x0c1bbaba(puVar2,0x10);
    }
  }
  return puVar2;
}


