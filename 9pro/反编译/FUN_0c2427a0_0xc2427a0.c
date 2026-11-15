//  @ 0xc2427a0  (thumb)

undefined4 * FUN_0c2427a0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c69a1a5,0x2c6923b3,0x2c6ab94f);
    puVar2 = (undefined4 *)0x0;
  }
  else {
    func_0x0c1bc880();
    puVar1 = (undefined4 *)selectorArr(param_2);
    puVar2 = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)func_0x0c1f02b4(param_1);
      func_0x0c434fe4(puVar2,0x70);
      func_0x0c1b916c(puVar2,0x27d1);
      func_0x0c434002(puVar2,8);
      func_0x0c1f5ad4(puVar2,*puVar1,puVar1[1],puVar1[2],0,0,*(undefined1 *)(puVar1 + 4));
      if (puVar1[3] == 1) {
        func_0x0c24995c(puVar2,0x114);
        if (iRam200cc1bc == 0) {
          iRam200cc1bc = func_0x0c1bf09c(puVar2);
          func_0x0c1ba638();
          func_0x0c1baf58(iRam200cc1bc,0x14);
          func_0x0c1c309a(iRam200cc1bc,0x7fff,0);
          func_0x0c1c2f3a(iRam200cc1bc,0xffe52c20,0);
          func_0x0c1c2f4a(iRam200cc1bc,0xff,0);
          func_0x0c1bafe2(iRam200cc1bc,8,0xffffffe8,0);
        }
        uVar3 = func_0x0c4350d0();
        if (uVar3 < 0x15180) {
          func_0x0c1bbaba();
        }
        else {
          func_0x0c1bba44(iRam200cc1bc,1);
        }
      }
      else {
        func_0x0c24995c(puVar2,0x130);
      }
      func_0x0c1c1158(puVar2,&UNK_0c2c26f9,0,param_2);
      func_0x0c1bbaba(puVar2,0x10);
    }
  }
  return puVar2;
}


