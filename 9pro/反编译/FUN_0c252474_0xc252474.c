//  @ 0xc252474  (thumb)

undefined4 * FUN_0c252474(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c69a1a5,0x2c6923b3,0x2c6afc26);
    puVar2 = (undefined4 *)0x0;
  }
  else {
    func_0x0c1bc880();
    puVar1 = (undefined4 *)FUN_0c252378(param_2);
    puVar2 = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)func_0x0c1f02b4(param_1);
      func_0x0c434fe4(puVar2,0x70);
      func_0x0c1b916c(puVar2,0x27d1);
      func_0x0c434002(puVar2,8);
      func_0x0c1f5ad4(puVar2,*puVar1,puVar1[1],puVar1[2],0,0,*(undefined1 *)(puVar1 + 4));
      FUN_0c24995c(puVar2,0x130);
      func_0x0c1c1158(puVar2,&UNK_0c2d23b9,0,param_2);
      func_0x0c1bbaba(puVar2,0x10);
    }
  }
  return puVar2;
}


